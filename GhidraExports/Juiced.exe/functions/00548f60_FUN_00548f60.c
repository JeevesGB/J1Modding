// FUN_00548f60 at 00548f60

void __thiscall FUN_00548f60(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 uVar17;
  float fStack_68;
  undefined1 local_14 [16];
  float fStack_4;
  
  iVar8 = (int)param_2;
  if (*(int *)((int)param_2 + 0x8c) == 0) {
    if (*(float *)(param_1 + 0x28) == 0.0) {
      (*(code *)**(undefined4 **)((int)param_2 + -4))(param_1 + 0x18);
    }
    else {
      iVar9 = (*(code *)**(undefined4 **)((int)param_2 + -4))(local_14);
      if (iVar9 != 0) {
        fVar1 = *(float *)((int)param_2 + 0x18);
        fVar2 = *(float *)((int)param_2 + 8);
        fVar3 = *(float *)((int)param_2 + 0x28);
        fVar4 = *(float *)((int)param_2 + 0x1c);
        fVar5 = *(float *)((int)param_2 + 0xc);
        fVar6 = *(float *)((int)param_2 + 0x2c);
        fVar14 = (float10)FUN_00407c80(*(float *)((int)param_2 + 4) * *(float *)((int)param_2 + 4) +
                                       *(float *)((int)param_2 + 0x14) *
                                       *(float *)((int)param_2 + 0x14) +
                                       *(float *)((int)param_2 + 0x24) *
                                       *(float *)((int)param_2 + 0x24));
        fVar15 = (float10)FUN_00407c80(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
        fVar16 = (float10)FUN_00407c80(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
        fVar1 = (float)fVar14;
        if ((float)fVar14 < (float)fVar15) {
          fVar1 = (float)fVar15;
        }
        if (fVar1 < (float)fVar16) {
          fVar1 = (float)fVar16;
        }
        fStack_4 = fStack_4 / fVar1;
        if (700.0 < fStack_4) {
          return;
        }
        FUN_00407de0();
        FUN_00407c00();
        fVar14 = (float10)FUN_00407c50();
        if ((float10)700.0 < fVar14) {
          return;
        }
        fStack_68 = (float)fVar14 + fStack_4;
        if (fStack_68 < *(float *)(param_1 + 0x28)) {
          fStack_68 = *(float *)(param_1 + 0x28);
        }
        FUN_00407c90(fStack_68);
        FUN_00407ce0();
        param_2 = (float)fVar14 + *(float *)(param_1 + 0x28);
        if (param_2 < fStack_4) {
          param_2 = fStack_4;
        }
        FUN_00407c90(param_2);
        FUN_00407de0();
        uVar17 = 0x3f000000;
        FUN_00407ce0(0x3f000000);
        puVar10 = (undefined4 *)FUN_00407c90(uVar17);
        *(undefined4 *)(param_1 + 0x18) = *puVar10;
        *(undefined4 *)(param_1 + 0x1c) = puVar10[1];
        *(undefined4 *)(param_1 + 0x20) = puVar10[2];
        *(undefined4 *)(param_1 + 0x24) = puVar10[3];
        FUN_00407de0();
        fVar14 = (float10)FUN_00407c50();
        *(float *)(param_1 + 0x28) = (float)(fVar14 * (float10)0.5);
      }
    }
  }
  uVar13 = 0;
  do {
    while( true ) {
      piVar7 = *(int **)(iVar8 + 0x84);
      piVar11 = (int *)*piVar7;
      uVar12 = 0;
      if (piVar11 == piVar7) {
        return;
      }
      do {
        piVar11 = (int *)*piVar11;
        uVar12 = uVar12 + 1;
      } while (piVar11 != piVar7);
      if (uVar12 <= uVar13) {
        return;
      }
      uVar12 = 0;
      for (puVar10 = (undefined4 *)**(undefined4 **)(iVar8 + 0x84);
          puVar10 != *(undefined4 **)(iVar8 + 0x84); puVar10 = (undefined4 *)*puVar10) {
        uVar12 = uVar12 + 1;
      }
      if (uVar13 <= uVar12) break;
LAB_005492c1:
      uVar13 = uVar13 + 1;
    }
    puVar10 = (undefined4 *)**(undefined4 **)(iVar8 + 0x84);
    for (uVar12 = uVar13; uVar12 != 0; uVar12 = uVar12 - 1) {
      puVar10 = (undefined4 *)*puVar10;
    }
    piVar7 = (int *)(*(int *)(*(int *)puVar10[2] + 4) + 4 + (int)puVar10[2]);
    *piVar7 = *piVar7 + 1;
    piVar11 = (int *)puVar10[2];
    FUN_00548f60(piVar11);
    iVar9 = *(int *)(*piVar11 + 4);
    piVar7 = (int *)(iVar9 + 4 + (int)piVar11);
    *piVar7 = *piVar7 + -1;
    uVar12 = *(uint *)(iVar9 + 4 + (int)piVar11);
    if (((uVar12 & 0xfffffff) != 0) && ((uVar12 & 0x40000000) == 0)) goto LAB_005492c1;
    if (-1 < (int)uVar12) {
      (*(code *)**(undefined4 **)(iVar9 + (int)piVar11))(1);
      goto LAB_005492c1;
    }
    (*(code *)**(undefined4 **)(iVar9 + (int)piVar11))(0);
    uVar13 = uVar13 + 1;
  } while( true );
}

