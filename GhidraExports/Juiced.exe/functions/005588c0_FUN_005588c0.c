// FUN_005588c0 at 005588c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005588c0(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  int *unaff_EBP;
  int *piVar12;
  bool bVar13;
  float10 fVar14;
  float10 fVar15;
  float unaff_retaddr;
  uint uVar16;
  float local_4;
  
  piVar6 = param_2;
  FUN_005341c0();
  fVar3 = (float)param_2[0x15];
  fVar4 = (float)param_2[0x11];
  fVar5 = (float)param_2[0x19];
  FUN_005341c0();
  local_4 = *(float *)(param_3 + 100);
  fVar4 = *(float *)(param_3 + 0x44) - fVar4;
  fVar3 = *(float *)(param_3 + 0x54) - fVar3;
  fVar5 = local_4 - fVar5;
  param_2 = (int *)((_DAT_0079d640 - 0.5) * 0.6666667);
  if (0.0 <= (float)param_2) {
    if (1.0 < (float)param_2) {
      param_2 = (int *)0x3f800000;
    }
  }
  else {
    param_2 = (int *)0x0;
  }
  fVar14 = (float10)(**(code **)(*piVar6 + 0x30))();
  piVar6 = *(int **)(*(int *)(param_1 + 8) + 2000);
  fVar15 = (float10)1.0 - (float10)(float)param_2 * (float10)0.9;
  fVar2 = (float)fVar15;
  (**(code **)(*piVar6 + 0x1a0))(piVar6,*(undefined4 *)(param_1 + 0x4c));
  iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x128);
  iVar11 = 0;
  uVar16 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    do {
      if (iVar7 == 0) {
        if (((float)(fVar15 * fVar14 * (float10)(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5)) ==
             0.0) || (*(int *)(param_1 + 0x58) == 0)) {
          uVar10 = 0;
        }
        else {
          uVar10 = 4;
        }
        puVar1 = (undefined4 *)(iVar11 + *(int *)(param_1 + 0x50));
        if ((((*(float *)(iVar11 + 0x58 + *(int *)(param_1 + 0x50)) <= unaff_retaddr) &&
             (unaff_retaddr < (float)puVar1[0x17])) && ((puVar1[0x18] & 1) == 0)) &&
           ((puVar1[0x18] & 4) == uVar10)) {
          if (fVar2 == 1.4013e-45) {
            uVar10 = FUN_00523ae0(*puVar1);
            if ((uVar10 & 0x24) != 0) goto LAB_00558b98;
          }
          else if (fVar2 == 2.8026e-45) {
            uVar10 = FUN_00523ae0(*puVar1);
            bVar13 = (uVar10 & 0x24) == 0;
            goto LAB_00558a75;
          }
LAB_00558a7b:
          piVar6 = *(int **)(*(int *)(param_1 + 8) + 2000);
          (**(code **)(*piVar6 + 400))
                    (piVar6,0,*(undefined4 *)(*(int *)(param_1 + 0x50) + iVar11 + 0x6c),0,
                     *(undefined4 *)(*(int *)(param_1 + 0x50) + 100 + iVar11));
          iVar8 = *(int *)(iVar11 + 0x70 + *(int *)(param_1 + 0x50));
          if (iVar8 != DAT_0075e124) {
            piVar6 = *(int **)(*(int *)(iVar8 + 0xc) + 2000);
            (**(code **)(*piVar6 + 0x15c))(piVar6,*(undefined4 *)(iVar8 + 8));
            DAT_0075e124 = iVar8;
          }
          piVar6 = *(int **)(*(int *)(param_1 + 8) + 0x124);
          piVar12 = *(int **)(iVar11 + *(int *)(param_1 + 0x50));
          if (piVar6 != (int *)0x0) {
            piVar12 = piVar6;
          }
          iVar8 = (**(code **)(*piVar12 + 0x1c))();
          if (iVar8 != 0) {
            do {
              FUN_00523a10();
              iVar8 = *(int *)(iVar11 + 0x28 + *(int *)(param_1 + 0x50));
              if (iVar8 == 0) {
                piVar6 = *(int **)(*(int *)(param_1 + 8) + 2000);
                iVar8 = *(int *)(param_1 + 0x50) + iVar11;
                (**(code **)(*piVar6 + 0x148))
                          (piVar6,5,0,0,*(undefined4 *)(iVar8 + 0x68),*(undefined4 *)(iVar8 + 0x20),
                           *(int *)(*(int *)(param_1 + 0x50) + 0x24 + iVar11) + -2);
              }
              else if (iVar8 == 1) {
                piVar6 = *(int **)(*(int *)(param_1 + 8) + 2000);
                iVar8 = iVar11 + *(int *)(param_1 + 0x50);
                (**(code **)(*piVar6 + 0x148))
                          (piVar6,4,0,0,*(undefined4 *)(iVar8 + 0x68),*(undefined4 *)(iVar8 + 0x20),
                           *(uint *)(iVar8 + 0x24) / 3);
                piVar12 = unaff_EBP;
              }
              local_4 = (float)((int)local_4 + 1);
              fVar9 = (float)(**(code **)(*piVar12 + 0x1c))();
            } while ((uint)local_4 < (uint)fVar9);
          }
        }
      }
      else if (iVar7 == 1) {
        bVar13 = (*(byte *)(iVar11 + 0x60 + *(int *)(param_1 + 0x50)) & 2) == 0;
LAB_00558a75:
        if (!bVar13) goto LAB_00558a7b;
      }
LAB_00558b98:
      uVar16 = uVar16 + 1;
      iVar11 = iVar11 + 0x74;
    } while (uVar16 < *(uint *)(param_1 + 0x54));
  }
  return;
}

