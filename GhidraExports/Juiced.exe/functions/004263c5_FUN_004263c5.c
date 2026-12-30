// FUN_004263c5 at 004263c5

void FUN_004263c5(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_EAX;
  int unaff_ESI;
  int unaff_EDI;
  
  *(int *)(*(int *)(in_EAX + 0x20) + 0x98) = unaff_ESI;
  if (*(int *)(unaff_EDI + 0x20) != unaff_ESI) {
    iVar1 = *(int *)(in_EAX + 0x48);
    if ((iVar1 != 0) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
      *(int *)(iVar1 + 0x58) = unaff_ESI;
      if (*(int *)(iVar1 + 0x10) != 0) {
        iVar2 = **(int **)(iVar1 + 8);
        if (unaff_ESI == 0) {
          (**(code **)(iVar2 + 0x28))(*(int *)(iVar1 + 0x10));
        }
        else {
          (**(code **)(iVar2 + 0x24))();
        }
      }
    }
    iVar1 = *(int *)(SUB_0075dc74 + 0x4c);
    if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 8), piVar3 != (int *)0x0)) {
      *(int *)(iVar1 + 0xc) = unaff_ESI;
      if (unaff_ESI == 0) {
        (**(code **)(*piVar3 + 0xb8))();
      }
      else {
        (**(code **)(*piVar3 + 0xb4))();
      }
    }
  }
  if ((*(int *)(SUB_0075dc74 + 0x50) != 0) &&
     (piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x20))();
  }
  iVar1 = *(int *)(unaff_EDI + 8);
  if (unaff_ESI != *(int *)(iVar1 + 0x18)) {
    *(int *)(iVar1 + 0x18) = unaff_ESI;
    if (unaff_ESI != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18);
      *(int *)(unaff_EDI + 0x20) = unaff_ESI;
      return;
    }
    *(float *)(iVar1 + 0x20) = *(float *)(*(int *)(iVar1 + 8) + 0x18) - *(float *)(iVar1 + 0x1c);
  }
  *(int *)(unaff_EDI + 0x20) = unaff_ESI;
  return;
}

