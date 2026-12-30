// FUN_004b0270 at 004b0270

void FUN_004b0270(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *unaff_EDI;
  
  FUN_0041a2a0();
  uVar5 = 0;
  if (unaff_EDI[1] - *unaff_EDI >> 2 != 0) {
    do {
      uVar6 = 0;
      while( true ) {
        iVar1 = *(int *)(*(int *)(*unaff_EDI + uVar5 * 4) + 8);
        piVar7 = *(int **)(iVar1 + 0x88);
        piVar3 = (int *)*piVar7;
        uVar4 = 0;
        if (piVar3 == piVar7) break;
        do {
          piVar3 = (int *)*piVar3;
          uVar4 = uVar4 + 1;
        } while (piVar3 != piVar7);
        if (uVar4 <= uVar6) break;
        uVar4 = 0;
        for (puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 0x88);
            puVar2 != *(undefined4 **)(iVar1 + 0x88); puVar2 = (undefined4 *)*puVar2) {
          uVar4 = uVar4 + 1;
        }
        if (uVar4 < uVar6) {
          piVar7 = (int *)0x0;
        }
        else {
          puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 0x88);
          for (uVar4 = uVar6; uVar4 != 0; uVar4 = uVar4 - 1) {
            puVar2 = (undefined4 *)*puVar2;
          }
          piVar7 = (int *)((int)puVar2[2] + *(int *)(*(int *)puVar2[2] + 4) + 4);
          *piVar7 = *piVar7 + 1;
          piVar7 = (int *)puVar2[2];
        }
        FUN_0041a200(piVar7,*(undefined4 *)(*unaff_EDI + uVar5 * 4));
        iVar1 = *(int *)(*piVar7 + 4);
        piVar3 = (int *)(iVar1 + 4 + (int)piVar7);
        *piVar3 = *piVar3 + -1;
        uVar4 = *(uint *)(iVar1 + 4 + (int)piVar7);
        if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
          if (-1 < (int)uVar4) {
            (*(code *)**(undefined4 **)(iVar1 + (int)piVar7))(1);
            goto LAB_004b0351;
          }
          (*(code *)**(undefined4 **)(iVar1 + (int)piVar7))(0);
          uVar6 = uVar6 + 1;
        }
        else {
LAB_004b0351:
          uVar6 = uVar6 + 1;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(unaff_EDI[1] - *unaff_EDI >> 2));
  }
  return;
}

