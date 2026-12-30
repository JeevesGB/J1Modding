// FUN_00652685 at 00652685

undefined4 __thiscall FUN_00652685(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_2;
  if ((*(int *)(param_2 + 0x48) != -1) && (*(int *)(param_3 + 0x14) != -1)) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_3 + 0x14) * 4);
    param_2 = 0;
    if (*(int *)(iVar4 + 0x48) != -1) {
      param_2 = FUN_0064a5a2();
    }
    iVar2 = FUN_0064a7e3();
    if ((iVar2 != 0) && (param_2 == 0)) {
      while( true ) {
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
        if (*(int *)(iVar4 + 0x14) == -1) {
          return 0;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + 0x14) * 4);
        if (*(int *)(iVar4 + 0x48) == -1) break;
        iVar2 = FUN_0064a5a2();
        if (iVar2 != 0) {
          return 0;
        }
      }
      return 0;
    }
  }
  uVar3 = FUN_0064c0f1(iVar1 + 0x14,iVar1 + 0x18,*(undefined4 *)(param_3 + 0x14),
                       *(undefined4 *)(param_3 + 0x18));
  return uVar3;
}

