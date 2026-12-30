// FUN_006695c9 at 006695c9

undefined4 __thiscall FUN_006695c9(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_2 + 0x6d);
  uVar1 = *(uint *)(param_2 + 0x6c) & 0xff;
  if (uVar1 == 1) {
    if (*(uint *)(param_1 + 0x28) <= uVar2) {
      return 0x80004005;
    }
  }
  else {
    if (uVar1 != 3) {
      if (uVar1 == 5) {
        *param_3 = 0xc;
        return 0;
      }
      return 0x80004005;
    }
    if (*(uint *)(param_1 + 0x3c) <= uVar2) {
      return 0x80004005;
    }
    uVar2 = uVar2 + 2;
  }
  *param_3 = uVar2;
  return 0;
}

