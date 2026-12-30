// FUN_00552990 at 00552990

void FUN_00552990(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,float param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  int iVar5;
  undefined4 *unaff_ESI;
  float fVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_68;
  float local_64;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_1c;
  float local_18;
  float local_c;
  float local_8;
  
  iVar5 = DAT_007181d4;
  unaff_ESI[2] = in_EAX;
  iVar3 = DAT_0075e02c;
  iVar1 = DAT_0075e02c + 1;
  bVar7 = DAT_0075e02c == iVar5;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006f912c;
  if (bVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = iVar3;
  if (iVar3 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar3 + 2;
  unaff_ESI[6] = 0;
  if (iVar1 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = iVar1;
  if (iVar1 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[10] = 0;
  unaff_ESI[0xc] = param_9;
  unaff_ESI[0xb] = param_8;
  *(int *)(unaff_ESI[2] + 4) = *(int *)(unaff_ESI[2] + 4) + 1;
  uVar2 = FUN_00553580();
  unaff_ESI[4] = uVar2;
  local_90 = (float)(param_1 >> 0x10 & 0xff);
  local_8c = (float)(param_1 >> 8 & 0xff);
  local_88 = (float)(param_1 & 0xff);
  local_a0 = (float)(param_2 >> 0x10 & 0xff);
  local_9c = (float)(param_2 >> 8 & 0xff);
  local_98 = (float)(param_2 & 0xff);
  local_c4 = (float)(param_5 >> 0x10 & 0xff);
  local_c0 = (float)(param_5 >> 8 & 0xff);
  local_bc = (float)(param_5 & 0xff);
  local_40 = (float)(param_3 >> 0x10 & 0xff);
  local_3c = (float)(param_3 >> 8 & 0xff);
  local_38 = (float)(param_3 & 0xff);
  local_30 = (float)(param_4 >> 0x10 & 0xff);
  local_108 = (float)(param_4 & 0xff);
  local_2c = (float)(param_4 >> 8 & 0xff);
  uVar2 = 0x43000000;
  local_28 = (float)(int)local_108;
  if (param_3 == 0) {
    FUN_005534c0(local_90,local_8c,local_88,0x43000000,local_c4,local_c0,local_bc,0x43000000,
                 0x3f000000);
    param_4 = extraout_ECX;
    uVar2 = extraout_EDX;
  }
  fVar6 = 0.0;
  if (param_4 == 0) {
    FUN_005534c0(local_a0,local_9c,local_98,uVar2,local_c4,local_c0,local_bc,uVar2,0x3f000000);
  }
  do {
    fVar8 = (float10)(int)fVar6;
    if ((int)fVar6 < 0) {
      fVar8 = fVar8 + (float10)4.2949673e+09;
    }
    fVar9 = -((float10)1.5707964 * fVar8 * (float10)0.125);
    fVar10 = (float10)fcos(fVar9);
    fVar9 = (float10)fsin(fVar9);
    local_c = (float)(fVar10 * (float10)0.0 - fVar9 * (float10)5000.0);
    local_8 = (float)(fVar10 * (float10)5000.0 + fVar9 * (float10)0.0);
    local_100 = (float)((float10)1.0 - fVar8 * (float10)0.125);
    if (local_100 == 0.0) {
      local_e8 = 1.0;
    }
    else {
      local_b4 = fVar6;
      fVar8 = (float10)FUN_006b1240();
      local_e8 = (float)((float10)1.0 - fVar8);
    }
    local_108 = (float)((int)fVar6 + 1);
    fVar8 = (float10)(int)local_108;
    if ((int)local_108 < 0) {
      fVar8 = fVar8 + (float10)4.2949673e+09;
    }
    fVar9 = -((float10)1.5707964 * fVar8 * (float10)0.125);
    fVar10 = (float10)fcos(fVar9);
    fVar9 = (float10)fsin(fVar9);
    local_1c = (float)(fVar10 * (float10)0.0 - fVar9 * (float10)5000.0);
    local_18 = (float)(fVar10 * (float10)5000.0 + fVar9 * (float10)0.0);
    local_100 = (float)((float10)1.0 - fVar8 * (float10)0.125);
    local_b4 = local_108;
    if (local_100 == 0.0) {
      local_ec = 1.0;
    }
    else {
      fVar8 = (float10)FUN_006b1240();
      local_ec = (float)((float10)1.0 - fVar8);
    }
    local_5c = local_c - 100.0;
    local_108 = 0.0;
    local_e0 = local_1c - 100.0;
    do {
      fVar8 = (float10)(int)local_108;
      if ((int)local_108 < 0) {
        fVar8 = fVar8 + (float10)4.2949673e+09;
      }
      fVar8 = fVar8 * (float10)0.03125;
      fVar9 = fVar8 + fVar8;
      if (fVar8 < (float10)0.5 == (fVar8 == (float10)0.5)) {
        fVar9 = -((float10)1.0 - (fVar9 - (float10)1.0));
      }
      fVar9 = ABS(fVar9);
      fVar10 = (float10)1.0 - fVar9;
      local_80 = (float)(fVar10 * (float10)local_90 + fVar9 * (float10)local_a0);
      local_7c = (float)(fVar10 * (float10)local_8c + (float10)local_9c * fVar9);
      local_78 = (float)(fVar10 * (float10)local_88 + (float10)local_98 * fVar9);
      fVar10 = (float10)1.0 - fVar9;
      local_b0 = (float)(fVar10 * (float10)local_40 + fVar9 * (float10)local_30);
      local_ac = (float)(fVar10 * (float10)local_3c + (float10)local_2c * fVar9);
      fVar10 = fVar10 * (float10)local_38 + (float10)local_28 * fVar9;
      fVar9 = (float10)local_e8;
      if (0.5 <= local_e8) {
        fVar9 = (fVar9 - (float10)0.5) + (fVar9 - (float10)0.5);
        fVar11 = (float10)1.0 - fVar9;
        fVar13 = (float10)local_c4 * fVar9 + (float10)local_b0 * fVar11;
        fVar14 = (float10)local_c0 * fVar9 + (float10)local_ac * fVar11;
        fVar11 = fVar11 * fVar10;
        fVar12 = (float10)local_bc;
      }
      else {
        fVar9 = fVar9 + fVar9;
        fVar11 = (float10)1.0 - fVar9;
        fVar13 = (float10)local_b0 * fVar9 + (float10)local_80 * fVar11;
        fVar14 = (float10)local_ac * fVar9 + (float10)local_7c * fVar11;
        fVar11 = fVar11 * (float10)local_78;
        fVar12 = fVar10;
      }
      local_4c = (float)fVar14;
      local_50 = (float)fVar13;
      local_48 = (float)(fVar12 * fVar9 + fVar11);
      fVar9 = (float10)local_ec;
      if (0.5 <= local_ec) {
        fVar9 = (fVar9 - (float10)0.5) + (fVar9 - (float10)0.5);
        fVar12 = (float10)1.0 - fVar9;
        fVar11 = (float10)local_c4 * fVar9 + (float10)local_b0 * fVar12;
        fVar13 = (float10)local_c0 * fVar9 + (float10)local_ac * fVar12;
        fVar9 = (float10)local_bc * fVar9 + fVar12 * fVar10;
      }
      else {
        fVar9 = fVar9 + fVar9;
        fVar12 = (float10)1.0 - fVar9;
        fVar11 = (float10)local_b0 * fVar9 + (float10)local_80 * fVar12;
        fVar13 = (float10)local_ac * fVar9 + (float10)local_7c * fVar12;
        fVar9 = fVar10 * fVar9 + fVar12 * (float10)local_78;
      }
      local_cc = (float)fVar9;
      local_d0 = (float)fVar13;
      local_d4 = (float)fVar11;
      pfVar4 = (float *)unaff_ESI[4];
      fVar8 = fVar8 * (float10)6.2831855 + (float10)param_6 + (float10)3.1415927;
      local_100 = (float)fVar8;
      fVar8 = (float10)fcos(fVar8);
      fVar9 = (float10)fsin((float10)local_100);
      local_70 = (float)((float10)(float)fVar8 * (float10)0.0 + (float10)local_8 * fVar9);
      local_68 = (float)((float10)(float)fVar8 * (float10)local_8 - fVar9 * (float10)0.0);
      local_104 = (float)fVar8;
      local_fc = (float)((float10)local_104 * (float10)0.0 + (float10)local_18 * fVar9);
      local_f4 = (float)((float10)local_104 * (float10)local_18 - fVar9 * (float10)0.0);
      if (pfVar4 == (float *)unaff_ESI[6]) {
        local_104 = 1.4013e-45;
        local_100 = (float)((int)pfVar4 - unaff_ESI[3] >> 5);
        pfVar4 = &local_104;
        if (local_100 != 0.0) {
          pfVar4 = &local_100;
        }
        iVar5 = (int)*pfVar4 + (int)local_100;
        if (iVar5 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_004eea60(iVar5 * 0x20);
        }
        pfVar4 = (float *)FUN_00553520();
        if (pfVar4 != (float *)0x0) {
          *pfVar4 = local_70;
          pfVar4[1] = local_5c;
          pfVar4[2] = local_68;
          pfVar4[3] = local_64;
          pfVar4[4] = local_50;
          pfVar4[5] = local_4c;
          pfVar4[6] = local_48;
          pfVar4[7] = 1.0;
        }
        if (unaff_ESI[3] != 0) {
          FUN_0059ade0();
        }
        unaff_ESI[6] = iVar5 * 0x20 + iVar3;
        unaff_ESI[3] = iVar3;
        unaff_ESI[4] = pfVar4 + 8;
      }
      else {
        if (pfVar4 != (float *)0x0) {
          *pfVar4 = local_70;
          pfVar4[1] = local_5c;
          pfVar4[2] = local_68;
          pfVar4[3] = local_64;
          pfVar4[4] = local_50;
          pfVar4[5] = local_4c;
          pfVar4[6] = local_48;
          pfVar4[7] = 1.0;
        }
        unaff_ESI[4] = unaff_ESI[4] + 0x20;
      }
      pfVar4 = (float *)unaff_ESI[4];
      if (pfVar4 == (float *)unaff_ESI[6]) {
        local_104 = 1.4013e-45;
        local_100 = (float)((int)pfVar4 - unaff_ESI[3] >> 5);
        pfVar4 = &local_104;
        if (local_100 != 0.0) {
          pfVar4 = &local_100;
        }
        iVar5 = (int)*pfVar4 + (int)local_100;
        if (iVar5 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_004eea60(iVar5 * 0x20);
        }
        pfVar4 = (float *)FUN_00553520();
        if (pfVar4 != (float *)0x0) {
          *pfVar4 = local_fc;
          pfVar4[1] = local_e0;
          pfVar4[2] = local_f4;
          pfVar4[3] = local_f0;
          pfVar4[4] = local_d4;
          pfVar4[5] = local_d0;
          pfVar4[6] = local_cc;
          pfVar4[7] = 1.0;
        }
        if (unaff_ESI[3] != 0) {
          FUN_0059ade0();
        }
        unaff_ESI[6] = iVar5 * 0x20 + iVar3;
        unaff_ESI[3] = iVar3;
        unaff_ESI[4] = pfVar4 + 8;
      }
      else {
        if (pfVar4 != (float *)0x0) {
          *pfVar4 = local_fc;
          pfVar4[1] = local_e0;
          pfVar4[2] = local_f4;
          pfVar4[3] = local_f0;
          pfVar4[4] = local_d4;
          pfVar4[5] = local_d0;
          pfVar4[6] = local_cc;
          pfVar4[7] = 1.0;
        }
        unaff_ESI[4] = unaff_ESI[4] + 0x20;
      }
      local_108 = (float)((int)local_108 + 1);
    } while ((uint)local_108 < 0x21);
    pfVar4 = (float *)unaff_ESI[4];
    if (pfVar4 == (float *)unaff_ESI[6]) {
      local_108 = 1.4013e-45;
      local_104 = (float)((int)pfVar4 - unaff_ESI[3] >> 5);
      pfVar4 = &local_108;
      if (local_104 != 0.0) {
        pfVar4 = &local_104;
      }
      iVar5 = (int)*pfVar4 + (int)local_104;
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_004eea60(iVar5 * 0x20);
      }
      pfVar4 = (float *)FUN_00553520();
      if (pfVar4 != (float *)0x0) {
        *pfVar4 = local_fc;
        pfVar4[1] = local_e0;
        pfVar4[2] = local_f4;
        pfVar4[3] = local_f0;
        pfVar4[4] = local_d4;
        pfVar4[5] = local_d0;
        pfVar4[6] = local_cc;
        pfVar4[7] = 1.0;
      }
      if (unaff_ESI[3] != 0) {
        FUN_0059ade0();
      }
      unaff_ESI[6] = iVar5 * 0x20 + iVar3;
      unaff_ESI[3] = iVar3;
      unaff_ESI[4] = pfVar4 + 8;
    }
    else {
      if (pfVar4 != (float *)0x0) {
        *pfVar4 = local_fc;
        pfVar4[1] = local_e0;
        pfVar4[2] = local_f4;
        pfVar4[3] = local_f0;
        pfVar4[4] = local_d4;
        pfVar4[5] = local_d0;
        pfVar4[6] = local_cc;
        pfVar4[7] = 1.0;
      }
      unaff_ESI[4] = unaff_ESI[4] + 0x20;
    }
    pfVar4 = (float *)unaff_ESI[4];
    if (pfVar4 == (float *)unaff_ESI[6]) {
      local_108 = 1.4013e-45;
      local_104 = (float)((int)pfVar4 - unaff_ESI[3] >> 5);
      pfVar4 = &local_108;
      if (local_104 != 0.0) {
        pfVar4 = &local_104;
      }
      iVar5 = (int)*pfVar4 + (int)local_104;
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_004eea60(iVar5 * 0x20);
      }
      pfVar4 = (float *)FUN_00553520();
      if (pfVar4 != (float *)0x0) {
        *pfVar4 = local_fc;
        pfVar4[1] = local_e0;
        pfVar4[2] = local_f4;
        pfVar4[3] = local_f0;
        pfVar4[4] = local_d4;
        pfVar4[5] = local_d0;
        pfVar4[6] = local_cc;
        pfVar4[7] = 1.0;
      }
      if (unaff_ESI[3] != 0) {
        FUN_0059ade0();
      }
      unaff_ESI[6] = iVar5 * 0x20 + iVar3;
      unaff_ESI[3] = iVar3;
      unaff_ESI[4] = pfVar4 + 8;
    }
    else {
      if (pfVar4 != (float *)0x0) {
        *pfVar4 = local_fc;
        pfVar4[1] = local_e0;
        pfVar4[2] = local_f4;
        pfVar4[3] = local_f0;
        pfVar4[4] = local_d4;
        pfVar4[5] = local_d0;
        pfVar4[6] = local_cc;
        pfVar4[7] = 1.0;
      }
      unaff_ESI[4] = unaff_ESI[4] + 0x20;
    }
    fVar6 = local_b4;
  } while ((uint)local_b4 < 8);
  return;
}

