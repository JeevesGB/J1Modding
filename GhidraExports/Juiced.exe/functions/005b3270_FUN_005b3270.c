// FUN_005b3270 at 005b3270

/* WARNING: Removing unreachable block (ram,0x005b332b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_005b3270(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_EDI;
  bool bVar9;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar7 = param_2;
  puVar6 = param_1;
  FUN_005b2650(param_4,param_5,param_6,param_7);
  iVar5 = DAT_0075e02c;
  iVar8 = DAT_007181d4;
  bVar9 = DAT_0075e02c == DAT_007181d4;
  *puVar6 = &PTR_FUN_006fd534;
  if (bVar9) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar9 = DAT_0075e02c == iVar8;
  DAT_0075e02c = DAT_0075e02c + 1;
  puVar6[0x46] = 0;
  puVar6[0x47] = 0;
  puVar6[0x48] = iVar5;
  if (bVar9) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar6[0x49] = 0;
  piVar1 = puVar6 + 0x30;
  puVar6[3] = 5;
  *piVar1 = 0;
  puVar6[0x31] = 0;
  puVar6[0x32] = 0;
  puVar6[0x33] = 0;
  puVar6[0x66] = 0;
  *(undefined1 *)(puVar6 + 0x36) = 0;
  puVar6[0x47] = puVar6[0x46];
  iVar8 = FUN_0054bf30(*(undefined4 *)(*(int *)(iVar7 + 0x40) + 100),&param_1);
  if (iVar8 != 0) {
    puVar6[0x31] = param_1;
    param_1[5] = 0;
    (**(code **)(*(int *)puVar6[0x31] + 0x24))();
    fStack_10 = *(float *)(iVar7 + 0x44) * *(float *)(iVar7 + 0x54) +
                (float)puVar6[0x29] * *(float *)(iVar7 + 0x54) * *(float *)(iVar7 + 0x4c);
    fVar2 = *(float *)(iVar7 + 0x58) * *(float *)(iVar7 + 0x48) +
            (float)puVar6[0x2a] * *(float *)(iVar7 + 0x58) * *(float *)(iVar7 + 0x50);
    fVar3 = (((float)puVar6[0x25] + (float)puVar6[0x29]) * *(float *)(iVar7 + 0x4c) +
            *(float *)(iVar7 + 0x44)) * *(float *)(iVar7 + 0x54);
    fVar4 = (((float)puVar6[0x26] + (float)puVar6[0x2a]) * *(float *)(iVar7 + 0x50) +
            *(float *)(iVar7 + 0x48)) * *(float *)(iVar7 + 0x58);
    param_1 = (undefined4 *)(*(float *)(iVar7 + 0x54) * *(float *)(iVar7 + 0x4c) - 1.0);
    if (0.0 <= fStack_10) {
      if ((float)param_1 < fStack_10) {
        fStack_10 = (float)param_1;
      }
    }
    else {
      fStack_10 = 0.0;
    }
    fStack_18 = *(float *)(iVar7 + 0x54) * *(float *)(iVar7 + 0x4c) - 1.0;
    if (0.0 <= fVar3) {
      if (fVar3 <= fStack_18) {
        fStack_18 = fVar3;
      }
    }
    else {
      fStack_18 = 0.0;
    }
    fStack_14 = *(float *)(iVar7 + 0x58) * *(float *)(iVar7 + 0x50) - 1.0;
    if (0.0 <= fVar2) {
      fStack_c = fStack_14;
      if (fVar2 <= fStack_14) {
        fStack_c = fVar2;
      }
    }
    else {
      fStack_c = 0.0;
    }
    if (0.0 <= fVar4) {
      if (fVar4 <= fStack_14) {
        fStack_14 = fVar4;
      }
    }
    else {
      fStack_14 = 0.0;
    }
    iVar8 = FUN_00511b00(*(undefined4 *)(*(int *)(iVar7 + 0x40) + 100),&fStack_10,&fStack_18,piVar1,
                         0);
    if (iVar8 != 0) {
      *(undefined4 *)(*piVar1 + 0x20) = 0;
      *(undefined4 *)(*piVar1 + 0xc) = 0x88888888;
      piVar1 = puVar6 + 0x32;
      iVar8 = FUN_00530ad0();
      if (iVar8 != 0) {
        if (DAT_0075e0dc != 0) {
          *(undefined4 *)(*piVar1 + 0x1dc) = 0x3f000000;
        }
        (**(code **)(*(int *)*piVar1 + 0x14))(_DAT_00724820 * 3.14159,0);
        (**(code **)(*(int *)*piVar1 + 0x1c))(0x4b189680);
        if (DAT_0075e0dc == 0) {
          (**(code **)(*(int *)*piVar1 + 0x10))(0x3f400000);
        }
        else {
          (**(code **)(*(int *)*piVar1 + 0x10))(0x3f100000);
        }
        FUN_00534f40();
        FUN_00534f40();
        iVar8 = puVar6[0x31];
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x58) = 0x42480000;
          *(undefined4 *)(iVar8 + 0x5c) = 0x42480000;
          *(undefined4 *)(iVar8 + 0x60) = 0x42480000;
          *(undefined4 *)(iVar8 + 100) = unaff_EDI;
        }
        iVar8 = puVar6[0x31];
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x28) = 0x437f0000;
          *(undefined4 *)(iVar8 + 0x2c) = 0x437f0000;
          *(undefined4 *)(iVar8 + 0x30) = 0x437f0000;
          *(undefined4 *)(iVar8 + 0x34) = unaff_EDI;
        }
        iVar8 = puVar6[0x31];
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x68) = 0;
          *(undefined4 *)(iVar8 + 0x6c) = 0xbf800000;
          *(undefined4 *)(iVar8 + 0x70) = 0x3f800000;
          *(undefined4 *)(iVar8 + 0x74) = unaff_EDI;
        }
        FUN_005115d0();
        iVar8 = FUN_00554720(puVar6 + 0x33);
        if (iVar8 != 0) {
          puVar6[0x4a] = 0;
          puVar6[0x4b] = 1;
          puVar6[0x4e] = 0;
          puVar6[0x4d] = 0;
          puVar6[0x4c] = 0;
          puVar6[0x52] = 0;
          puVar6[0x51] = 0;
          puVar6[0x50] = 0;
          puVar6[0x56] = 0;
          puVar6[0x55] = 0;
          puVar6[0x54] = 0;
          puVar6[0x5e] = 0;
          puVar6[0x5d] = 0;
          puVar6[0x5c] = 0;
          puVar6[0x62] = 0x3f800000;
          puVar6[99] = 0x3f800000;
          puVar6[0x60] = 0;
          puVar6[0x61] = 0;
          puVar6[0x67] = 0;
          puVar6[0x68] = 0;
          puVar6[100] = 0xbdcccccd;
          puVar6[0x65] = 0;
          puVar6[0x58] = 0;
          puVar6[0x59] = 0;
          puVar6[0x5a] = 0;
          puVar6[0x69] = 0x461c3c00;
          puVar6[0x6a] = 0x461c3c00;
          puVar6[0x6b] = 0xbf20d97c;
          puVar6[0x6c] = 0xbdcccccd;
        }
      }
    }
  }
  return puVar6;
}

