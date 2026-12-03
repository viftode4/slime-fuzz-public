# run from repo root of google/iconvg
clang -g -O1 -fsanitize=fuzzer,address,undefined -I release/c ../h/harness/gvrpc/iconvg/fuzz.c -o fz -lm
