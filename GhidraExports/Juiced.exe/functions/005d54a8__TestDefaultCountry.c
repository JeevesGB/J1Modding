// _TestDefaultCountry at 005d54a8

/* Library Function - Single Match
    _TestDefaultCountry
   
   Library: Visual Studio 2003 Release */

undefined4 _TestDefaultCountry(short param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == *(short *)((int)&DAT_006cabdc + uVar1)) {
      return 0;
    }
    uVar1 = uVar1 + 2;
  } while (uVar1 < 0x14);
  return 1;
}

