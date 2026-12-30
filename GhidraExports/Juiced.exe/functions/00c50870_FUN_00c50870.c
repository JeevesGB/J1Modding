// FUN_00c50870 at 00c50870

uint __fastcall FUN_00c50870(undefined4 param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = (byte *)FUN_00c4eed1(param_1);
  if (pbVar1 == (byte *)0xffffffff) {
    uVar2 = 0xffffff00;
  }
  else {
    for (; pbVar1 != (byte *)0x0; pbVar1 = *(byte **)(pbVar1 + 0xe)) {
      if (((char)*pbVar1 != 0xff) && (pbVar1[1] == 0)) {
        return (uint)*pbVar1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

