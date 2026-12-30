// FUN_0063361f at 0063361f

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_0063361f(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float local_1c [4];
  int *local_c;
  int local_8;
  
  local_8 = 0;
  local_c = (int *)(param_2 * 100 + *(int *)(param_1 + 0x2c));
  iVar11 = param_3 * 100 + local_c[1];
  if ((*(byte *)(iVar11 + 0x30) & 4) == 0) {
    if (*(int *)(iVar11 + 0x38) != 0) {
      local_8 = FUN_00632606(param_2,param_3);
      if (local_8 < 0) {
        return local_8;
      }
      local_8 = FUN_0062f5f2(param_2,param_3);
      if (local_8 < 0) {
        return local_8;
      }
    }
  }
  else {
    uVar8 = *(uint *)(iVar11 + 0x60);
    puVar12 = *(undefined4 **)(iVar11 + 0x5c);
    puVar14 = *(undefined4 **)(iVar11 + 8);
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar14 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar14 = puVar14 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    }
  }
  pfVar9 = (float *)(*(int *)(iVar11 + 0x48) + *local_c);
  pfVar13 = *(float **)(iVar11 + 8);
  iVar3 = (uint)*(ushort *)(iVar11 + 0x52) * 0x1c;
  piVar1 = *(int **)(iVar11 + 0xc);
  iVar2 = *piVar1;
  if ((&PTR_LAB_006dc76c)[(uint)*(ushort *)(iVar11 + 0x52) * 7] == (undefined1 *)0x3) {
    if (iVar2 == 1) {
      uVar8 = piVar1[5];
      uVar7 = piVar1[6];
      if (uVar7 != 1) {
        if (4 < uVar8) {
          uVar8 = 4;
        }
        param_2 = 4;
        if (uVar7 < 5) {
          param_2 = uVar7;
        }
        for (; pfVar5 = pfVar13, pfVar10 = pfVar9, uVar6 = param_2, uVar8 != 0; uVar8 = uVar8 - 1) {
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pfVar10 = (float)(int)*pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar10 = pfVar10 + 1;
          }
          pfVar9 = pfVar9 + 4;
          pfVar13 = pfVar13 + uVar7;
        }
        return local_8;
      }
      uVar7 = 0x10;
      if (uVar8 < 0x11) {
        uVar7 = uVar8;
      }
      if (uVar7 != 0) {
        iVar11 = (int)pfVar13 - (int)pfVar9;
        do {
          *pfVar9 = (float)*(int *)((int)pfVar9 + iVar11);
          pfVar9 = pfVar9 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        return local_8;
      }
      return local_8;
    }
    if (iVar2 == 2) {
      uVar8 = piVar1[5];
      uVar7 = piVar1[6];
      if (uVar7 != 1) {
        uVar6 = 4;
        if (uVar8 < 5) {
          uVar6 = uVar8;
        }
        param_2 = 4;
        if (uVar7 < 5) {
          param_2 = uVar7;
        }
        for (; pfVar5 = pfVar9, pfVar10 = pfVar13, uVar8 = param_2, uVar6 != 0; uVar6 = uVar6 - 1) {
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pfVar5 = (float)(int)*pfVar10;
            pfVar5 = pfVar5 + 1;
            pfVar10 = pfVar10 + 1;
          }
          pfVar9 = pfVar9 + 4;
          pfVar13 = pfVar13 + uVar7;
        }
        return local_8;
      }
      if (uVar8 == 1) {
        if ((*(int *)(&DAT_006dc770 + iVar3) == 1) && (*(int *)(&DAT_006dc774 + iVar3) == 4)) {
          fVar4 = *pfVar13;
          *pfVar9 = (float)((uint)fVar4 >> 0x10 & 0xff) * 0.003921569;
          pfVar9[1] = (float)((uint)fVar4 >> 8 & 0xff) * 0.003921569;
          pfVar9[2] = (float)((uint)fVar4 & 0xff) * 0.003921569;
          pfVar9[3] = (float)((uint)fVar4 >> 0x18) * 0.003921569;
          return local_8;
        }
      }
      else if (0x10 < uVar8) {
        uVar8 = 0x10;
      }
      if (uVar8 != 0) {
        iVar11 = (int)pfVar13 - (int)pfVar9;
        do {
          *pfVar9 = (float)*(int *)((int)pfVar9 + iVar11);
          pfVar9 = pfVar9 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        return local_8;
      }
      return local_8;
    }
    if (iVar2 != 3) {
      return -0x7fffbffb;
    }
    uVar8 = piVar1[5];
    uVar7 = piVar1[6];
    if (uVar7 == 1) {
      uVar7 = 0x10;
      if (uVar8 < 0x11) {
        uVar7 = uVar8;
      }
      if (uVar7 != 0) {
        iVar11 = (int)pfVar13 - (int)pfVar9;
        do {
          *pfVar9 = *(float *)(iVar11 + (int)pfVar9);
          pfVar9 = pfVar9 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        return local_8;
      }
      return local_8;
    }
    if (4 < uVar8) {
      uVar8 = 4;
    }
    param_2 = 4;
    if (uVar7 < 5) {
      param_2 = uVar7;
    }
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      if (param_2 != 0) {
        param_3 = param_2;
        pfVar5 = pfVar13;
        pfVar10 = pfVar9;
        do {
          *pfVar10 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar10 = pfVar10 + 1;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
      }
      pfVar9 = pfVar9 + 4;
      pfVar13 = pfVar13 + uVar7;
    }
    return local_8;
  }
  if ((&PTR_LAB_006dc76c)[(uint)*(ushort *)(iVar11 + 0x52) * 7] != &LAB_00f20000) {
    return -0x7fffbffb;
  }
  local_1c[0] = 0.0;
  local_1c[1] = 0.0;
  local_1c[2] = 0.0;
  local_1c[3] = 0.0;
  if (iVar2 == 1) {
    uVar8 = piVar1[5];
    if (uVar8 == 1) {
LAB_006337da:
      fVar4 = *pfVar13;
      goto LAB_006337dc;
    }
    uVar7 = 4;
    if (uVar8 < 5) {
      uVar7 = uVar8;
    }
    uVar8 = 0;
    if (uVar7 != 0) {
      do {
        pfVar5 = pfVar13 + uVar8;
        uVar8 = uVar8 + 1;
        *(float *)(&stack0xffffffe0 + uVar8 * 4) = (float)(int)*pfVar5;
      } while (uVar8 < uVar7);
    }
  }
  else if (iVar2 == 2) {
    uVar8 = piVar1[5];
    if (uVar8 == 1) goto LAB_006337da;
    uVar7 = 4;
    if (uVar8 < 5) {
      uVar7 = uVar8;
    }
    uVar8 = 0;
    if (uVar7 != 0) {
      do {
        pfVar5 = pfVar13 + uVar8;
        uVar8 = uVar8 + 1;
        *(float *)(&stack0xffffffe0 + uVar8 * 4) = (float)(int)*pfVar5;
      } while (uVar8 < uVar7);
    }
  }
  else {
    if (iVar2 != 3) {
      return -0x7fffbffb;
    }
    uVar8 = piVar1[5];
    if (uVar8 == 1) {
      fVar4 = (float)__ftol();
      goto LAB_006337dc;
    }
    if (4 < uVar8) {
      uVar8 = 4;
    }
    if (uVar8 != 0) {
      pfVar5 = local_1c;
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pfVar5 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar5 = pfVar5 + 1;
      }
    }
  }
  fVar15 = (float10)1.0;
  uVar8 = 0xff;
  fVar16 = (float10)0.0;
  if ((float10)local_1c[0] < fVar15) {
    if ((float10)local_1c[0] < fVar16 == ((float10)local_1c[0] == fVar16)) {
      param_2 = __ftol();
      fVar16 = extraout_ST0;
      fVar15 = extraout_ST1;
    }
    else {
      param_2 = 0;
    }
  }
  else {
    param_2 = 0xff;
  }
  if ((float10)local_1c[1] < fVar15) {
    if ((float10)local_1c[1] < fVar16 == ((float10)local_1c[1] == fVar16)) {
      uVar7 = __ftol();
      fVar16 = extraout_ST0_01;
      fVar15 = extraout_ST1_00;
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0xff;
  }
  if ((float10)local_1c[2] < fVar15) {
    if ((float10)local_1c[2] < fVar16 == ((float10)local_1c[2] == fVar16)) {
      uVar8 = __ftol();
      fVar15 = extraout_ST0_00;
    }
    else {
      uVar8 = 0;
    }
  }
  if ((float10)local_1c[3] < fVar15) {
    if (local_1c[3] < 0.0 == (local_1c[3] == 0.0)) {
      iVar11 = __ftol();
    }
    else {
      iVar11 = 0;
    }
  }
  else {
    iVar11 = 0xff;
  }
  fVar4 = (float)(((iVar11 << 8 | param_2) << 8 | uVar7) << 8 | uVar8);
LAB_006337dc:
  *pfVar9 = fVar4;
  return local_8;
}

