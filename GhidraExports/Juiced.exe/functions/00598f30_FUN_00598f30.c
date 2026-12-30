// FUN_00598f30 at 00598f30

undefined4 __thiscall
FUN_00598f30(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == -2) {
    iVar1 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74);
    iVar2 = iVar1 >> 0x1f;
    uVar3 = 0;
    param_2 = 1;
    if (iVar1 / 0x24 + iVar2 != iVar2) {
      iVar2 = 0;
      do {
        iVar1 = FUN_00598f30(*(undefined4 *)(iVar2 + *(int *)(param_1 + 0x74)),param_3,param_4,
                             param_5);
        if (iVar1 == 0) {
          param_2 = 0;
        }
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 0x24;
      } while (uVar3 < (uint)((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74)) / 0x24));
    }
    return param_2;
  }
  iVar2 = FUN_00598410(param_2);
  if (iVar2 != 0) {
    thunk_FUN_0041d92b(*(undefined4 *)(iVar2 + 4),param_4);
    return 1;
  }
  return 0;
}

