// FUN_00426c26 at 00426c26

void __fastcall FUN_00426c26(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  
  *(undefined4 *)(unaff_EBX + 0x7c) = 0;
  *(undefined4 *)(unaff_EBX + 0x30) = 0x3f800000;
  iVar1 = *(int *)(param_2 + 0x34);
  if (*(int *)(iVar1 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x98) = 0;
    if (*(int *)(iVar1 + 0x20) != 0) {
      iVar2 = *(int *)(param_2 + 0x48);
      if ((iVar2 != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
        *(undefined4 *)(iVar2 + 0x58) = 0;
        if (*(int *)(iVar2 + 0x10) != 0) {
          (**(code **)(**(int **)(iVar2 + 8) + 0x28))(*(int *)(iVar2 + 0x10));
          param_2 = SUB_0075dc74;
        }
      }
      iVar2 = *(int *)(param_2 + 0x4c);
      if ((iVar2 != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        (**(code **)(**(int **)(iVar2 + 8) + 0xb8))();
        param_2 = SUB_0075dc74;
      }
    }
    if ((*(int *)(param_2 + 0x50) != 0) &&
       (piVar3 = *(int **)(*(int *)(param_2 + 0x50) + 0x1c), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x20))(0);
    }
    iVar2 = *(int *)(iVar1 + 8);
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(float *)(iVar2 + 0x20) = *(float *)(*(int *)(iVar2 + 8) + 0x18) - *(float *)(iVar2 + 0x1c);
    }
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  FUN_00426fb0();
  return;
}

