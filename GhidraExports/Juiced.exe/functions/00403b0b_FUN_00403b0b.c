// FUN_00403b0b at 00403b0b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403b0b(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  int unaff_EBX;
  float10 fVar4;
  float10 fVar5;
  float fStack00000004;
  float fStack00000008;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  undefined4 in_stack_00000020;
  float fStack0000002c;
  
  if ((DAT_007a1904 & (byte)in_EAX) == 0) {
    _DAT_007a1904 = _DAT_007a1904 | in_EAX;
  }
  fStack0000002c = *(float *)(unaff_EBX + 0x134);
  fStack00000014 = *(float *)(unaff_EBX + 300) - *(float *)(unaff_EBX + 0x24);
  fVar4 = (float10)*(float *)(unaff_EBX + 0x130) - (float10)*(float *)(unaff_EBX + 0x28);
  fStack00000018 = (float)fVar4;
  fStack0000001c = fStack0000002c - *(float *)(unaff_EBX + 0x2c);
  fVar5 = (float10)fpatan((float10)fStack00000014,(float10)fStack0000001c);
  fStack00000008 = (float)-fVar5;
  fStack00000004 = SQRT(fStack00000014 * fStack00000014 + fStack0000001c * fStack0000001c);
  if (0.0 < fStack00000004) {
    fVar4 = (float10)1.0 - (float10)_DAT_007104cc / (float10)fStack00000004;
    if ((float10)0.0 <= fVar4) {
      if ((float10)1.0 < fVar4) {
        fVar4 = (float10)1.0;
      }
    }
    else {
      fVar4 = (float10)0.0;
    }
    fVar4 = fVar4 * (float10)_DAT_007104c8 + (float10)fStack00000018;
  }
  fVar4 = (float10)fpatan(fVar4,(float10)fStack00000004);
  fVar4 = (float10)FUN_00407910((float)(fVar4 - (float10)*(float *)(unaff_EBX + 0x34)));
  fStack00000014 = (float)fVar4;
  fVar4 = (float10)FUN_00407910(fStack00000008 - *(float *)(unaff_EBX + 0x38));
  fStack00000018 = (float)fVar4;
  fStack0000001c = -*(float *)(unaff_EBX + 0x3c);
  fVar5 = (float10)fsin((float10)fStack00000014);
  if (0.0 <= fStack00000014) {
    if (*(float *)(unaff_EBX + 0x54) < 0.008) {
      *(float *)(unaff_EBX + 0x54) =
           (float)ABS(fVar5) * *(float *)(unaff_EBX + 0xd0) * 0.36000144 +
           *(float *)(unaff_EBX + 0x54);
    }
  }
  else if (-0.008 < *(float *)(unaff_EBX + 0x54)) {
    fVar1 = (float)ABS(fVar5) * *(float *)(unaff_EBX + 0xd0) * 0.36000144;
    *(float *)(unaff_EBX + 0x54) = *(float *)(unaff_EBX + 0x54) - fVar1;
    *(float *)(unaff_EBX + 0x58) = *(float *)(unaff_EBX + 0x58) - fVar1;
    *(float *)(unaff_EBX + 0x5c) = *(float *)(unaff_EBX + 0x5c) - fVar1;
  }
  fStack00000008 = *(float *)(unaff_EBX + 0xd0) * _FUN_006fe8dc;
  fVar1 = fStack00000008 * *(float *)(unaff_EBX + 0x54) + *(float *)(unaff_EBX + 0x34);
  *(float *)(unaff_EBX + 0x34) = fVar1;
  fVar5 = (float10)fsin(fVar4);
  if ((float10)0.0 <= fVar4) {
    if (*(float *)(unaff_EBX + 0x58) < 0.008) {
      fVar2 = (float)ABS(fVar5) * *(float *)(unaff_EBX + 0xd0) * 0.36000144 +
              *(float *)(unaff_EBX + 0x58);
      goto LAB_00403cef;
    }
  }
  else if (-0.008 < *(float *)(unaff_EBX + 0x58)) {
    fVar2 = *(float *)(unaff_EBX + 0x58) -
            (float)ABS(fVar5) * *(float *)(unaff_EBX + 0xd0) * 0.36000144;
LAB_00403cef:
    *(float *)(unaff_EBX + 0x58) = fVar2;
  }
  fVar2 = fStack00000008 * *(float *)(unaff_EBX + 0x58) + *(float *)(unaff_EBX + 0x38);
  *(float *)(unaff_EBX + 0x38) = fVar2;
  fVar4 = (float10)fsin((float10)fStack0000001c);
  fStack00000004 = (float)ABS(fVar4);
  if (0.0 <= fStack0000001c) {
    if ((fStack0000001c <= 0.0) || (0.008 <= *(float *)(unaff_EBX + 0x5c))) goto LAB_00403d7c;
    fVar3 = fStack00000004 * *(float *)(unaff_EBX + 0xd0) * 0.36000144 +
            *(float *)(unaff_EBX + 0x5c);
  }
  else {
    if (*(float *)(unaff_EBX + 0x5c) <= -0.008) goto LAB_00403d7c;
    fVar3 = *(float *)(unaff_EBX + 0x5c) -
            fStack00000004 * *(float *)(unaff_EBX + 0xd0) * 0.36000144;
  }
  *(float *)(unaff_EBX + 0x5c) = fVar3;
LAB_00403d7c:
  fVar4 = (float10)FUN_00407910(fVar1);
  *(float *)(unaff_EBX + 0x34) = (float)fVar4;
  fVar4 = (float10)FUN_00407910(fVar2);
  *(float *)(unaff_EBX + 0x38) = (float)fVar4;
  fVar4 = (float10)FUN_00407910(fStack00000008 * *(float *)(unaff_EBX + 0x5c) +
                                *(float *)(unaff_EBX + 0x3c));
  *(float *)(unaff_EBX + 0x3c) = (float)fVar4;
  _DAT_007a18f4 = fStack00000014;
  _DAT_007a18f8 = fStack00000018;
  _DAT_007a18fc = fStack0000001c;
  _DAT_007a1900 = in_stack_00000020;
  fVar4 = (float10)FUN_00407910(fStack00000014 * 6.6666665 * *(float *)(unaff_EBX + 0xd0) +
                                *(float *)(unaff_EBX + 0x34));
  *(float *)(unaff_EBX + 0x34) = (float)fVar4;
  fVar4 = (float10)FUN_00407910(fStack00000018 * 10.0 * *(float *)(unaff_EBX + 0xd0) +
                                *(float *)(unaff_EBX + 0x38));
  *(float *)(unaff_EBX + 0x38) = (float)fVar4;
  fVar4 = (float10)FUN_00407910(fStack0000001c * 20.0 * *(float *)(unaff_EBX + 0xd0) +
                                *(float *)(unaff_EBX + 0x3c));
  *(float *)(unaff_EBX + 0x3c) = (float)fVar4;
  FUN_00402b50();
  return;
}

