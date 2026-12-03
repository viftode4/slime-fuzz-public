sudo apt-get install -y -qq libabsl-dev >/dev/null 2>&1
clang++ -g -O1 -std=c++17 -fsanitize=fuzzer,address,undefined -I . ../h/harness/gvrpc/robotstxt/fuzz.cc robots.cc reporting_robots.cc -labsl_strings -labsl_str_format_internal -labsl_base -labsl_raw_logging_internal -labsl_throw_delegate -labsl_spinlock_wait -labsl_string_view -o fz 2>&1 | tail -20
