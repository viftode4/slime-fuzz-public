#include <string.h>
#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
#include <linux/filter.h>
#include "kafel.h"
int LLVMFuzzerTestOneInput(const uint8_t*d,size_t n){
  char*s=malloc(n+1); memcpy(s,d,n); s[n]=0;
  struct sock_fprog p={0};
  if(kafel_compile_string(s,&p)==0) free(p.filter);
  free(s); return 0;}
