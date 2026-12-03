env -u LDFLAGS make -j4 2>&1 | tail -15
ls libkafel.a
clang -g -O1 -fsanitize=fuzzer,address,undefined -I include ../h/harness/gvrpc/kafel/fuzz.c libkafel.a -o fz
