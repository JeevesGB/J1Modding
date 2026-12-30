// FUN_00487cad at 00487cad

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00487cad(void)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int unaff_EBX;
  int unaff_ESI;
  int iVar9;
  float *pfVar10;
  float10 in_ST0;
  float10 fVar11;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  uint uStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float fStack0000004c;
  int iStack00000050;
  undefined4 uStack00000078;
  undefined4 uStack0000007c;
  undefined4 uStack00000080;
  undefined4 uStack00000084;
  float in_stack_00000088;
  float in_stack_00000090;
  float in_stack_00000098;
  float in_stack_0000009c;
  float in_stack_000000a0;
  float in_stack_000000a8;
  float in_stack_000000b0;
  float in_stack_000000bc;
  float in_stack_000000c0;
  float in_stack_000000cc;
  
  fStack00000018 = (float)in_ST0;
  uVar7 = *(uint *)(unaff_EBX + 0x394);
  uStack00000084 = 0;
  uStack00000080 = 0;
  uStack0000007c = 0;
  uStack00000078 = 0;
  if (uVar7 != 0) {
    iVar9 = uVar7 * 0xcc;
    do {
      uVar7 = uVar7 - 1;
      iVar9 = iVar9 + -0xcc;
      if (uVar7 < *(uint *)(unaff_EBX + 0x394)) {
        iVar8 = *(int *)(unaff_EBX + 0x390) + iVar9;
      }
      else {
        iVar8 = 0;
      }
      *(int *)((int)&stack0x00000078 + *(int *)(*(int *)(iVar8 + 0x6c) + 4) * 4) = iVar8;
    } while (uVar7 != 0);
  }
  iStack00000050 = *(int *)(unaff_ESI + 0x428);
  *(undefined4 *)(unaff_ESI + 0x414) = 0;
  *(undefined4 *)(unaff_ESI + 0x410) = 0;
  *(undefined4 *)(unaff_ESI + 0x418) = 0;
  *(undefined4 *)(unaff_ESI + 0x41c) = 0;
  *(undefined4 *)(unaff_ESI + 0x420) = 0;
  *(undefined4 *)(unaff_ESI + 0x424) = 0;
  *(undefined4 *)(unaff_ESI + 0x428) = 4;
  fStack00000020 = 3.4028235e+38;
  *(undefined4 *)(unaff_ESI + 0x45c) = 0;
  *(undefined4 *)(unaff_ESI + 0x464) = 0;
  uStack00000024 = 0;
  pfVar10 = (float *)(unaff_ESI + 0x218);
  do {
    if (pfVar10[6] != pfVar10[5]) {
      pfVar10[7] = 1.4013e-45;
    }
    piVar2 = *(int **)((int)&stack0x00000078 + uStack00000024 * 4);
    pfVar10[5] = pfVar10[6];
    if ((piVar2 == (int *)0x0) || ((float)piVar2[5] < 0.5)) {
      pfVar10[-6] = 0.0;
      pfVar10[2] = 0.0;
      pfVar10[3] = 0.0;
      pfVar10[4] = 0.0;
      *(int *)(unaff_ESI + 0x428) = *(int *)(unaff_ESI + 0x428) + -1;
    }
    else {
      pfVar3 = (float *)piVar2[1];
      fStack0000004c = DAT_00724444;
      if (pfVar3 != (float *)0x0) {
        fVar4 = *pfVar3;
        pfVar10[-6] = 1.4013e-45;
        pfVar10[6] = fVar4;
        fVar1 = (float)piVar2[0xf];
        fVar5 = (float)piVar2[0xc];
        fVar6 = (float)piVar2[0xd];
        *pfVar10 = (float)piVar2[0xe] * 100.0;
        pfVar10[-2] = fVar5 * 100.0;
        pfVar10[-1] = fVar6 * 100.0;
        pfVar10[1] = fVar1;
        pfVar10[-4] = pfVar10[-5];
        pfVar10[-5] = (float)piVar2[0x19];
        fVar11 = (float10)(**(code **)(*piVar2 + 8))();
        pfVar10[-3] = (float)fVar11;
        if (-50.0 < pfVar3[4]) {
          pfVar10[-1] = pfVar10[-1] - pfVar3[4];
        }
        if (fVar4 == 0.0) {
          *(undefined4 *)(unaff_ESI + 0x468) = 0;
        }
        else {
          fStack0000004c = 10.0;
          fVar1 = (fStack00000018 / _DAT_00724440) * in_stack_000000cc;
          if (0.0 <= fVar1) {
            if (1.0 < fVar1) {
              fVar1 = 1.0;
            }
          }
          else {
            fVar1 = 0.0;
          }
          *(float *)(unaff_ESI + 0x45c) = fVar1;
          if ((*(float *)(&DAT_00724418 + (int)fVar4 * 4) < 0.0) &&
             (*(float *)(&DAT_00724418 + (int)fVar4 * 4) < *(float *)(unaff_ESI + 0x468))) {
            *(float *)(unaff_ESI + 0x468) = *(float *)(unaff_ESI + 0x468) - 0.1;
          }
          fVar4 = *(float *)(unaff_ESI + 0x468);
          if ((uStack00000024 == 0) || (uStack00000024 == 1)) {
            fVar4 = fVar4 * _DAT_00724414;
          }
          in_stack_000000bc = in_stack_00000040 * fVar4;
          in_stack_000000c0 = in_stack_00000044 * fVar4;
          fStack00000028 = in_stack_0000003c * fVar4 * fStack00000018;
          fStack0000002c = in_stack_000000bc * fStack00000018;
          fStack00000030 = in_stack_000000c0 * fStack00000018;
          iVar9 = _rand();
          fVar4 = (float)iVar9;
          if (iVar9 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          if (fVar4 * 3.051851e-05 < fVar1) {
            *(undefined4 *)(unaff_ESI + 0x464) = 1;
            _rand();
            _rand();
            iVar9 = _rand();
            fVar1 = (float)iVar9;
            if (iVar9 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            fVar1 = (fVar1 * 3.051851e-05 - 0.5) * _DAT_00724410;
            fStack00000028 = fStack00000028 + fVar1;
            fStack0000002c = fStack0000002c + fVar1;
            fStack00000030 = fStack00000030 + fVar1;
          }
          iVar9 = *(int *)(unaff_ESI + 0x168);
          in_stack_00000098 =
               (float)piVar2[0xd] * fStack00000030 - (float)piVar2[0xe] * fStack0000002c;
          in_stack_0000009c =
               (float)piVar2[0xe] * fStack00000028 - fStack00000030 * (float)piVar2[0xc];
          fVar1 = in_stack_0000009c * _DAT_0072440c;
          fVar4 = in_stack_00000098 * _DAT_00724408;
          in_stack_000000a0 =
               (fStack0000002c * (float)piVar2[0xc] - (float)piVar2[0xd] * fStack00000028) *
               _DAT_00724408;
          *(float *)(iVar9 + 0x278) = fStack00000028 + *(float *)(iVar9 + 0x278);
          *(float *)(iVar9 + 0x27c) = fStack0000002c + *(float *)(iVar9 + 0x27c);
          *(float *)(iVar9 + 0x280) = fStack00000030 + *(float *)(iVar9 + 0x280);
          iVar9 = *(int *)(unaff_ESI + 0x168);
          *(float *)(iVar9 + 0x288) = fVar4 + *(float *)(iVar9 + 0x288);
          *(float *)(iVar9 + 0x28c) = fVar1 + *(float *)(iVar9 + 0x28c);
          *(float *)(iVar9 + 0x290) = in_stack_000000a0 + *(float *)(iVar9 + 0x290);
        }
      }
      if (pfVar10[-1] < fStack00000020) {
        fStack00000020 = pfVar10[-1];
      }
      fVar11 = (float10)FUN_00407c80((float)piVar2[0x16] * (float)piVar2[0x16] +
                                     (float)piVar2[0x15] * (float)piVar2[0x15] +
                                     (float)piVar2[0x14] * (float)piVar2[0x14]);
      fVar4 = (float)piVar2[0x1c];
      fVar1 = (float)fVar11;
      fVar11 = (float10)FUN_00407c80(fVar1);
      fVar11 = (float10)1.0 / fVar11;
      in_stack_000000b0 = (float)piVar2[0x29];
      in_stack_000000a8 = (float)((float10)(float)piVar2[0x27] * fVar11);
      fVar11 = (float10)FUN_00407c80((float)((float10)(float)piVar2[0x28] * fVar11 *
                                             (float10)(float)piVar2[0x28] * fVar11 +
                                            (float10)in_stack_000000b0 * fVar11 *
                                            (float10)in_stack_000000b0 * fVar11 +
                                            (float10)in_stack_000000a8 * (float10)in_stack_000000a8)
                                    );
      fStack00000014 = (float)(fVar11 * (float10)30.0);
      if (fVar11 * (float10)30.0 < (float10)fStack0000004c) {
        fStack00000014 = 0.0;
      }
      in_stack_00000090 = (float)piVar2[0x29];
      fVar5 = 1.0 / fVar1;
      in_stack_00000088 = (float)piVar2[0x27] * fVar5;
      fVar11 = (float10)FUN_00407c80((float)piVar2[0x28] * fVar5 * (float)piVar2[0x28] * fVar5 +
                                     in_stack_00000090 * fVar5 * in_stack_00000090 * fVar5 +
                                     in_stack_00000088 * in_stack_00000088);
      fVar11 = fVar11 * (float10)40.0;
      if (fVar11 < (float10)_DAT_00724404) {
        fVar11 = (float10)0.0;
      }
      fStack0000001c = 0.0;
      if (_DAT_00724400 < fVar1) {
        fStack0000001c = ABS(in_stack_00000088);
        if (0.0 <= fStack0000001c) {
          if (1.0 < fStack0000001c) {
            fStack0000001c = 1.0;
          }
        }
        else {
          fStack0000001c = 0.0;
        }
      }
      pfVar10[4] = fStack0000001c;
      *(float *)(unaff_ESI + 0x418) = fStack0000001c + *(float *)(unaff_ESI + 0x418);
      if (*(float *)(unaff_ESI + 0x424) < fStack0000001c) {
        *(float *)(unaff_ESI + 0x424) = fStack0000001c;
      }
      fVar11 = ((fVar11 - (float10)_DAT_007243f4) / (float10)_DAT_007243f0) *
               ((float10)_DAT_007243f8 /
               (((float10)fVar1 - (float10)_DAT_007243fc) *
                ((float10)fVar1 - (float10)_DAT_007243fc) + (float10)_DAT_007243f8)) *
               (float10)fVar4;
      if ((float10)0.0 <= fVar11) {
        if ((float10)1.0 < fVar11) {
          fVar11 = (float10)1.0;
        }
      }
      else {
        fVar11 = (float10)0.0;
      }
      if (fVar1 < _DAT_007243e4) {
        fVar11 = (float10)0.0;
      }
      pfVar10[2] = (float)(fVar11 * (float10)_DAT_007243e8 +
                          (float10)_DAT_007243ec * (float10)pfVar10[2]);
      *(float *)(unaff_ESI + 0x410) = (float)(fVar11 + (float10)*(float *)(unaff_ESI + 0x410));
      if ((float10)*(float *)(unaff_ESI + 0x41c) < fVar11) {
        *(float *)(unaff_ESI + 0x41c) = (float)fVar11;
      }
      fVar4 = ((fStack00000014 - _DAT_007243dc) / _DAT_007243d4) * (1.0 / _DAT_007243e0) * fVar1 *
              fVar4;
      if (fVar1 < _DAT_007243d8) {
        fVar4 = 0.0;
      }
      fVar4 = fVar4 - pfVar10[2];
      if (0.0 <= fVar4) {
        if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
      }
      else {
        fVar4 = 0.0;
      }
      pfVar10[3] = pfVar10[3] * 0.3 + fVar4 * 0.7;
      *(float *)(unaff_ESI + 0x414) = fVar4 + *(float *)(unaff_ESI + 0x414);
      if (fVar4 <= *(float *)(unaff_ESI + 0x420)) {
        *(float *)(unaff_ESI + 0x16c) = fStack00000020;
      }
      else {
        *(float *)(unaff_ESI + 0x420) = fVar4;
        *(float *)(unaff_ESI + 0x16c) = fStack00000020;
      }
    }
    uStack00000024 = uStack00000024 + 1;
    pfVar10 = pfVar10 + 0x27;
  } while (uStack00000024 < 4);
  *(undefined4 *)(unaff_ESI + 0x42c) = 0;
  if ((*(int *)(unaff_ESI + 0x428) == 2) &&
     (((*(int *)(unaff_ESI + 0x200) == 0 && (*(int *)(unaff_ESI + 0x338) == 0)) ||
      ((*(int *)(unaff_ESI + 0x29c) == 0 && (*(int *)(unaff_ESI + 0x3d4) == 0)))))) {
    *(undefined4 *)(unaff_ESI + 0x42c) = 1;
  }
  if (*(int *)(unaff_ESI + 0x428) < 2) {
    *(float *)(unaff_ESI + 0x4e0) = in_stack_000000cc + *(float *)(unaff_ESI + 0x4e0);
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x4e0) = 0;
  }
  if (((4.0 < *(float *)(unaff_ESI + 0x4e0)) &&
      (FUN_00486d50(unaff_ESI), *(int *)(unaff_ESI + 8) == 0)) &&
     (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) == 1)) {
    *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x3c) + 8) + 0x10c) = 0x3f800000;
  }
  *(float *)(unaff_ESI + 0x414) = *(float *)(unaff_ESI + 0x414) * 0.25;
  *(float *)(unaff_ESI + 0x410) = *(float *)(unaff_ESI + 0x410) * 0.25;
  *(uint *)(unaff_ESI + 0x178) = (uint)(iStack00000050 < *(int *)(unaff_ESI + 0x428));
  *(float *)(unaff_ESI + 0x418) = *(float *)(unaff_ESI + 0x418) * 0.25;
  if (*(int *)(unaff_ESI + 100) != 0) {
    FUN_00492100(in_stack_000000cc);
  }
  return;
}

