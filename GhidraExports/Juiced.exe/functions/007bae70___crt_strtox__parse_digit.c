// __crt_strtox::parse_digit at 007bae70

/* Library Function - Single Match
    unsigned int __cdecl __crt_strtox::parse_digit(char)
   
   Libraries: Visual Studio 2015 Debug, Visual Studio 2017 Debug, Visual Studio 2019 Debug */

uint __cdecl __crt_strtox::parse_digit(char param_1)

{
  uint uVar1;
  
  if ((param_1 < '0') || ('9' < param_1)) {
    if ((param_1 < 'a') || ('f' < param_1)) {
      if ((param_1 < 'A') || ('F' < param_1)) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = (int)param_1 - 0x37;
      }
    }
    else {
      uVar1 = (int)param_1 - 0x57;
    }
  }
  else {
    uVar1 = (int)param_1 - 0x30;
  }
  return uVar1;
}

