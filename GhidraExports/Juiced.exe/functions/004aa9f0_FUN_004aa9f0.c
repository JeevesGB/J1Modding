// FUN_004aa9f0 at 004aa9f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004aace0) */
/* WARNING: Removing unreachable block (ram,0x004aad09) */
/* WARNING: Removing unreachable block (ram,0x004aac00) */
/* WARNING: Removing unreachable block (ram,0x004aac2a) */
/* WARNING: Removing unreachable block (ram,0x004aad59) */
/* WARNING: Removing unreachable block (ram,0x004aad74) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004aa9f0(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  undefined1 *puVar10;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_14 [16];
  undefined4 local_4;
  
  iVar7 = SUB_0075dc74;
  local_4 = DAT_0070374c;
  iVar8 = 0;
  if ((*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) != 0) && (DAT_0075df6c == 0)) {
    param_1[5] = 0x3e800000;
    return;
  }
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  if (0 < (int)(param_1[1] - *param_1 & 0xfffffffcU)) {
    do {
      iVar7 = *(int *)(*(int *)(iVar7 + 0x80) + 0x60);
      iVar3 = *(int *)(*param_1 + iVar8 * 4);
      FUN_004b03e0();
      if (((*(int *)(iVar3 + 0xc) != 0) && (*(int *)(iVar3 + 0x144) == 0)) &&
         (iVar4 = (**(code **)**(undefined4 **)(iVar3 + 8))(), iVar4 != 0)) {
        *(int *)(iVar7 + 0x438) = iVar3;
        *(int *)(iVar7 + 0x434) = iVar3;
      }
      iVar8 = iVar8 + 1;
      iVar7 = SUB_0075dc74;
    } while (iVar8 < param_1[1] - *param_1 >> 2);
  }
  if (*(int *)(*(int *)(iVar7 + 0x6c) + 4) != 4) {
    param_1[6] = 0x41200000;
  }
  if ((float)param_1[6] < 0.0 != ((float)param_1[6] == 0.0)) {
    return;
  }
  if (param_1[0xf0] == 0) {
    iVar8 = *(int *)(iVar7 + 0x34);
    param_1[0xf1] = *(int *)**(undefined4 **)(iVar8 + 0xc);
    iVar8 = *(int *)(*(int *)**(undefined4 **)(iVar8 + 0xc) + 4);
    param_1[0xf0] = iVar8;
    if (iVar8 == 0) {
      iVar8 = *(int *)(*(int *)(iVar7 + 0x34) + 0x10);
      if ((int)(*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) & 0xfffffffcU) < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = **(int **)(iVar8 + 8);
      }
      param_1[0xf0] = iVar8;
      if (iVar8 == 0) {
        return;
      }
    }
    iVar8 = FUN_0048cc40();
    param_1[0x10] = (int)((float)iVar8 * 5e-05);
    if ((float)iVar8 * 5e-05 < 1.0) {
      param_1[0x10] = 0x3f800000;
    }
    if (3.0 < (float)param_1[0x10]) {
      param_1[0x10] = 0x40400000;
    }
    if (*(int *)(*(int *)(param_1[0xf0] + 0x4e4) + 0xb4) == 0) {
      fVar9 = (float10)0.0;
    }
    else {
      fVar9 = (float10)FUN_00557730();
    }
    fVar9 = ((float10)1.0 - fVar9) * (float10)(float)param_1[0x10];
    param_1[0x10] = (int)(float)fVar9;
    if (fVar9 < (float10)0.3) {
      param_1[0x10] = 0x3e99999a;
    }
    if ((*(int **)(iVar7 + 0x6c))[1] == 4) {
      if (**(int **)(iVar7 + 0x6c) == 0) {
        puVar10 = auStack_14;
        uVar5 = FUN_0042b1e0();
        FUN_004a3a30(uVar5,puVar10);
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if (**(int **)(iVar7 + 0x6c) != 2) {
        FUN_0059c000(" x%.1f",(double)(float)param_1[0x10]);
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      iVar7 = *(int *)(iVar7 + 0x80);
      iVar8 = FUN_004a6420();
      if (*(char *)(iVar8 + 6) == -1) {
        iVar7 = FUN_004aa500();
      }
      else {
        iVar7 = *(int *)(*(int *)(iVar7 + 8 + *(char *)(iVar8 + 0xc) * 4) + 0x2e0 +
                        *(char *)(iVar8 + 6) * 0x1c);
      }
      FUN_004a3a30((int)ROUND((float10)iVar7),auStack_14);
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    param_1[0x10] = 0x3f800000;
  }
  param_1[0x10b] = 0;
  fVar1 = *(float *)(*(int *)(*(int *)(param_1[0xf0] + 0x494) + 4) + 0x38);
  if (fVar1 < 0.0 == (fVar1 == 0.0)) {
    if (DAT_0075df6c != 0) {
      thunk_FUN_01065740();
    }
  }
  else {
    fVar1 = *(float *)(*(int *)(iVar7 + 4) + 0x1c);
    param_1[8] = (int)fVar1;
    fVar1 = (float)param_1[6] - fVar1;
    param_1[6] = (int)fVar1;
    if (fVar1 < 0.0) {
      fVar1 = (float)param_1[9];
      param_1[0xb] = 0;
      fVar2 = (float)param_1[10];
      param_1[10] = 0;
      param_1[9] = (int)(fVar1 + fVar2);
      param_1[0xc] = (int)(fVar1 + fVar2 + (float)param_1[0xc]);
    }
    if (((DAT_0075df6c != 0) && (*(int *)(*(int *)(iVar7 + 0x6c) + 4) == 4)) &&
       ((float)param_1[6] < 0.0)) {
      FUN_004ab3a0();
    }
  }
  puVar6 = (undefined4 *)FUN_00407b20();
  _DAT_00767a04 = *puVar6;
  _DAT_00767a08 = puVar6[1];
  _DAT_00767a0c = puVar6[2];
  _DAT_00767a10 = puVar6[3];
  param_1[0xf2] = (int)((float)param_1[0xf2] - (float)param_1[8]);
  param_1[0xf7] = (int)((float)param_1[8] + (float)param_1[0xf7]);
  param_1[0xf8] = (int)((float)param_1[0xf8] + (float)param_1[8]);
  param_1[0xf9] = (int)((float)param_1[8] + (float)param_1[0xf9]);
  param_1[0xfa] = (int)((float)param_1[0xfa] + (float)param_1[8]);
  iVar7 = FUN_004b0380();
  if ((iVar7 == 0) || (4.0 <= *(float *)(iVar7 + 0x130))) {
switchD_004aaed7_default:
    fVar1 = 1.0;
  }
  else {
    switch(*(undefined4 *)(iVar7 + 0x128)) {
    case 0:
    case 1:
    case 2:
      fVar1 = 1.0;
      break;
    case 3:
    case 4:
    case 5:
      fVar1 = 0.9;
      break;
    default:
      goto switchD_004aaed7_default;
    }
  }
  param_1[0x100] =
       (int)((fVar1 * (float)param_1[0xff] - (float)param_1[0x100]) * 0.2 + (float)param_1[0x100]);
  iVar7 = SUB_0075dc74;
  fVar1 = (float)param_1[0x100];
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  param_1[0x100] = (int)fVar1;
  if ((*(int *)(*(int *)(iVar7 + 0x6c) + 4) == 4) &&
     (0.5 < *(float *)(*(int *)(iVar7 + 100) + 0x58))) {
    iVar8 = *(int *)(iVar7 + 0x48);
    fVar1 = *(float *)(*(int *)(iVar7 + 100) + 0x54) * (float)param_1[0x100];
    if ((*(int **)(iVar8 + 8) != (int *)0x0) && (*(int *)(iVar8 + 0x10) != 0)) {
      (**(code **)(**(int **)(iVar8 + 8) + 0x40))(*(int *)(iVar8 + 0x10),fVar1);
      *(float *)(iVar8 + 0x18) = fVar1;
      *(float *)(iVar8 + 0x1c) = fVar1;
    }
  }
  FUN_004ac6c0();
  FUN_004ac930();
  FUN_004acbe0();
  FUN_004ace90();
  FUN_004ad140();
  FUN_004ad3f0();
  FUN_004ad8a0(param_1);
  FUN_004addb0(param_1);
  FUN_004ae2c0(param_1);
  FUN_004ae770(param_1);
  FUN_004aec20();
  FUN_004af160();
  FUN_004af5d0();
  FUN_004afa40();
  FUN_004afd70();
  FUN_004ab970();
  FUN_004ab680();
  if ((0.0 < (float)param_1[10]) && (0.0 < (float)param_1[9])) {
    fVar1 = (float)param_1[9];
    param_1[9] = 0;
    param_1[0xc] = (int)((float)param_1[0xc] + fVar1);
  }
  iVar7 = SUB_0075dc74;
  param_1[0xc] = (int)((float)param_1[9] * 0.05 + (float)param_1[0xc]);
  param_1[9] = (int)((float)param_1[9] - (float)param_1[9] * 0.05);
  param_1[0xe] = (int)((float)param_1[0xe] - *(float *)(*(int *)(iVar7 + 4) + 0x1c));
  if ((float)param_1[0xc] < 0.0) {
    param_1[0xc] = 0;
  }
  if (*(int *)(*(int *)(iVar7 + 0x6c) + 4) == 4) {
    if ((float)param_1[6] < (float)param_1[7]) {
      if ((*(int *)(iVar7 + 0x3c) != 0) && (*(int *)(*(int *)(iVar7 + 0x34) + 0x20) == 0)) {
        FUN_005a86c0("warning",DAT_007177d4);
        iVar7 = SUB_0075dc74;
      }
      param_1[7] = (int)((float)param_1[7] - 1.0);
    }
    if (((int)ROUND((float)param_1[0xd]) != (int)ROUND((float)param_1[0xc])) &&
       ((float)param_1[0xe] < 0.0)) {
      param_1[0xd] = param_1[0xc];
      if ((*(int *)(iVar7 + 0x3c) != 0) && (*(int *)(*(int *)(iVar7 + 0x34) + 0x20) == 0)) {
        FUN_005a86c0("count",DAT_007177d4);
        iVar7 = SUB_0075dc74;
      }
      param_1[0xe] = 0x3d4ccccd;
    }
    if (*(int *)(*(int *)(iVar7 + 0x6c) + 4) == 4) {
      if ((((int)ROUND((float)param_1[10]) <= (int)ROUND((float)param_1[0xb])) ||
          (0.0 <= (float)param_1[0xe])) || ((float)param_1[0xb] == 0.0)) {
        param_1[0xb] = param_1[10];
      }
      else {
        param_1[0xb] = param_1[10];
        if ((*(int *)(iVar7 + 0x3c) != 0) && (*(int *)(*(int *)(iVar7 + 0x34) + 0x20) == 0)) {
          FUN_005a86c0("swoosh",DAT_007177d4);
          iVar7 = SUB_0075dc74;
        }
        param_1[0xe] = 0x3d4ccccd;
      }
    }
  }
  if (DAT_0075df6c != 0) {
    fVar1 = (float)param_1[8];
    if (0.0 <= fVar1) {
      if (0.04 < fVar1) {
        fVar1 = 0.04;
      }
    }
    else {
      fVar1 = 0.0;
    }
    _DAT_0079d7e8 = fVar1 + _DAT_0079d7e8;
    if ((2.0 < _DAT_0079d7e8) || ((float)param_1[6] < 0.25)) {
      fVar1 = (float)param_1[0xc];
      _DAT_0079d7e8 = 0.0;
      iVar7 = thunk_FUN_0105de20();
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0xe8) = (int)ROUND(fVar1);
        auStack_24[0] = 0x19;
        uStack_20 = 0;
        iStack_1c = (int)ROUND(fVar1);
        FUN_00598f30(0xfffffffe,auStack_24,0xc,0);
      }
      thunk_FUN_01065740();
      iVar7 = SUB_0075dc74;
    }
  }
  if (0.0 < (float)param_1[0xf]) {
    fVar1 = (float)param_1[0xf] - (float)param_1[8];
    param_1[0xf] = (int)fVar1;
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      fVar1 = (float)param_1[10];
      param_1[10] = 0;
      param_1[9] = (int)((float)param_1[9] + fVar1);
    }
  }
  if (*(int *)(*(int *)(iVar7 + 0x6c) + 4) == 4) {
    if (param_1[0xfb] == 0x19) {
      if (DAT_007245c8 != 0) {
        if (*(int *)(iVar7 + 0x3c) != 0) {
          FUN_00456200(&DAT_007661b0,0x40200000);
        }
        DAT_007245c8 = 0;
        return;
      }
    }
    else {
      DAT_007245c8 = 1;
    }
  }
  return;
}

