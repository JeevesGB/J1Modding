// FUN_00494630 at 00494630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00494630(void)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int unaff_ESI;
  int *piVar8;
  bool bVar9;
  float *local_c;
  float local_8;
  
  iVar6 = SUB_0075dc74;
  fVar4 = *(float *)(unaff_ESI + 0x140) + *(float *)(unaff_ESI + 0x114);
  fVar1 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  uVar2 = *(undefined4 *)(unaff_ESI + 0x11c);
  *(float *)(unaff_ESI + 0x114) = fVar4;
  *(float *)(unaff_ESI + 0x11c) = fVar4;
  *(undefined4 *)(unaff_ESI + 0x120) = uVar2;
  uVar2 = DAT_0071689c;
  uVar3 = *(uint *)(*(int *)(*(int *)(unaff_ESI + 4) + 0x168) + 0x368);
  uVar7 = 0;
  if (((*(int *)(unaff_ESI + 0x178) == 1) && (*(int *)(unaff_ESI + 0x174) == 0)) &&
     (*(int *)(unaff_ESI + 0x170) == 0)) {
    *(undefined4 *)(unaff_ESI + 0x160) = 1;
    *(undefined4 *)(unaff_ESI + 0x164) = 0;
    *(uint *)(unaff_ESI + 0x168) = (uint)(uVar3 < *(int *)(unaff_ESI + 0x16c) - 1U);
    *(undefined4 *)(unaff_ESI + 0x15c) = uVar2;
    *(undefined4 *)(unaff_ESI + 0x150) = 0;
    iVar5 = _rand();
    iVar6 = SUB_0075dc74;
    fVar4 = (float)iVar5;
    if (iVar5 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    *(float *)(unaff_ESI + 0x154) = (fVar4 * 3.051851e-05 + 1.5) * *(float *)(unaff_ESI + 0x158);
  }
  if ((*(int *)(unaff_ESI + 0x160) != 0) &&
     (fVar1 = *(float *)(unaff_ESI + 0x15c) - fVar1, *(float *)(unaff_ESI + 0x15c) = fVar1,
     fVar1 < 0.0)) {
    if (*(float *)(unaff_ESI + 0x150) <= *(float *)(unaff_ESI + 0x154)) {
      *(undefined4 *)(unaff_ESI + 0x160) = 0;
      *(undefined4 *)(unaff_ESI + 0x164) = 1;
    }
    else {
      *(float *)(unaff_ESI + 0x150) =
           *(float *)(unaff_ESI + 0x150) - _DAT_007168a0 * *(float *)(*(int *)(iVar6 + 4) + 0x1c);
    }
  }
  if (*(int *)(unaff_ESI + 0x164) != 0) {
    if (0.0 <= *(float *)(unaff_ESI + 0x150)) {
      *(undefined4 *)(unaff_ESI + 0x150) = 0;
      *(undefined4 *)(unaff_ESI + 0x164) = 0;
      if (0 < *(int *)(unaff_ESI + 0x168)) {
        *(undefined4 *)(unaff_ESI + 0x160) = 1;
        iVar6 = _rand();
        fVar1 = (float)iVar6;
        if (iVar6 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        *(int *)(unaff_ESI + 0x168) = *(int *)(unaff_ESI + 0x168) + -1;
        *(float *)(unaff_ESI + 0x154) =
             (fVar1 * 1.5259255e-05 + 0.5) * *(float *)(unaff_ESI + 0x158);
      }
    }
    else {
      *(float *)(unaff_ESI + 0x150) =
           _DAT_007168a4 * *(float *)(*(int *)(iVar6 + 4) + 0x1c) + *(float *)(unaff_ESI + 0x150);
    }
  }
  *(float *)(unaff_ESI + 0x114) = *(float *)(unaff_ESI + 0x150) + *(float *)(unaff_ESI + 0x114);
  fVar1 = *(float *)(unaff_ESI + 0x114);
  fVar4 = *(float *)(unaff_ESI + 0x124);
  if ((*(float *)(unaff_ESI + 0x124) <= fVar1) &&
     (fVar4 = fVar1, *(float *)(unaff_ESI + 0x128) < fVar1)) {
    fVar4 = *(float *)(unaff_ESI + 0x128);
  }
  bVar9 = DAT_0079d7b8 == 0;
  *(float *)(unaff_ESI + 0x114) = fVar4;
  if (bVar9) {
    local_8 = *(float *)(unaff_ESI + 0x114);
  }
  else {
    fVar1 = (*(float *)(unaff_ESI + 0x114) - *(float *)(unaff_ESI + 0x124)) /
            (*(float *)(unaff_ESI + 0x128) - *(float *)(unaff_ESI + 0x124));
    if (1.0 <= fVar1) {
      fVar4 = 1.0;
    }
    else {
      fVar4 = 1.0 - (1.0 - fVar1 * fVar1);
    }
    fVar1 = (fVar1 - 0.5) + (fVar1 - 0.5);
    local_8 = ((1.0 - fVar1 * fVar1) / _DAT_0072452c + fVar4) * *(float *)(unaff_ESI + 0x128) *
              _DAT_00716948 + *(float *)(unaff_ESI + 0x124);
  }
  if (*(int *)(unaff_ESI + 0x7c) != 0) {
    local_c = (float *)(unaff_ESI + 0x1bc);
    piVar8 = (int *)(unaff_ESI + 0x54);
    do {
      fVar1 = *local_c;
      if (piVar8[-5] != 0) {
        (**(code **)(*(int *)piVar8[-5] + 0x20))
                  (*(int *)(unaff_ESI + 0xc) + (int)ROUND(local_8 * fVar1));
      }
      if (*piVar8 != 0) {
        (**(code **)(*(int *)*piVar8 + 0x20))
                  (*(int *)(unaff_ESI + 0xc) + (int)ROUND(local_8 * fVar1));
      }
      local_c = local_c + 3;
      uVar7 = uVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar7 < *(uint *)(unaff_ESI + 0x7c));
  }
  return;
}

