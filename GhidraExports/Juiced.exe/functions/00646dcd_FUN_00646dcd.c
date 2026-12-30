// FUN_00646dcd at 00646dcd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00646dcd(ushort *param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  undefined2 in_FPUControlWord;
  undefined2 uVar14;
  float local_2e0;
  float local_2dc [63];
  float local_1e0;
  float local_1dc;
  undefined1 local_1d8 [4];
  undefined1 local_1d4 [4];
  undefined1 local_1d0 [4];
  undefined1 local_1cc [20];
  undefined1 local_1b8 [4];
  undefined1 local_1b4 [4];
  undefined1 local_1b0 [4];
  undefined1 local_1ac [4];
  undefined1 local_1a8 [4];
  float local_1a4;
  float local_1a0 [2];
  undefined1 local_198 [4];
  undefined1 local_194 [4];
  undefined1 local_190 [4];
  undefined1 local_18c [172];
  int local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int local_cc;
  int local_c8;
  int local_c4;
  undefined1 *local_c0;
  undefined1 *local_bc;
  int local_b8;
  undefined1 *local_b4;
  undefined1 *local_b0;
  undefined1 *local_ac;
  float local_a8 [4];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  float local_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 *local_34;
  float local_30;
  undefined1 *local_2c;
  int local_28;
  undefined1 *local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float fStack_10;
  float *local_c;
  undefined *local_8;
  
  if (param_2 == 0.0) {
    local_28 = 4;
  }
  else {
    iVar8 = 0;
    pfVar5 = (float *)(in_EAX + 0xc);
    iVar13 = 0x10;
    do {
      if (*pfVar5 < 0.5) {
        iVar8 = iVar8 + 1;
      }
      pfVar5 = pfVar5 + 4;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    if (iVar8 == 0x10) {
      param_1[1] = 0xffff;
      param_1[2] = 0xffff;
      param_1[3] = 0xffff;
      *param_1 = 0;
      return 0;
    }
    local_28 = 4 - (uint)(iVar8 != 0);
  }
  if (param_3 != 0) {
    pfVar5 = &local_1e0;
    for (iVar13 = 0x40; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar5 = 0.0;
      pfVar5 = pfVar5 + 1;
    }
  }
  param_2 = (float)CONCAT22(param_2._2_2_,in_FPUControlWord);
  local_b8 = (int)&local_1e0 - in_EAX;
  local_64 = (undefined1 *)((int)local_2dc - in_EAX);
  local_58 = local_1d8 + -in_EAX;
  local_c0 = local_1d4 + -in_EAX;
  local_b4 = local_1d0 + -in_EAX;
  local_60 = local_1b8 + -in_EAX;
  local_bc = local_1b4 + -in_EAX;
  local_b0 = local_1b0 + -in_EAX;
  local_2c = local_1a8 + -in_EAX;
  local_24 = local_198 + -in_EAX;
  local_ac = local_194 + -in_EAX;
  local_34 = local_190 + -in_EAX;
  iVar13 = (int)&local_1a4 - in_EAX;
  iVar8 = (int)local_1a0 - in_EAX;
  local_5c = param_2;
  local_30 = (float)((int)&local_2e0 - in_EAX);
  param_2 = 0.0;
  pfVar5 = (float *)(in_EAX + 8);
  local_e0 = iVar13;
  local_c8 = iVar8;
  uVar11 = 0;
  do {
    local_1c = pfVar5[-2];
    local_18 = pfVar5[-1];
    local_14 = *pfVar5;
    if (param_3 != 0) {
      local_1c = pfVar5[-2] + *(float *)((int)&local_1e0 + uVar11);
      local_18 = pfVar5[-1] + *(float *)(local_1d8 + (uVar11 - 4));
      local_14 = *pfVar5 + *(float *)(local_b8 + (int)pfVar5);
    }
    local_cc = (int)ROUND(local_1c * 31.0 + 0.5);
    fVar1 = (float)local_cc * 0.032258064;
    local_20 = fVar1;
    *(float *)((int)&local_2e0 + uVar11) = fVar1;
    local_c4 = (int)ROUND(local_18 * 63.0 + 0.5);
    fVar2 = (float)local_c4 * 0.015873017;
    local_8 = (undefined *)fVar2;
    *(float *)((int)local_2dc + uVar11) = fVar2;
    local_68 = (undefined1 *)(int)ROUND(local_14 * 31.0 + 0.5);
    local_c = (float *)local_68;
    fVar3 = (float)(int)local_68 * 0.032258064;
    *(float *)((int)local_30 + (int)pfVar5) = fVar3;
    *(undefined4 *)((int)local_64 + (int)pfVar5) = 0x3f800000;
    if (param_3 != 0) {
      fVar1 = local_1c - fVar1;
      uVar10 = (uint)param_2 & 3;
      fVar2 = local_18 - fVar2;
      local_c = (float *)uVar10;
      local_40 = fVar2;
      fVar4 = local_14 - fVar3;
      local_3c = fVar4;
      if (uVar10 != 3) {
        *(float *)(local_58 + (int)pfVar5) = fVar1 * 0.4375 + *(float *)(local_58 + (int)pfVar5);
        *(float *)(local_c0 + (int)pfVar5) = fVar2 * 0.4375 + *(float *)(local_c0 + (int)pfVar5);
        *(float *)(local_b4 + (int)pfVar5) = fVar4 * 0.4375 + *(float *)(local_b4 + (int)pfVar5);
      }
      if (uVar11 < 0xc0) {
        if (uVar10 != 0) {
          *(float *)(local_60 + (int)pfVar5) = fVar1 * 0.1875 + *(float *)(local_60 + (int)pfVar5);
          *(float *)(local_bc + (int)pfVar5) = fVar2 * 0.1875 + *(float *)(local_bc + (int)pfVar5);
          *(float *)(local_b0 + (int)pfVar5) = fVar4 * 0.1875 + *(float *)(local_b0 + (int)pfVar5);
        }
        *(float *)(local_2c + (int)pfVar5) = fVar1 * 0.3125 + *(float *)(local_2c + (int)pfVar5);
        *(float *)(iVar13 + (int)pfVar5) = fVar2 * 0.3125 + *(float *)(iVar13 + (int)pfVar5);
        *(float *)(iVar8 + (int)pfVar5) = fVar4 * 0.3125 + *(float *)(iVar8 + (int)pfVar5);
        if (uVar10 != 3) {
          *(float *)(local_24 + (int)pfVar5) = fVar1 * 0.0625 + *(float *)(local_24 + (int)pfVar5);
          *(float *)(local_ac + (int)pfVar5) =
               local_40 * 0.0625 + *(float *)(local_ac + (int)pfVar5);
          *(float *)(local_34 + (int)pfVar5) =
               local_3c * 0.0625 + *(float *)(local_34 + (int)pfVar5);
        }
      }
    }
    param_2 = (float)((int)param_2 + 1);
    uVar10 = uVar11 + 0x10;
    *(float *)((int)&local_2e0 + uVar11) = local_20 * DAT_0070b5e0;
    *(float *)((int)local_2dc + uVar11) = (float)local_8 * DAT_0070b5e4;
    *(float *)((int)local_30 + (int)pfVar5) = fVar3 * DAT_0070b5e8;
    pfVar5 = pfVar5 + 4;
    uVar11 = uVar10;
  } while (uVar10 < 0x100);
  uVar14 = (undefined2)local_5c;
  FUN_0064684d(&local_1c,&local_54,&local_2e0,local_28);
  local_dc = local_1c * _DAT_0070b5f0;
  local_d8 = local_18 * _DAT_0070b5f4;
  local_d4 = local_14 * _DAT_0070b5f8;
  local_44 = local_54 * _DAT_0070b5f0;
  local_40 = local_50 * _DAT_0070b5f4;
  local_3c = local_4c * _DAT_0070b5f8;
  uVar6 = FUN_00646423();
  local_2c = (undefined1 *)uVar6;
  local_24 = (undefined1 *)FUN_00646423();
  uVar9 = (ushort)uVar6;
  uVar12 = (ushort)local_24;
  if ((local_28 == 4) && (uVar9 == uVar12)) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = uVar9;
    param_1[1] = uVar12;
  }
  else {
    FUN_00646321();
    FUN_00646321();
    local_1c = local_dc * DAT_0070b5e0;
    local_18 = local_d8 * DAT_0070b5e4;
    local_14 = local_d4 * DAT_0070b5e8;
    local_54 = local_44 * DAT_0070b5e0;
    local_50 = local_40 * DAT_0070b5e4;
    local_4c = local_3c * DAT_0070b5e8;
    if ((local_28 == 3) == uVar9 <= uVar12) {
      *param_1 = uVar9;
      param_1[1] = uVar12;
      local_a8[0] = local_1c;
      local_a8[1] = local_18;
      local_a8[2] = local_14;
      local_a8[3] = fStack_10;
      pfVar5 = &local_54;
    }
    else {
      param_1[1] = uVar9;
      *param_1 = uVar12;
      local_a8[0] = local_54;
      local_a8[1] = local_50;
      local_a8[2] = local_4c;
      local_a8[3] = fStack_48;
      pfVar5 = &local_1c;
    }
    local_98 = *pfVar5;
    local_94 = pfVar5[1];
    local_90 = pfVar5[2];
    local_8c = pfVar5[3];
    fVar1 = *pfVar5 - local_a8[0];
    if (local_28 == 3) {
      local_8 = &DAT_006dff48;
      local_88 = fVar1 * 0.5 + local_a8[0];
      local_84 = (local_94 - local_a8[1]) * 0.5 + local_a8[1];
      local_80 = (local_90 - local_a8[2]) * 0.5 + local_a8[2];
      local_7c = (local_8c - local_a8[3]) * 0.5 + local_a8[3];
    }
    else {
      local_8 = &DAT_006dff38;
      local_88 = fVar1 * 0.33333334 + local_a8[0];
      local_84 = (local_94 - local_a8[1]) * 0.33333334 + local_a8[1];
      local_80 = (local_90 - local_a8[2]) * 0.33333334 + local_a8[2];
      local_7c = (local_8c - local_a8[3]) * 0.33333334 + local_a8[3];
      local_78 = fVar1 * 0.6666667 + local_a8[0];
      local_74 = (local_94 - local_a8[1]) * 0.6666667 + local_a8[1];
      local_70 = (local_90 - local_a8[2]) * 0.6666667 + local_a8[2];
      local_6c = (local_8c - local_a8[3]) * 0.6666667 + local_a8[3];
    }
    param_2 = local_90 - local_a8[2];
    local_94 = local_94 - local_a8[1];
    iVar13 = local_28 + -1;
    local_30 = (float)iVar13;
    if (iVar13 < 0) {
      local_30 = local_30 + 4.2949673e+09;
    }
    if ((short)local_2c == (short)local_24) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = local_30 / (fVar1 * fVar1 + local_94 * local_94 + param_2 * param_2);
    }
    local_20 = 0.0;
    local_54 = fVar1 * fVar2;
    local_50 = fVar2 * local_94;
    local_4c = fVar2 * param_2;
    if (param_3 != 0) {
      pfVar5 = &local_1e0;
      for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar5 = 0.0;
        pfVar5 = pfVar5 + 1;
      }
    }
    param_2._2_2_ = (undefined2)((uint)iVar13 >> 0x10);
    param_2 = (float)CONCAT22(param_2._2_2_,uVar14);
    local_5c = param_2;
    local_c = &local_1e0;
    local_58 = local_1cc + -in_EAX;
    param_2 = 0.0;
    local_64 = local_1ac + -in_EAX;
    iVar13 = (int)local_2dc + (4 - in_EAX);
    iVar8 = (int)local_1a0 + (4 - in_EAX);
    pfVar5 = (float *)(in_EAX + 4);
    local_24 = local_1d8 + (-4 - in_EAX);
    local_68 = local_18c + -in_EAX;
    do {
      if ((local_28 != 3) || (0.5 <= pfVar5[2])) {
        local_1c = DAT_0070b5e0 * pfVar5[-1];
        local_18 = DAT_0070b5e4 * *pfVar5;
        local_14 = DAT_0070b5e8 * pfVar5[1];
        if (param_3 != 0) {
          local_1c = DAT_0070b5e0 * pfVar5[-1] + *local_c;
          local_18 = DAT_0070b5e4 * *pfVar5 + *(float *)((int)pfVar5 + local_b8);
          local_14 = DAT_0070b5e8 * pfVar5[1] + *(float *)(local_24 + (int)pfVar5);
        }
        fVar1 = (local_1c - local_a8[0]) * local_54 +
                (local_18 - local_a8[1]) * local_50 + (local_14 - local_a8[2]) * local_4c;
        if (fVar1 < 0.0 == (fVar1 == 0.0)) {
          if (fVar1 < local_30) {
            local_2c = (undefined1 *)(fVar1 + 0.5);
            local_60 = (undefined1 *)(int)ROUND(fVar1 + 0.5);
            iVar7 = *(int *)(local_8 + (int)local_60 * 4);
          }
          else {
            iVar7 = 1;
          }
        }
        else {
          iVar7 = 0;
        }
        local_20 = (float)(iVar7 << 0x1e | (uint)local_20 >> 2);
        if (param_3 != 0) {
          uVar11 = (uint)param_2 & 3;
          fVar1 = (local_1c - local_a8[iVar7 * 4]) * *(float *)(iVar13 + (int)pfVar5);
          fVar2 = (local_18 - local_a8[iVar7 * 4 + 1]) * *(float *)(iVar13 + (int)pfVar5);
          local_40 = fVar2;
          fVar3 = (local_14 - local_a8[iVar7 * 4 + 2]) * *(float *)(iVar13 + (int)pfVar5);
          local_3c = fVar3;
          if (uVar11 != 3) {
            *(float *)(local_c0 + (int)pfVar5) = fVar1 * 0.4375 + *(float *)(local_c0 + (int)pfVar5)
            ;
            *(float *)(local_b4 + (int)pfVar5) = fVar2 * 0.4375 + *(float *)(local_b4 + (int)pfVar5)
            ;
            *(float *)(local_58 + (int)pfVar5) = fVar3 * 0.4375 + *(float *)(local_58 + (int)pfVar5)
            ;
          }
          if ((uint)param_2 < 0xc) {
            if (uVar11 != 0) {
              *(float *)(local_bc + (int)pfVar5) =
                   fVar1 * 0.1875 + *(float *)(local_bc + (int)pfVar5);
              *(float *)(local_b0 + (int)pfVar5) =
                   fVar2 * 0.1875 + *(float *)(local_b0 + (int)pfVar5);
              *(float *)(local_64 + (int)pfVar5) =
                   fVar3 * 0.1875 + *(float *)(local_64 + (int)pfVar5);
            }
            *(float *)(local_e0 + (int)pfVar5) = fVar1 * 0.3125 + *(float *)(local_e0 + (int)pfVar5)
            ;
            *(float *)(local_c8 + (int)pfVar5) = fVar2 * 0.3125 + *(float *)(local_c8 + (int)pfVar5)
            ;
            *(float *)(iVar8 + (int)pfVar5) = fVar3 * 0.3125 + *(float *)(iVar8 + (int)pfVar5);
            if (uVar11 != 3) {
              *(float *)(local_ac + (int)pfVar5) =
                   fVar1 * 0.0625 + *(float *)(local_ac + (int)pfVar5);
              *(float *)(local_34 + (int)pfVar5) =
                   local_40 * 0.0625 + *(float *)(local_34 + (int)pfVar5);
              *(float *)(local_68 + (int)pfVar5) =
                   local_3c * 0.0625 + *(float *)(local_68 + (int)pfVar5);
            }
          }
        }
      }
      else {
        local_20 = (float)((uint)local_20 >> 2 | 0xc0000000);
      }
      param_2 = (float)((int)param_2 + 1);
      local_c = local_c + 4;
      pfVar5 = pfVar5 + 4;
    } while ((uint)param_2 < 0x10);
    *(float *)(param_1 + 2) = local_20;
  }
  return 0;
}

