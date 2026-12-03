#include <string>
#include <vector>
#include "robots.h"
#include "reporting_robots.h"
using namespace googlebot;
extern "C" int LLVMFuzzerTestOneInput(const uint8_t*d,size_t n){
  if(n<2) return 0;
  size_t k=d[0]%(n>1?n:1); if(k>n-1)k=0;
  std::string url((const char*)d+1,k>n-1?0:k);
  std::string body((const char*)d+1+k,n-1-k);
  RobotsMatcher m;
  std::vector<std::string> ua={"Googlebot","FooBot"};
  m.AllowedByRobots(body,&ua,url);
  m.OneAgentAllowedByRobots(body,"Googlebot",url);
  RobotsParsingReporter rep;
  ParseRobotsTxt(body,&rep);
  return 0;}
