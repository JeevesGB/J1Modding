// FUN_005c32c0 at 005c32c0

void FUN_005c32c0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  
  iVar3 = unaff_EDI[4];
  *unaff_EDI = &PTR_LAB_006fe168;
  if (-1 < iVar3 + -1) {
    iVar4 = (iVar3 + -1) * 0x2c;
    do {
      iVar1 = (**(code **)(*(int *)(unaff_EDI[5] + iVar4) + 0x3c))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(*(int *)(unaff_EDI[5] + iVar4) + 0x3c))();
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      iVar1 = (**(code **)(*(int *)(unaff_EDI[5] + iVar4) + 0x34))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(*(int *)(unaff_EDI[5] + iVar4) + 0x34))();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x48))(piVar2);
        }
        piVar2 = (int *)(**(code **)(*(int *)(unaff_EDI[5] + iVar4) + 0x34))();
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      iVar4 = iVar4 + -0x2c;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *unaff_EDI = &PTR_FUN_006fe288;
  if (unaff_EDI[5] != 0) {
    FUN_0059ade0();
  }
  unaff_EDI[5] = 0;
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

