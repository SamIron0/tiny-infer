# tiny-infer

I built this very minimal neural network inference engine from scratch in C as a learning project to understand transformers and low-level ML systems, targeting Karpathy's [llama2.c](https://github.com/karpathy/llama2.c) weight format.

## Setup

```bash
# Download weights
python3 -m venv .venv && source .venv/bin/activate
pip install numpy
python3 scripts/download_weights.py

# Build
cd src
clang main.c -o model
./model
```
