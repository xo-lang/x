# mcp

Model Context Protocol (MCP) server and client for Xo built on `std/jsonrpc`, `std/sse`, and `std/http`.

## Features

- **Full MCP primitives**: tools (`tools/list`, `tools/call` with `ToolAnnotations` and `isError`), resources (`resources/list`, `resources/templates/list`, `resources/read`), prompts (`prompts/list`, `prompts/get`), `initialize`, `logging/setLevel`, and `ping`.
- **Protocol version negotiation**: `initialize` negotiates against `Server.supported_versions` (default `["2025-11-25", "2025-06-18", "2025-03-26", "2024-11-05"]`, echoing the client's requested version if supported or falling back to the latest supported version).
- **Concurrent tool execution**: `Server.serve_lines` dispatches `tools/call` requests concurrently inside a structured `scope` with mutex-synchronized output writes so slow tool calls do not head-of-line block `ping`, `tools/list`, or other concurrent calls.
- **Multiple transports**:
  - **Stdio**: newline-delimited JSON-RPC 2.0 via `Server.serve_lines` (`std/jsonrpc.LineReader` + `line_frame`).
  - **Streamable HTTP + SSE**: `Server.handle_http` and `http_client` supporting both `application/json` and `text/event-stream` (`std/sse`).
  - **In-memory**: zero-network testing via `client(..., fn(msg) { Ok(srv.handle_message(msg)) })`.
- **JSON Schema helpers**: `obj_schema`, `str_prop`, `int_prop`, `bool_prop`.
