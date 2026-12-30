// FUN_0044eea0 at 0044eea0

void FUN_0044eea0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = SUB_0075dc74;
  iVar1 = *(int *)(SUB_0075dc74 + 0x34);
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x20) + 0x98) = 0;
    if (*(int *)(iVar1 + 0x20) != 0) {
      iVar2 = *(int *)(iVar4 + 0x48);
      if ((iVar2 != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
        *(undefined4 *)(iVar2 + 0x58) = 0;
        if (*(int *)(iVar2 + 0x10) != 0) {
          (**(code **)(**(int **)(iVar2 + 8) + 0x28))(*(int *)(iVar2 + 0x10));
          iVar4 = SUB_0075dc74;
        }
      }
      iVar2 = *(int *)(iVar4 + 0x4c);
      if ((iVar2 != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        (**(code **)(**(int **)(iVar2 + 8) + 0xb8))();
        iVar4 = SUB_0075dc74;
      }
    }
    if ((*(int *)(iVar4 + 0x50) != 0) &&
       (piVar3 = *(int **)(*(int *)(iVar4 + 0x50) + 0x1c), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x20))(0);
      iVar4 = SUB_0075dc74;
    }
    iVar2 = *(int *)(iVar1 + 8);
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(float *)(iVar2 + 0x20) = *(float *)(*(int *)(iVar2 + 8) + 0x18) - *(float *)(iVar2 + 0x1c);
    }
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  (**(code **)(**(int **)(iVar4 + 4) + 0x10))(1);
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) != 0) {
    *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) = 0;
  }
  iVar4 = *(int *)(*(int *)**(undefined4 **)(iVar1 + 0xc) + 0x10);
  if (*(float *)(iVar4 + 0xc) < 2.0) {
    *(float *)(iVar4 + 0x10) = 2.0 - *(float *)(iVar4 + 0xc);
    *(undefined4 *)(*(int *)(*(int *)**(undefined4 **)(iVar1 + 0xc) + 0x10) + 0x1c) = 1;
    return;
  }
  *(undefined4 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(*(int *)(*(int *)**(undefined4 **)(iVar1 + 0xc) + 0x10) + 0x1c) = 1;
  return;
}

