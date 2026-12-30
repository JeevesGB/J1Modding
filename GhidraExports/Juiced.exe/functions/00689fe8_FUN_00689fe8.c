// FUN_00689fe8 at 00689fe8

int __thiscall FUN_00689fe8(int param_1,uint param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = FUN_00689fd1(param_2 | param_3);
  if (-1 < iVar2) {
    if (param_4 != 0) {
      iVar2 = FUN_00689fd1(param_4);
      if (iVar2 < 0) {
        return iVar2;
      }
      pbVar1 = (byte *)(*(int *)(param_1 + 0x10c) + *(int *)(param_1 + 0x118) * 4 + 3);
      *pbVar1 = *pbVar1 | 0x10;
    }
    iVar2 = 0;
  }
  return iVar2;
}

