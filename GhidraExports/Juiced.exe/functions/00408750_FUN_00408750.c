// FUN_00408750 at 00408750

void FUN_00408750(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  if ((float)unaff_ESI[10] < 1.0) {
    (**(code **)(*(int *)unaff_ESI[9] + 0xc))();
  }
  if (DAT_0075e840 != 0) {
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x34))(0,DAT_00716910);
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x34))(1,DAT_00716914);
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x34))(2,DAT_00716918);
  }
  iVar1 = *(int *)(unaff_ESI[1] + 8);
  if (((*(int *)(SUB_0075dc74 + 0x34) != 0) && (iVar1 != 0)) && (*(int *)(iVar1 + 0x498) != 0)) {
    iVar2 = *(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc);
    if (iVar2 == 0) {
      iVar3 = **(int **)(iVar1 + 0x498);
    }
    else {
      iVar3 = **(int **)(iVar1 + 0x498);
      if (iVar1 != *(int *)(iVar2 + 4)) {
        (**(code **)(iVar3 + 0x28))(0);
        return;
      }
    }
    (**(code **)(iVar3 + 0x28))(1);
  }
  return;
}

