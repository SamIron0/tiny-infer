// inference engine for stories15M model in c
#include <stdio.h>

struct Config {
  int dim;
  int hidden_dim;
  int n_layers;
  int n_heads;
  int n_kv_heads;
  int vocab_size;
  int seq_len;
};

int main() {
  struct Config storiesConfig;
  FILE *storiesFile = fopen("../weights/stories15M.bin", "rb");
  if (storiesFile == NULL) {
    return 1;
  }
  if (fread(&storiesConfig, sizeof(struct Config), 1, storiesFile) == 1) {
    printf("dim: %d\nhidden_dim: %d\nn_layers: %d\nn_heads: %d\n"
           "n_kv_heads: %d\n"
           "vocab_size: %d\nseq_len: %d\n",
           storiesConfig.dim, storiesConfig.hidden_dim, storiesConfig.n_layers,
           storiesConfig.n_heads, storiesConfig.n_kv_heads,
           storiesConfig.vocab_size, storiesConfig.seq_len);
  } else {
    printf("Error reading data");
  }

  fclose(storiesFile);
  return 0;
}