// FUN_00404150 at 00404150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404150(void)

{
  float fVar1;
  int iVar2;
  int unaff_EDI;
  float10 fVar3;
  float *pfVar4;
  undefined1 *puVar5;
  float local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [4];
  float fStack_3c;
  undefined1 auStack_30 [4];
  float fStack_2c;
  float fStack_18;
  float fStack_8;
  
  local_b4 = 1.0;
  FUN_00407b20();
  do {
    fStack_ac = fStack_8c;
    iVar2 = *(int *)(unaff_EDI + 8);
    fStack_b0 = local_90;
    fStack_a8 = fStack_88;
    uStack_a4 = uStack_84;
    if (*(int *)(iVar2 + 0x4e8) == 0) {
      fVar1 = *(float *)(*(int *)(iVar2 + 0x168) + 0x1a0);
      if (10.0 <= fVar1) {
        if (50.0 < fVar1) {
          fVar1 = 50.0;
        }
      }
      else {
        fVar1 = 10.0;
      }
      fVar1 = fVar1 * local_b4 * 800.0;
      if (*(int *)(*(int *)(iVar2 + 0x494) + 100) == 0) {
        FUN_0049c2c0(fVar1,&fStack_b0,auStack_80,0);
        FUN_0049c2c0(fVar1 * 0.5,auStack_40,auStack_80,0);
        FUN_0049c2c0(fVar1 * 1.5,auStack_30,auStack_80,0);
      }
      else {
        puVar5 = auStack_80;
        FUN_0049c3a0(fVar1,&fStack_b0,puVar5);
        pfVar4 = &fStack_8c;
        FUN_0049c3a0((float)puVar5 * 0.5,&fStack_4c,pfVar4);
        FUN_0049c3a0((float)pfVar4 * 1.5,auStack_48,&fStack_98);
      }
    }
    iVar2 = SUB_0075dc74;
    fStack_6c = fStack_ac;
    *(undefined4 *)(unaff_EDI + 0xe8) = 0x42c80000;
    fStack_68 = fStack_a8;
    fStack_70 = fStack_b0;
    uStack_64 = uStack_a4;
    if (*(int *)(*(int *)(iVar2 + 0x6c) + 4) == 4) {
      *(undefined4 *)(unaff_EDI + 0xe8) = 0x43480000;
    }
    iVar2 = _rand();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(unaff_EDI + 0xe4) = fVar1 * 3.051851e-05;
    iVar2 = _rand();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (fVar1 * 3.051851e-05 <= 0.5) {
      fVar1 = -*(float *)(unaff_EDI + 0xe4);
    }
    else {
      fVar1 = 1.0 - *(float *)(unaff_EDI + 0xe4);
    }
    *(float *)(unaff_EDI + 0xf0) = fVar1;
    *(undefined4 *)(unaff_EDI + 0xec) = 0xbfc90fdb;
    *(float *)(unaff_EDI + 0xe8) = fStack_ac + *(float *)(unaff_EDI + 0xe8);
    iVar2 = _rand();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fStack_a0 = (fVar1 * 3.051851e-05 - 0.5) * 2000.0 + fStack_b0;
    fStack_9c = *(float *)(unaff_EDI + 0xe4) * 250.0 + *(float *)(unaff_EDI + 0xe8);
    iVar2 = _rand();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fStack_98 = (fVar1 * 3.051851e-05 - 0.5) * 2000.0 + fStack_a8;
    iVar2 = FUN_00504420(DAT_0075e0a8,&fStack_60);
    if (iVar2 != 0) {
      uStack_94 = uStack_a4;
      fStack_18 = fStack_58 - fStack_a8;
      fStack_50 = (fStack_60 - fStack_b0) * 0.9;
      fStack_4c = (fStack_5c - fStack_ac) * 0.9;
      fStack_a0 = fStack_50 + fStack_b0;
      fStack_9c = fStack_4c + fStack_ac;
      fStack_98 = fStack_18 * 0.9 + fStack_a8;
      fStack_8 = fStack_98;
    }
    fVar1 = (fStack_8c - fStack_9c) * 0.5 + fStack_9c;
    if ((_DAT_007104c4 < fStack_3c - fVar1) || (_DAT_007104c4 < fStack_2c - fVar1)) {
      *(undefined4 *)(unaff_EDI + 0xf0) = 0x3dcccccd;
      fStack_9c = fStack_ac + *(float *)(unaff_EDI + 0xe8) + 250.0;
    }
    fVar3 = (float10)FUN_00407c80((fStack_a0 - local_90) * (fStack_a0 - local_90) +
                                  (fStack_9c - fStack_8c) * (fStack_9c - fStack_8c) +
                                  (fStack_98 - fStack_88) * (fStack_98 - fStack_88));
    *(float *)(unaff_EDI + 0xe0) = (float)((float10)1.01 * fVar3);
  } while ((((float10)1.01 * fVar3 < fVar3) ||
           (iVar2 = FUN_00504420(DAT_0075e0a8,&fStack_60), iVar2 != 0)) &&
          (local_b4 = local_b4 - 0.1, local_b4 < 0.0 == (local_b4 == 0.0)));
  *(float *)(unaff_EDI + 0x24) = fStack_a0;
  *(float *)(unaff_EDI + 0x28) = fStack_9c;
  *(float *)(unaff_EDI + 0x2c) = fStack_98;
  *(undefined4 *)(unaff_EDI + 0x30) = uStack_94;
  iVar2 = _rand();
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(unaff_EDI + 0xb8) = fVar1 * 3.051851e-05;
  iVar2 = SUB_0075dc74;
  fVar1 = *(float *)(unaff_EDI + 0xb8);
  if (0.1 <= fVar1) {
    if (0.8 < fVar1) {
      fVar1 = 0.8;
    }
  }
  else {
    fVar1 = 0.1;
  }
  *(float *)(unaff_EDI + 0xb8) = fVar1;
  *(undefined4 *)(*(int *)(unaff_EDI + 4) + 0x18) = 1;
  *(undefined4 *)(unaff_EDI + 0xb0) = 1;
  (**(code **)(**(int **)(iVar2 + 4) + 0x10))(1);
  *(undefined4 *)(unaff_EDI + 0xa4) = 0;
  return;
}

