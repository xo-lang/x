# goldmark

Xo 0.58 port of [`yuin/goldmark`](https://github.com/yuin/goldmark).

> Experimental v0.1 Xo 0.58 port of `yuin/goldmark` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/yuin/goldmark
- **Upstream Commit:** `4ab0d3d78ec3a26ec65675435430e6d8b4b63d2b` (`2026-12-05`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/goldmark` (`goldmark/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/goldmark v0.1.0
```

## Implemented APIs

- `Markdown` facade (`goldmark.xo`: `default_markdown`, `gfm_markdown`, `convert`, `convert_gfm`, `AstTransformerFn` hooks)
- AST (`ast.xo`: `Document`, `NodeKind`, `NodeData`, `walk`, `text_content`, `dump`)
- CommonMark 0.31.2 block parser (`block_parser.xo`: ATX/Setext headings, fenced/indented code blocks, blockquotes, lists, thematic breaks, HTML blocks, paragraphs, link reference definitions, auto heading IDs, attributes)
- CommonMark inline parser (`inline_parser.xo`: emphasis/strong delimiter stack, code spans, inline/reference links & images, autolinks, escapes, HTML5 entities, line breaks)
- GFM extensions (`gfm.xo`): Tables, TaskList checkboxes, Strikethrough, Linkify
- HTML5/XHTML renderer (`html_renderer.xo`: `HtmlConfig`, safe vs unsafe HTML, custom `NodeRendererFn` overrides & decorators)

## Verification

```sh
xo test .
```

Verified: **38 passed, 0 failed, 0 skipped** (including 652 CommonMark 0.31.2 spec examples, 91 extra fixtures, and GFM tests).
