// FUN_00611016 at 00611016

undefined4 __thiscall FUN_00611016(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  param_2 = 0;
  *(int *)(param_1 + 0x20) = iVar2;
  if (*(short *)(*(int *)(param_1 + 0x18) + 10) != 0) {
    do {
      FUN_00611016(iVar2);
      iVar1 = *(int *)(*(int *)(param_1 + 0x38) + param_2 * 4);
      param_2 = param_2 + 1;
      iVar2 = iVar2 + ((-(uint)(*(short *)(iVar1 + 8) != 0) & 3) + 1) *
                      (uint)*(ushort *)(*(int *)(iVar1 + 0x18) + 8) * *(int *)(iVar1 + 0x2c) * 4;
    } while (param_2 < *(ushort *)(*(int *)(param_1 + 0x18) + 10));
  }
  return 0;
}

