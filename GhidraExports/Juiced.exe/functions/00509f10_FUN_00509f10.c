// FUN_00509f10 at 00509f10

undefined4 __thiscall FUN_00509f10(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  uint uVar16;
  int iVar17;
  uint uStack_3c;
  uint uVar18;
  
  uStack_3c = param_2;
  FUN_0050e7e0();
  (**(code **)(**(int **)(param_1 + 0x5e90) + 4))(0,*(undefined4 *)(param_1 + 0x5c));
  (**(code **)**(undefined4 **)(param_1 + 0x5e90))(0,&stack0xffffffcc);
  (**(code **)**(undefined4 **)(param_1 + 0x5e90))(1,&uStack_3c);
  FUN_00523a10();
  iVar17 = *(int *)(*(int *)(param_1 + 0x48) + 0x144);
  if (iVar17 != DAT_0075e124) {
    piVar3 = *(int **)(*(int *)(iVar17 + 0xc) + 2000);
    (**(code **)(*piVar3 + 0x15c))(piVar3,*(undefined4 *)(iVar17 + 8));
    DAT_0075e124 = iVar17;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x44) + 2000);
  (**(code **)(*piVar3 + 0xe4))(piVar3,0x16,1);
  uVar18 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    iVar17 = 0;
    do {
      iVar14 = *(int *)(param_1 + 0x60) + iVar17;
      fVar15 = 0.0;
      uVar16 = *(uint *)(iVar14 + 0x28);
      uVar4 = *(uint *)(iVar14 + 0x34);
      iVar13 = *(int *)(iVar14 + 0x2c);
      uVar12 = uVar16 >> 0x18;
      fVar1 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x5e98) + 0x24) = 1;
      iVar10 = FUN_0051bf30(0);
      if (uVar4 != 0) {
        puVar11 = (undefined4 *)(iVar10 + 8);
        uStack_3c = uVar4;
        do {
          if ((DAT_0079d5c8 & 2) == 0) {
            uVar9 = (undefined1)(int)ROUND(fVar15 * 255.0);
          }
          else {
            uVar9 = (undefined1)(int)ROUND(fVar15 * 255.0);
          }
          fVar15 = ((float)uVar12 * 0.003921569) / fVar1 + fVar15;
          uVar16 = CONCAT13(uVar9,(int3)uVar16);
          iVar10 = iVar13 * 0x10 + iVar14;
          puVar11[-2] = *(undefined4 *)(iVar13 * 0x10 + 0x38 + iVar14);
          puVar11[-1] = *(undefined4 *)(iVar10 + 0x3c);
          puVar11[2] = 0x3f000000;
          puVar11[3] = 0x3f000000;
          *puVar11 = 0x41200000;
          puVar11[1] = uVar16;
          puVar11[4] = *(undefined4 *)((iVar13 + 4) * 0x10 + iVar14);
          iVar13 = iVar13 + 1;
          puVar11[5] = *(undefined4 *)(iVar10 + 0x44);
          puVar11[6] = 0x41200000;
          puVar11[7] = uVar16;
          puVar11[8] = 0x3f19999a;
          puVar11[9] = 0x3f19999a;
          if (iVar13 == 6) {
            iVar13 = 0;
          }
          puVar11 = puVar11 + 0xc;
          uStack_3c = uStack_3c - 1;
        } while (uStack_3c != 0);
        uStack_3c = 0;
      }
      piVar3 = *(int **)(param_1 + 0x5e98);
      if ((piVar3[8] != 0) && (piVar5 = (int *)*piVar3, piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x30))(piVar5);
        piVar3[8] = 0;
      }
      if (2 < uVar4) {
        piVar3 = *(int **)(*(int *)(param_1 + 0x44) + 2000);
        (**(code **)(*piVar3 + 400))(piVar3,0,**(undefined4 **)(param_1 + 0x5e98),0,0x18);
        (**(code **)(*piVar3 + 0x144))(piVar3,5,0,uVar4 * 2 + -2);
      }
      iVar17 = iVar17 + 0x98;
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(uint *)(param_1 + 100));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x5e98) + 0x24) = 1;
  iVar17 = FUN_0051bf30(0);
  uVar18 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    iVar13 = 0;
    puVar11 = (undefined4 *)(iVar17 + 0x10);
    do {
      fVar1 = *(float *)(*(int *)(param_1 + 0x60) + 0x14 + iVar13);
      iVar17 = *(int *)(param_1 + 0x60) + iVar13;
      fVar15 = *(float *)(iVar17 + 0x18);
      fVar2 = *(float *)(iVar17 + 0x1c);
      uVar6 = *(undefined4 *)(iVar17 + 0x28);
      puVar11[7] = 0x3f800000;
      fVar7 = fVar15 - fVar1;
      puVar11[-1] = uVar6;
      puVar11[5] = uVar6;
      puVar11[0xb] = uVar6;
      puVar11[-4] = fVar7;
      puVar11[0x11] = uVar6;
      puVar11[-2] = 0x40a00000;
      *puVar11 = 0;
      fVar8 = fVar2 - fVar1;
      puVar11[1] = 0;
      puVar11[4] = 0x40a00000;
      puVar11[6] = 0;
      puVar11[10] = 0x40a00000;
      puVar11[-3] = fVar8;
      puVar11[9] = fVar8;
      puVar11[2] = fVar7;
      puVar11[0xc] = 0x3f800000;
      puVar11[0xd] = 0;
      fVar2 = fVar2 + fVar1;
      puVar11[0x10] = 0x40a00000;
      puVar11[3] = fVar2;
      puVar11[0xf] = fVar2;
      fVar15 = fVar15 + fVar1;
      puVar11[0x12] = 0x3f800000;
      puVar11[0x13] = 0x3f800000;
      puVar11[8] = fVar15;
      puVar11[0xe] = fVar15;
      if (uVar18 < *(int *)(param_1 + 100) - 1U) {
        puVar11[0x14] = fVar15;
        puVar11[0x15] = fVar2;
        puVar11[0x16] = 0x40a00000;
      }
      if (iVar13 != 0) {
        puVar11[-10] = fVar7;
        puVar11[-9] = fVar8;
        puVar11[-8] = 0x40a00000;
      }
      uVar18 = uVar18 + 1;
      iVar13 = iVar13 + 0x98;
      puVar11 = puVar11 + 0x24;
    } while (uVar18 < *(uint *)(param_1 + 100));
  }
  piVar3 = *(int **)(param_1 + 0x5e98);
  if ((piVar3[8] != 0) && (piVar5 = (int *)*piVar3, piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x30))(piVar5);
    piVar3[8] = 0;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x44) + 2000);
  iVar17 = *(int *)(param_1 + 0x5e9c);
  (**(code **)(*piVar3 + 400))(piVar3,0,**(undefined4 **)(param_1 + 0x5e98),0,0x18);
  (**(code **)(*piVar3 + 0x144))(piVar3,5,0,iVar17 + -2);
  return 1;
}

