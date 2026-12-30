// FUN_00534220 at 00534220

void FUN_00534220(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EBX;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  
  if (unaff_EBX[0x1f] == param_1) {
    FUN_005341c0();
    piVar5 = unaff_EBX + 0xd;
    piVar6 = unaff_EBX;
    for (iVar4 = 0xc; piVar6 = piVar6 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
    }
    FUN_00534170();
    unaff_EBX[0x1f] = 0;
    FUN_00534170();
    piVar6 = (int *)**(int **)(param_1 + 0x84);
    if (piVar6 != *(int **)(param_1 + 0x84)) {
      do {
        if ((int *)piVar6[2] == unaff_EBX) {
          iVar4 = *(int *)(*unaff_EBX + 4);
          piVar5 = (int *)(iVar4 + 4 + (int)unaff_EBX);
          *piVar5 = *piVar5 + -1;
          uVar7 = *(uint *)(iVar4 + 4 + (int)unaff_EBX);
          if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
            if ((int)uVar7 < 0) {
              (*(code *)**(undefined4 **)(iVar4 + (int)unaff_EBX))(0);
            }
            else {
              (*(code *)**(undefined4 **)(iVar4 + (int)unaff_EBX))(1);
            }
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)*(int *)(param_1 + 0x84));
    }
    puVar1 = *(undefined4 **)(param_1 + 0x84);
    puVar2 = (undefined4 *)*puVar1;
    while (puVar3 = puVar2, puVar3 != puVar1) {
      puVar2 = (undefined4 *)*puVar3;
      if (unaff_EBX == (int *)puVar3[2]) {
        puVar3 = (undefined4 *)puVar3[1];
        *puVar3 = puVar2;
        puVar2[1] = puVar3;
        FUN_0059ade0();
      }
    }
    uVar7 = 0;
    if (*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) >> 2 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x94) + uVar7 * 4) + 0xc))();
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) >> 2));
    }
  }
  return;
}

