// FUN_0048b5b0 at 0048b5b0

void __thiscall FUN_0048b5b0(int param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  
  if ((*(int *)(unaff_EBX + 0x30 + in_EAX * 4) != 0) && (param_1 != 0)) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 0;
    iVar1 = FUN_00554610(1,param_1,unaff_EDI);
    if (iVar1 == 0) {
      *unaff_EDI = 0;
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 1;
      return;
    }
    iVar1 = (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x18))
                      (**(int **)(unaff_EBX + 0x8c) + 0x15c,param_2);
    if (iVar1 == 0) {
      *param_2 = 0;
    }
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 1;
  }
  return;
}

