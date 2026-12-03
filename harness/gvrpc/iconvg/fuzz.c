#define ICONVG_IMPLEMENTATION
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include "iconvg-unsupported-snapshot.c"
int LLVMFuzzerTestOneInput(const uint8_t*d,size_t n){
  static FILE*f; if(!f) f=fopen("/dev/null","w");
  iconvg_rectangle_f32 vb; iconvg_decode_viewbox(&vb,d,n);
  iconvg_canvas c=iconvg_canvas__make_debug(f,"",NULL);
  iconvg_rectangle_f32 r={0,0,64,64};
  iconvg_decode(&c,r,d,n,NULL);
  return 0;}
