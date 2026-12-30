// FUN_0061e4ff at 0061e4ff

undefined4 __thiscall FUN_0061e4ff(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 1) {
    do {
      if (*(int *)(param_2 + 4) != 1) break;
      FUN_0061e4ff(*(undefined4 *)(param_2 + 8),param_3);
      param_2 = *(int *)(param_2 + 0xc);
    } while (param_2 != 0);
    if (param_2 == 0) {
      return 0;
    }
  }
  else if (iVar1 == 6) {
    param_2 = *(int *)(param_2 + 0x18);
  }
  else if (iVar1 == 8) {
    param_2 = *(int *)(param_2 + 0x10);
  }
  else {
    if (iVar1 == 9) {
      if (param_3 != 0) {
        *(byte *)(param_2 + 0x21) = *(byte *)(param_2 + 0x21) | 2;
        return 0;
      }
      *(byte *)(param_2 + 0x21) = *(byte *)(param_2 + 0x21) & 0xfd;
      return 0;
    }
    if (iVar1 != 0xb) {
      FUN_0061e18e(param_1,0,0,"internal error: unknown node");
      return 0;
    }
    param_2 = *(int *)(param_2 + 0x20);
  }
  FUN_0061e4ff(param_2,param_3);
  return 0;
}

