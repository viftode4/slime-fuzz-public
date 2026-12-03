clang++ -g -O1 -std=c++17 -fsanitize=fuzzer,address,undefined -I . fuzz_decode.cc jpeg_data.cc jpeg_data_reader.cc jpeg_huffman_decode.cc  -o fz 2>&1 | tail -20
