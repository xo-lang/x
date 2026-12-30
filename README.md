# xo-lang/x

Official first-party extended packages for [Xo](https://xolang.dev), maintained by the Xo team outside the core standard library (`std/`).

## Packages

| Module | Import Path | Description |
| --- | --- | --- |
| `sys/darwin` | `github.com/xo-lang/x/sys/darwin` | Typed Darwin `libSystem.B.dylib` process, `sysctl`, `ioctl`/`fcntl`, and Mach bindings (`extern "darwin"`, ADR 0840). Requires Xo 0.68.0+. |
| `sys/linux` | `github.com/xo-lang/x/sys/linux` | Typed Linux `libc.so.6` process, `prctl`, `ioctl`/`fcntl`, and `epoll` bindings (`extern "linux"`, ADR 0840). Requires Xo 0.68.0+. |
| `sys/windows` | `github.com/xo-lang/x/sys/windows` | Typed Windows `kernel32.dll` process, job object, and console bindings (`extern "windows"`, ADR 0840). Requires Xo 0.68.0+. |
| `ai` | `github.com/xo-lang/x/ai` | Unified streaming, tool-calling, and structured-output LLM client across OpenAI, Anthropic, and local `xollm`. |
| `amqp` | `github.com/xo-lang/x/amqp` | AMQP 0-9-1 client and in-memory test broker (`amqp/amqptest`). |
| `gguf` | `github.com/xo-lang/x/gguf` | GGUF v2/v3 model file reader and metadata inspector. |
| `grpc` | `github.com/xo-lang/x/grpc` | gRPC over HTTP/2 client, server, interceptors, load balancing, health (`grpc/grpchealth`), and reflection (`grpc/grpcreflect`). |
| `mcp` | `github.com/xo-lang/x/mcp` | Model Context Protocol (MCP) server and client over `std/jsonrpc` and `std/sse` for tools, resources, and prompts. |
| `oauth2` | `github.com/xo-lang/x/oauth2` | OAuth 2.0 authorization code + PKCE (RFC 7636), device-code flow (RFC 8628), client credentials, token refresh, and token cache. |
| `otlp` | `github.com/xo-lang/x/otlp` | OpenTelemetry OTLP/HTTP and OTLP/gRPC exporter for traces, metrics, and logs. |
| `protobuf` | `github.com/xo-lang/x/protobuf` | Protocol Buffers wire format plus `protowire`, `protoparse`, `protodesc`, `protowkt`, `protojson`, and `prototext`. |
| `safetensors` | `github.com/xo-lang/x/safetensors` | SafeTensors model file reader, writer, and tensor decoder. |
| `tokenizer` | `github.com/xo-lang/x/tokenizer` | Pure-Xo BPE, SentencePiece, GGUF/HuggingFace vocab, and chat-template tokenization without GPU deps. |
| `tui` | `github.com/xo-lang/x/tui` | Terminal UI primitives, ANSI Markdown renderer, Mermaid diagram renderer, and spinners. |
| `ui` | `github.com/xo-lang/x/ui` | Server-authoritative reactive UI framework with optimistic client replicas and WebSocket sync. |
| `vt` | `github.com/xo-lang/x/vt` | Headless VT100/ANSI terminal screen buffer, scrollback snapshots, and repaint diffing. |
| `webauthn` | `github.com/xo-lang/x/webauthn` | Pure-Xo WebAuthn / passkey registration and ES256 (ECDSA P-256) assertion verification. |
| `webrtc` | `github.com/xo-lang/x/webrtc` | Pure-Xo WebRTC data-channel stack: STUN/ICE, DTLS, SCTP, relay, and agent/pipe framing. |
| `yaml` | `github.com/xo-lang/x/yaml` | YAML 1.2 / `yaml.v3` scanner, parser, node composer, resolver, and emitter. |
| `pprof` | `github.com/xo-lang/x/pprof` | HTTP profiling handlers (`index`, `cmdline`, `profile`, `heap`, `goroutine`, `trace`, `symbol`) for `std/http.Router`. |
| `asn1` | `github.com/xo-lang/x/asn1` | ASN.1 DER/BER encoding and decoding plus `asn1/charset` character-set transcoding. |
| `backoff` | `github.com/xo-lang/x/backoff` | Exponential backoff and retry policies with jitter. |
| `brotli` | `github.com/xo-lang/x/brotli` | Pure-Xo Brotli (RFC 7932) decompressor. |
| `cbor` | `github.com/xo-lang/x/cbor` | CBOR (RFC 8949) encoder, decoder, diagnostic notation, and JSON bridge. |
| `collections` | `github.com/xo-lang/x/collections` | Generic `collections/deque` ring-buffer deque and `collections/heap` binary heap. |
| `cron` | `github.com/xo-lang/x/cron` | Cron expression parser and next-run schedule calculator. |
| `crypto` | `github.com/xo-lang/x/crypto` | Extended cryptography: `crypto/bcrypt`, `crypto/hpke` (RFC 9180), and `crypto/otp` (TOTP/HOTP). |
| `csv` | `github.com/xo-lang/x/csv` | RFC 4180 CSV reader, writer, streaming `Reader`, and map parser. |
| `hash` | `github.com/xo-lang/x/hash` | Non-cryptographic hashes and encodings: `base32`, `crc64`, `adler32`, `fnv`, and `maphash`. |
| `html` | `github.com/xo-lang/x/html` | HTML escaping, `htmlent` entities, `htmltok` tokenizer, and `htmlparse` WHATWG tree builder. |
| `httpext` | `github.com/xo-lang/x/httpext` | Extended HTTP helpers: `norm`, `idna`, `publicsuffix`, `cookiejar`, and `httpproxy`. |
| `image` | `github.com/xo-lang/x/image` | Image types and pure-Xo `image/png`, `image/jpeg`, and `image/gif` codecs. |
| `jwt` | `github.com/xo-lang/x/jwt` | JSON Web Token (RFC 7519) signing and verification. |
| `mail` | `github.com/xo-lang/x/mail` | RFC 5322 mail message parser and `mail/smtp` client. |
| `migrate` | `github.com/xo-lang/x/migrate` | SQL schema migration runner and version tracker. |
| `ndarray` | `github.com/xo-lang/x/ndarray` | Multi-dimensional dense numeric arrays and views. |
| `quant` | `github.com/xo-lang/x/quant` | Quantized tensor formats (FP8 E4M3/E5M2, INT8, NF4) over `x/ndarray`. |
| `rate` | `github.com/xo-lang/x/rate` | Token-bucket rate limiter. |
| `sse` | `github.com/xo-lang/x/sse` | Server-Sent Events (WHATWG) parser, writer, and client `Source`. |
| `tabwriter` | `github.com/xo-lang/x/tabwriter` | Elastic tab-stop column aligner. |
| `template` | `github.com/xo-lang/x/template` | Text and context-aware HTML templates over `std/json.Value`. |
| `timego` | `github.com/xo-lang/x/timego` | Go-style reference-time (`Mon Jan 2 15:04:05 MST 2006`) formatter and parser. |
| `toml` | `github.com/xo-lang/x/toml` | TOML v1.0 parser, encoder, and `std/json` decoder. |
| `websocket` | `github.com/xo-lang/x/websocket` | RFC 6455 WebSocket client (`dial`) and server (`accept`/`accept_tls`) with permessage-deflate. |
| `xml` | `github.com/xo-lang/x/xml` | XML 1.0 tokenizer, tree parser, encoder, and `xml/xmlcodec`. |

## Using a Package

Each package is an independent subdirectory module. Add it to your `xo.mod`:

```text
module example.com/myapp
edition preview

require github.com/xo-lang/x/sys/windows v0.1.0
```

Packages that use `extern "<os>"` OS bindings also require `vouch` in `xo.mod` (see ADR 0840).

## Checking

```sh
bash scripts/check.sh
```

`scripts/check.sh` runs `xo test` for every module and `xo bind --check` on generated binding files (`// xo-bind-emit:`).

## License

MIT — see [LICENSE](LICENSE).
