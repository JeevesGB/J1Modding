// FUN_006a4250 at 006a4250

void FUN_006a4250(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  float *pfVar11;
  int iVar12;
  double *pdVar13;
  double *pdVar14;
  short *psVar15;
  int local_10;
  int *local_c;
  
  iVar4 = param_1[0x5c];
  local_10 = 0;
  if (0 < param_1[0xf]) {
    local_c = (int *)(param_1[0x11] + 0x10);
    do {
      iVar6 = *local_c;
      if (((iVar6 < 0) || (3 < iVar6)) || (param_1[iVar6 + 0x12] == 0)) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x34;
        puVar5[6] = iVar6;
        (*(code *)*puVar5)(param_1);
      }
      puVar9 = (ushort *)param_1[iVar6 + 0x12];
      switch(param_1[0x31]) {
      case 0:
      case 3:
      case 5:
        if (*(int *)(iVar4 + 0xc + iVar6 * 4) == 0) {
          uVar7 = (**(code **)param_1[1])(param_1,1,0x80);
          *(undefined4 *)(iVar4 + 0xc + iVar6 * 4) = uVar7;
        }
        psVar15 = *(short **)(iVar4 + 0xc + iVar6 * 4);
        iVar12 = (int)puVar9 - (int)psVar15;
        iVar6 = 0x40;
        do {
          *psVar15 = *(short *)(iVar12 + (int)psVar15) << 3;
          psVar15 = psVar15 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        break;
      case 1:
      case 4:
      case 6:
        if (*(int *)(iVar4 + 0xc + iVar6 * 4) == 0) {
          uVar7 = (**(code **)param_1[1])(param_1,1,0x80);
          *(undefined4 *)(iVar4 + 0xc + iVar6 * 4) = uVar7;
        }
        iVar6 = *(int *)(iVar4 + 0xc + iVar6 * 4);
        puVar10 = puVar9 + 3;
        psVar15 = &DAT_006e5fb8;
        puVar8 = (undefined2 *)(iVar6 + 2);
        iVar12 = -iVar6;
        do {
          uVar1 = *(ushort *)((int)puVar8 + ((int)puVar9 - iVar6));
          puVar8[-1] = (short)((int)((uint)puVar10[-3] * (int)*psVar15 + 0x400) >> 0xb);
          uVar2 = puVar10[-1];
          *puVar8 = (short)((int)((int)*(short *)((int)&DAT_006e5fb8 + iVar12 + (int)puVar8) *
                                  (uint)uVar1 + 0x400) >> 0xb);
          uVar1 = *puVar10;
          puVar8[1] = (short)((int)((int)*(short *)((int)&DAT_006e5fba + iVar12 + (int)puVar8) *
                                    (uint)uVar2 + 0x400) >> 0xb);
          puVar8[2] = (short)((int)((int)*(short *)((int)&DAT_006e5fbc + iVar12 + (int)puVar8) *
                                    (uint)uVar1 + 0x400) >> 0xb);
          psVar15 = psVar15 + 4;
          puVar8 = puVar8 + 4;
          puVar10 = puVar10 + 4;
        } while ((int)psVar15 < 0x6e6038);
        break;
      case 2:
        if (*(int *)(iVar4 + 0x20 + iVar6 * 4) == 0) {
          uVar7 = (**(code **)param_1[1])(param_1,1,0x100);
          *(undefined4 *)(iVar4 + 0x20 + iVar6 * 4) = uVar7;
        }
        pfVar11 = *(float **)(iVar4 + 0x20 + iVar6 * 4);
        pdVar13 = (double *)&DAT_006e6068;
        do {
          uVar1 = puVar9[1];
          uVar2 = puVar9[2];
          *pfVar11 = 1.0 / ((float)*puVar9 * (float)*pdVar13 * 8.0);
          uVar3 = puVar9[3];
          pfVar11[1] = 1.0 / ((float)uVar1 * (float)*pdVar13 * 11.096319);
          uVar1 = puVar9[4];
          pfVar11[2] = 1.0 / ((float)uVar2 * (float)*pdVar13 * 10.452504);
          uVar2 = puVar9[5];
          pfVar11[3] = 1.0 / ((float)uVar3 * (float)*pdVar13 * 9.407004);
          uVar3 = puVar9[6];
          pfVar11[4] = 1.0 / ((float)uVar1 * (float)*pdVar13 * 8.0);
          pfVar11[5] = 1.0 / ((float)uVar2 * (float)*pdVar13 * 6.2855597);
          uVar1 = puVar9[7];
          pfVar11[6] = 1.0 / ((float)uVar3 * (float)*pdVar13 * 4.329569);
          pdVar14 = pdVar13 + 1;
          puVar9 = puVar9 + 8;
          pfVar11[7] = 1.0 / ((float)uVar1 * (float)*pdVar13 * 2.207195);
          pfVar11 = pfVar11 + 8;
          pdVar13 = pdVar14;
        } while ((int)pdVar14 < 0x6e60a8);
        break;
      default:
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x30;
        (*(code *)*puVar5)(param_1);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x15;
    } while (local_10 < param_1[0xf]);
  }
  return;
}

