// FUN_00405396 at 00405396

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00405396(undefined4 param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float unaff_EBP;
  float fVar11;
  undefined4 *unaff_EDI;
  float fStack00000018;
  float fStack0000001c;
  float in_stack_00000020;
  float fStack00000028;
  float fStack0000002c;
  undefined4 in_stack_00000030;
  float in_stack_00000044;
  float fStack00000048;
  float fStack00000054;
  float fStack00000058;
  float fStack0000005c;
  float in_stack_00000064;
  float fStack00000068;
  float fStack0000006c;
  undefined4 uVar12;
  
  fVar4 = 0.0;
  iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(param_2 + 0x34) + 0x10) + 0x1c) + 0x30);
  fVar8 = *(float *)(iVar10 + 0xac);
  fVar11 = 0.0;
  fStack00000028 = 0.0;
  fStack0000002c = 0.0;
  if (3 < (int)fVar8) {
    iVar9 = ((int)fVar8 - 4U >> 2) + 1;
    fVar7 = 1.0 / (float)(int)fVar8;
    pfVar5 = (float *)(iVar10 + 0x54);
    fVar11 = (float)(iVar9 * 4);
    fVar4 = 0.0;
    do {
      fVar4 = fVar7 * pfVar5[10] +
              fVar7 * pfVar5[6] + fVar7 * pfVar5[2] + fVar4 + fVar7 * pfVar5[-2];
      fStack00000028 =
           pfVar5[0xb] * fVar7 +
           pfVar5[7] * fVar7 + pfVar5[3] * fVar7 + pfVar5[-1] * fVar7 + fStack00000028;
      fStack0000002c =
           pfVar5[0xc] * fVar7 +
           pfVar5[8] * fVar7 + pfVar5[4] * fVar7 + *pfVar5 * fVar7 + fStack0000002c;
      pfVar5 = pfVar5 + 0x10;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    unaff_EBP = 0.0;
  }
  if ((uint)fVar11 < (uint)fVar8) {
    fVar7 = 1.0 / (float)(int)fVar8;
    pfVar5 = (float *)((int)fVar11 * 0x10 + 0x54 + iVar10);
    iVar9 = (int)fVar8 - (int)fVar11;
    do {
      pfVar1 = pfVar5 + -2;
      fVar11 = *pfVar5;
      pfVar2 = pfVar5 + -1;
      pfVar5 = pfVar5 + 4;
      iVar9 = iVar9 + -1;
      fVar4 = fVar7 * *pfVar1 + fVar4;
      fStack00000028 = *pfVar2 * fVar7 + fStack00000028;
      fStack0000002c = fVar11 * fVar7 + fStack0000002c;
    } while (iVar9 != 0);
  }
  fVar11 = 0.0;
  fStack00000018 = 0.0;
  fStack0000001c = fVar8;
  if (3 < (int)fVar8) {
    iVar9 = ((int)fVar8 - 4U >> 2) + 1;
    pfVar5 = (float *)(iVar10 + 0x54);
    unaff_EBP = (float)(iVar9 * 4);
    do {
      fVar7 = (fStack00000028 - pfVar5[-1]) * 0.0;
      fVar6 = ABS((fStack0000002c - *pfVar5) * in_stack_00000044 +
                  (fVar4 - pfVar5[-2]) * in_stack_00000064 + fVar7);
      fVar7 = ABS((fVar4 - pfVar5[-2]) * in_stack_00000044 +
                  (fStack0000002c - *pfVar5) * in_stack_00000020 + fVar7);
      if (fStack00000018 < fVar6) {
        fStack00000018 = fVar6;
      }
      if (fVar11 < fVar7) {
        fVar11 = fVar7;
      }
      fVar7 = (fStack00000028 - pfVar5[3]) * 0.0;
      fVar6 = ABS((fStack0000002c - pfVar5[4]) * in_stack_00000044 +
                  (fVar4 - pfVar5[2]) * in_stack_00000064 + fVar7);
      fVar7 = ABS((fVar4 - pfVar5[2]) * in_stack_00000044 +
                  (fStack0000002c - pfVar5[4]) * in_stack_00000020 + fVar7);
      if (fStack00000018 < fVar6) {
        fStack00000018 = fVar6;
      }
      if (fVar11 < fVar7) {
        fVar11 = fVar7;
      }
      fVar7 = (fStack00000028 - pfVar5[7]) * 0.0;
      fVar6 = ABS((fStack0000002c - pfVar5[8]) * in_stack_00000044 +
                  (fVar4 - pfVar5[6]) * in_stack_00000064 + fVar7);
      fVar7 = ABS((fVar4 - pfVar5[6]) * in_stack_00000044 +
                  (fStack0000002c - pfVar5[8]) * in_stack_00000020 + fVar7);
      if (fStack00000018 < fVar6) {
        fStack00000018 = fVar6;
      }
      if (fVar11 < fVar7) {
        fVar11 = fVar7;
      }
      fStack0000001c = (fStack00000028 - pfVar5[0xb]) * 0.0;
      fVar7 = ABS((fStack0000002c - pfVar5[0xc]) * in_stack_00000044 +
                  (fVar4 - pfVar5[10]) * in_stack_00000064 + fStack0000001c);
      fStack0000001c =
           (fVar4 - pfVar5[10]) * in_stack_00000044 +
           (fStack0000002c - pfVar5[0xc]) * in_stack_00000020 + fStack0000001c;
      if (fStack00000018 < fVar7) {
        fStack00000018 = fVar7;
      }
      if (fVar11 < ABS(fStack0000001c)) {
        fVar11 = ABS(fStack0000001c);
      }
      pfVar5 = pfVar5 + 0x10;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if ((uint)unaff_EBP < (uint)fVar8) {
    pfVar5 = (float *)((int)unaff_EBP * 0x10 + 0x54 + iVar10);
    iVar10 = (int)fVar8 - (int)unaff_EBP;
    do {
      fStack0000001c = (fStack00000028 - pfVar5[-1]) * 0.0;
      fVar8 = ABS((fStack0000002c - *pfVar5) * in_stack_00000044 +
                  (fVar4 - pfVar5[-2]) * in_stack_00000064 + fStack0000001c);
      fStack0000001c =
           (fVar4 - pfVar5[-2]) * in_stack_00000044 + (fStack0000002c - *pfVar5) * in_stack_00000020
           + fStack0000001c;
      if (fStack00000018 < fVar8) {
        fStack00000018 = fVar8;
      }
      if (fVar11 < ABS(fStack0000001c)) {
        fVar11 = ABS(fStack0000001c);
      }
      pfVar5 = pfVar5 + 4;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  fStack00000054 = in_stack_00000064 * fStack00000018;
  unaff_EDI[0x45] = in_stack_00000030;
  pfVar5 = (float *)(unaff_EDI + 0x43);
  fStack00000058 = fStack00000018 * 0.0;
  fStack0000005c = fStack00000018 * in_stack_00000044;
  fVar11 = fVar11 + _DAT_00710484;
  fVar4 = fVar4 + in_stack_00000044 * fVar11;
  fStack00000048 = fVar11 * 0.0 + fStack00000028;
  fStack0000006c = fVar11 * in_stack_00000020 + fStack0000002c;
  unaff_EDI[0x44] = fStack0000006c + fStack0000005c;
  unaff_EDI[0x42] = fVar4 + fStack00000054;
  unaff_EDI[0x43] = fStack00000048 + fStack00000058;
  unaff_EDI[0x49] = in_stack_00000030;
  fStack0000006c = fStack0000006c - fStack0000005c;
  unaff_EDI[0x48] = fStack0000006c;
  unaff_EDI[0x46] = fVar4 - fStack00000054;
  unaff_EDI[0x47] = fStack00000048 - fStack00000058;
  fStack00000068 = fStack00000048;
  thunk_FUN_004069dd(pfVar5,0);
  thunk_FUN_004069dd(unaff_EDI + 0x47,0);
  fVar11 = _DAT_00710528 + *pfVar5;
  unaff_EDI[0x4a] = 0;
  *pfVar5 = fVar11;
  unaff_EDI[0x47] = _DAT_00710528 + (float)unaff_EDI[0x47];
  unaff_EDI[9] = unaff_EDI[0x42];
  unaff_EDI[10] = unaff_EDI[0x43];
  iVar10 = SUB_0075dc74;
  unaff_EDI[0xb] = unaff_EDI[0x44];
  unaff_EDI[0xc] = unaff_EDI[0x45];
  *(undefined4 *)(*(int *)(*(int *)(iVar10 + 0x3c) + 8) + 0x10c) = 0x3f800000;
  uVar12 = DAT_0071047c;
  fStack00000048 = (float)unaff_EDI[0x43];
  fStack0000005c = (float)unaff_EDI[0x4a];
  fStack00000054 = ((float)unaff_EDI[0x46] - (float)unaff_EDI[0x42]) * fStack0000005c;
  fStack00000058 = ((float)unaff_EDI[0x47] - (float)unaff_EDI[0x43]) * fStack0000005c;
  fStack0000005c = ((float)unaff_EDI[0x48] - (float)unaff_EDI[0x44]) * fStack0000005c;
  unaff_EDI[0xb] = (float)unaff_EDI[0x44] + fStack0000005c;
  unaff_EDI[9] = (float)unaff_EDI[0x42] + fStack00000054;
  unaff_EDI[10] = fStack00000048 + fStack00000058;
  unaff_EDI[0xc] = unaff_EDI[0x45];
  fVar11 = _DAT_00710480;
  unaff_EDI[0x2e] = uVar12;
  unaff_EDI[0x4a] = fVar11 * (float)unaff_EDI[0x34] + (float)unaff_EDI[0x4a];
  (**(code **)(*(int *)*unaff_EDI + 0x1c))(0x49f42400);
  (**(code **)(*(int *)*unaff_EDI + 0x14))((float)unaff_EDI[0x2e] * 1.1623551,0);
  FUN_00403740(unaff_EDI[0x4b],unaff_EDI[0x4c],unaff_EDI[0x4d],unaff_EDI[0x4e]);
  unaff_EDI[0x29] = 0;
  if (1.0 < (float)unaff_EDI[0x4a]) {
    piVar3 = *(int **)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x18);
    if (piVar3 == (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c);
    }
    else {
      uVar12 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c + *piVar3 * 4);
    }
    thunk_FUN_0105c4d0(uVar12,1);
    unaff_EDI[0x29] = 1;
  }
  if (*(float *)(*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10) + 0x1c) + 0x38) < 4.0) {
    if ((DAT_0075df6c == 0) || (DAT_0075df7c == 0)) {
      piVar3 = *(int **)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x18);
      if (piVar3 == (int *)0x0) {
        uVar12 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c);
      }
      else {
        uVar12 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c + *piVar3 * 4);
      }
    }
    else {
      uVar12 = 0;
    }
    thunk_FUN_0105c4d0(uVar12,1);
    unaff_EDI[0x29] = 1;
  }
  return;
}

