// FUN_00650c67 at 00650c67

void __thiscall FUN_00650c67(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  while( true ) {
    if (param_3 == 0) {
      return;
    }
    if ((param_2 != -1) &&
       (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) + 0x38), iVar1 != -1)) {
      param_2 = iVar1;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
    if (*(uint *)(iVar1 + 0x54) < param_3) {
      *(uint *)(iVar1 + 0x54) = param_3;
    }
    if (*(int *)(iVar1 + 8) != -1) {
      FUN_00650c67(*(int *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x54));
    }
    param_2 = *(int *)(iVar1 + 0x14);
    if (param_2 == -1) break;
    param_3 = *(uint *)(iVar1 + 0x54);
  }
  return;
}

