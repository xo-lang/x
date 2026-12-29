# tokenizer

Pure-Xo BPE, SentencePiece, and chat-template tokenization library with zero GPU dependencies (extracted and adapted from `xollm`).

## Features

- **HuggingFace `tokenizer.json`** (`load_tokenizer`) and **GGUF embedded vocab** (`load_tokenizer_gguf`, `build_tokenizer_gguf`, `build_tokenizer_gguf_pre`) loaders.
- **ByteLevel BPE** (GPT-2, Llama 3, Qwen 2, DeepSeek, GLM, Mistral) and **SentencePiece Metaspace** (`▁`) tokenization.
- **Encode, decode, and token counting**: `encode`, `encode_plain`, `decode`, `decode_bytes`, `count`, `special_id`.
- **Chat templates**: `format_chat` and `encode_chat` for `ChatML`, `Llama3`, `Gemma`, and `DeepSeek`.
