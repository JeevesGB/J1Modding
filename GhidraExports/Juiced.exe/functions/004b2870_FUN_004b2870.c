// FUN_004b2870 at 004b2870

void FUN_004b2870(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_EDI;
  undefined4 uVar6;
  
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0) {
    uVar6 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    iVar3 = FUN_0040b570();
    if (iVar3 == 0) {
      unaff_EDI[6] = -1;
      unaff_EDI[7] = -1;
      unaff_EDI[8] = 0;
    }
    if (unaff_EDI[8] == 0) {
      if (((unaff_EDI[4] != 0) && (iVar3 = FUN_004b2480(uVar6,unaff_EDI[5]), iVar3 != -1)) &&
         (*(int **)(SUB_0075dc74 + 0x4c) != (int *)0x0)) {
        (**(code **)(**(int **)(SUB_0075dc74 + 0x4c) + 0x14))
                  (*(undefined4 *)(*(int *)unaff_EDI[4] + 4),iVar3);
        unaff_EDI[8] = 1;
      }
      if ((unaff_EDI[8] == 0) &&
         (puVar5 = (undefined4 *)*unaff_EDI, puVar5 != (undefined4 *)unaff_EDI[1])) {
        while( true ) {
          piVar1 = (int *)*puVar5;
          iVar3 = FUN_004b1ea0(uVar6,unaff_EDI[5]);
          if ((iVar3 != -1) && (*(int *)(SUB_0075dc74 + 0x4c) != 0)) break;
          puVar5 = puVar5 + 1;
          if (puVar5 == (undefined4 *)unaff_EDI[1]) {
            return;
          }
        }
        iVar2 = **(int **)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x500 +
                          *(int *)(*piVar1 + 8) * 4);
        if (iVar2 == 2) {
          iVar4 = **(int **)(SUB_0075dc74 + 0x4c);
          uVar6 = 1;
        }
        else {
          iVar4 = **(int **)(SUB_0075dc74 + 0x4c);
          if (iVar2 == 3) {
            uVar6 = 2;
          }
          else {
            uVar6 = 0;
          }
        }
        (**(code **)(iVar4 + 0x18))(uVar6,iVar3);
        unaff_EDI[6] = *(int *)(*piVar1 + 8);
        unaff_EDI[7] = *(int *)(*(int *)(*(int *)(*piVar1 + 0x2c) + 0x494) + 0x104);
        unaff_EDI[8] = 1;
      }
    }
  }
  return;
}

