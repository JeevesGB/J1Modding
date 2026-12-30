// FUN_00426b60 at 00426b60

void FUN_00426b60(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_EAX;
  int iVar4;
  
  *(undefined4 *)(in_EAX + 0x7c) = 0;
  iVar4 = SUB_0075dc74;
  if (*(int *)(in_EAX + 0x6c) == 0) {
    iVar1 = *(int *)(SUB_0075dc74 + 0x34);
    if (*(int *)(iVar1 + 0x20) != 0) {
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
      }
      iVar4 = *(int *)(iVar1 + 8);
      if (*(int *)(iVar4 + 0x18) != 0) {
        *(undefined4 *)(iVar4 + 0x18) = 0;
        *(float *)(iVar4 + 0x20) = *(float *)(*(int *)(iVar4 + 8) + 0x18) - *(float *)(iVar4 + 0x1c)
        ;
      }
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
    *(undefined4 *)(in_EAX + 0x820) = 1;
    *(undefined4 *)(in_EAX + 0x30) = 0x3f800000;
    return;
  }
  thunk_FUN_004069f5();
  return;
}

