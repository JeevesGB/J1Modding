// genfname at 006b1d18

/* Library Function - Single Match
    _genfname
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl genfname(uchar *param_1)

{
  uchar *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char local_8 [4];
  
  puVar1 = __mbsrchr(param_1,0x2e);
  uVar2 = _strtoul((char *)(puVar1 + 1),(char **)0x0,0x20);
  if (uVar2 + 1 < 0x7fff) {
    pcVar4 = __ultoa(uVar2 + 1,local_8,0x20);
    FUN_005d2cb0(puVar1 + 1,pcVar4);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

