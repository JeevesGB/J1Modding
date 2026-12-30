// FUN_004b4388 at 004b4388

void FUN_004b4388(void)

{
  uint *puVar1;
  uint *puVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
  int *piStack00000004;
  
  piStack00000004 = *(int **)(*(int *)(in_EAX + 0x80) + 0x84);
  iVar4 = *piStack00000004;
  uVar6 = 0;
  if (piStack00000004[1] - iVar4 >> 2 != 0) {
    do {
      puVar7 = *(undefined4 **)(iVar4 + uVar6 * 4);
      puVar2 = (uint *)*puVar7;
      *(int *)(unaff_EBX + 0x27d4) = *(int *)(unaff_EBX + 0x27d4) + 1;
      *(int *)(*(int *)(unaff_EBX + 0x27d4) * 0x40 + -0x2c + unaff_EBX) =
           *(int *)(unaff_EBX + 0x27d4) + -1;
      puVar1 = (uint *)(*(int *)(unaff_EBX + 0x27d4) * 0x40 + -0x2c + unaff_EBX);
      *puVar1 = uVar6;
      puVar1[2] = 1;
      puVar1[1] = *puVar2;
      puVar1[3] = 1;
      uVar3 = FUN_0048ca80();
      puVar1[4] = uVar3;
      if ((puVar7[0x2d] == 0) || (fVar9 = (float10)FUN_00557730(), fVar9 <= (float10)0.0)) {
        puVar1[9] = 0;
      }
      else {
        puVar1[3] = 2;
        puVar1[9] = 1;
      }
      puVar1[5] = 0;
      puVar1[6] = (int)ROUND((float)puVar7[0x22]);
      uVar3 = FUN_0048d6a0();
      puVar1[7] = uVar3;
      puVar1[8] = 0;
      uVar3 = thunk_FUN_0105e680();
      puVar1[10] = uVar3;
      iVar4 = *piStack00000004;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(piStack00000004[1] - iVar4 >> 2));
  }
  iVar4 = piStack00000004[1] - *piStack00000004 >> 2;
  if (iVar4 != 0) {
    uVar6 = 0;
    if (iVar4 != 1) {
      do {
        iVar4 = uVar6 * 0x40 + unaff_EBX;
        if (*(int *)(uVar6 * 0x40 + 0x2c + unaff_EBX) < *(int *)(iVar4 + 0x6c)) {
          puVar7 = (undefined4 *)(iVar4 + 0x14);
          puVar8 = (undefined4 *)&stack0x0000000c;
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar7 = (undefined4 *)(iVar4 + 0x54);
          puVar8 = (undefined4 *)(iVar4 + 0x14);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar7 = (undefined4 *)&stack0x0000000c;
          puVar8 = (undefined4 *)(iVar4 + 0x54);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          uVar6 = 0xffffffff;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (piStack00000004[1] - *piStack00000004 >> 2) - 1U);
    }
    uVar6 = 0;
    if (piStack00000004[1] - *piStack00000004 >> 2 != 1) {
      do {
        iVar4 = uVar6 * 0x40 + unaff_EBX;
        if (*(int *)(uVar6 * 0x40 + 0x38 + unaff_EBX) < *(int *)(iVar4 + 0x78)) {
          puVar7 = (undefined4 *)(iVar4 + 0x14);
          puVar8 = (undefined4 *)&stack0x0000000c;
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar7 = (undefined4 *)(iVar4 + 0x54);
          puVar8 = (undefined4 *)(iVar4 + 0x14);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar7 = (undefined4 *)&stack0x0000000c;
          puVar8 = (undefined4 *)(iVar4 + 0x54);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          uVar6 = 0xffffffff;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (piStack00000004[1] - *piStack00000004 >> 2) - 1U);
    }
  }
  return;
}

