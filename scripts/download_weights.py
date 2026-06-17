from urllib.request import urlretrieve
import os

url = "https://huggingface.co/karpathy/tinyllamas/resolve/main/stories15M.bin"
dest="weights/stories15M.bin"

print("Downloading")
urlretrieve(url, dest)
print("Done! :)");