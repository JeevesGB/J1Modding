// FUN_0069eae0 at 0069eae0

void FUN_0069eae0(int *param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined2 *puVar6;
  double *pdVar7;
  double *pdVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 *puVar11;
  short *psVar12;
  int local_14;
  int *local_10;
  int local_c;
  code *local_8;
  
  iVar10 = 0;
  local_c = 0;
  local_8 = (code *)0x0;
  local_14 = 0;
  if (0 < param_1[9]) {
    puVar11 = (undefined4 *)(param_1[0x37] + 0x24);
    local_10 = (int *)(param_1[0x71] + 0x2c);
    do {
      switch(*puVar11) {
      case 1:
        iVar10 = 0;
        local_8 = FUN_006acd50;
        local_c = 0;
        break;
      case 2:
        iVar10 = 0;
        local_8 = FUN_006ac8a0;
        local_c = 0;
        break;
      default:
        puVar1 = (undefined4 *)*param_1;
        puVar1[5] = 7;
        puVar1[6] = *puVar11;
LAB_0069ebd7:
        (*(code *)*puVar1)(param_1);
        break;
      case 4:
        iVar10 = 0;
        local_8 = FUN_006ac590;
        local_c = 0;
        break;
      case 8:
        switch(param_1[0x12]) {
        case 0:
          iVar10 = 0;
          local_8 = FUN_006ab470;
          local_c = 0;
          break;
        case 1:
        case 4:
        case 6:
          iVar10 = 1;
          local_8 = FUN_006ab030;
          local_c = 1;
          break;
        case 2:
          iVar10 = 2;
          local_8 = FUN_006aac60;
          local_c = 2;
          break;
        case 3:
          iVar10 = 0;
          local_8 = FUN_006abdf0;
          local_c = 0;
          break;
        case 5:
          iVar10 = 0;
          local_8 = FUN_006ac550;
          local_c = 0;
          break;
        default:
          puVar1 = (undefined4 *)*param_1;
          puVar1[5] = 0x30;
          goto LAB_0069ebd7;
        }
      }
      local_10[-10] = (int)local_8;
      if (((puVar11[3] != 0) && (*local_10 != iVar10)) &&
         (puVar2 = (ushort *)puVar11[10], puVar2 != (ushort *)0x0)) {
        *local_10 = iVar10;
        if (iVar10 == 0) {
          puVar6 = (undefined2 *)puVar11[0xb];
          iVar3 = (int)puVar2 - (int)puVar6;
          iVar4 = 0x40;
          do {
            *puVar6 = *(undefined2 *)(iVar3 + (int)puVar6);
            puVar6 = puVar6 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        else if (iVar10 == 1) {
          iVar4 = puVar11[0xb];
          puVar9 = puVar2 + 3;
          puVar6 = (undefined2 *)(iVar4 + 2);
          psVar12 = &DAT_006e5fb8;
          iVar3 = -iVar4;
          do {
            puVar6[-1] = (short)((int)((uint)puVar9[-3] * (int)*psVar12 + 0x800) >> 0xc);
            *puVar6 = (short)((int)((int)*(short *)((int)&DAT_006e5fb8 + iVar3 + (int)puVar6) *
                                    (uint)*(ushort *)(((int)puVar2 - iVar4) + (int)puVar6) + 0x800)
                             >> 0xc);
            puVar6[1] = (short)((int)((int)*(short *)((int)&DAT_006e5fba + iVar3 + (int)puVar6) *
                                      (uint)puVar9[-1] + 0x800) >> 0xc);
            puVar6[2] = (short)((int)((int)*(short *)((int)&DAT_006e5fbc + iVar3 + (int)puVar6) *
                                      (uint)*puVar9 + 0x800) >> 0xc);
            psVar12 = psVar12 + 4;
            puVar6 = puVar6 + 4;
            puVar9 = puVar9 + 4;
            iVar10 = local_c;
          } while ((int)psVar12 < 0x6e6038);
        }
        else if (iVar10 == 2) {
          pfVar5 = (float *)puVar11[0xb];
          pdVar7 = (double *)&DAT_006e6068;
          do {
            *pfVar5 = (float)*puVar2 * (float)*pdVar7;
            pdVar8 = pdVar7 + 1;
            pfVar5[1] = (float)puVar2[1] * (float)*pdVar7 * 1.3870399;
            pfVar5[2] = (float)puVar2[2] * (float)*pdVar7 * 1.306563;
            pfVar5[3] = (float)puVar2[3] * (float)*pdVar7 * 1.1758755;
            pfVar5[4] = (float)puVar2[4] * (float)*pdVar7;
            pfVar5[5] = (float)puVar2[5] * (float)*pdVar7 * 0.78569496;
            pfVar5[6] = (float)puVar2[6] * (float)*pdVar7 * 0.5411961;
            pfVar5[7] = (float)puVar2[7] * (float)*pdVar7 * 0.27589938;
            puVar2 = puVar2 + 8;
            pfVar5 = pfVar5 + 8;
            pdVar7 = pdVar8;
          } while ((int)pdVar8 < 0x6e60a8);
        }
        else {
          puVar1 = (undefined4 *)*param_1;
          puVar1[5] = 0x30;
          (*(code *)*puVar1)(param_1);
        }
      }
      local_10 = local_10 + 1;
      local_14 = local_14 + 1;
      puVar11 = puVar11 + 0x15;
    } while (local_14 < param_1[9]);
  }
  return;
}

