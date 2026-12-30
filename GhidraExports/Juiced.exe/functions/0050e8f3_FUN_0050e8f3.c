// FUN_0050e8f3 at 0050e8f3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_0050e8f3(int param_1,float param_2,float param_3,float param_4,undefined4 param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float in_stack_00000024;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  float in_stack_00000040;
  float fStack00000044;
  float fStack00000048;
  float in_stack_0000004c;
  float fStack00000050;
  float fStack00000054;
  float fStack0000005c;
  float fStack00000060;
  float fStack00000064;
  
  fStack0000005c =
       *(float *)(param_1 + 0xd0) * *(float *)(unaff_EDI + 0x98) +
       *(float *)(param_1 + 0xd4) * *(float *)(unaff_EDI + 0x9c) +
       *(float *)(param_1 + 0xd8) * *(float *)(unaff_EDI + 0xa0);
  fStack00000060 =
       *(float *)(param_1 + 0xe0) * *(float *)(unaff_EDI + 0x98) +
       *(float *)(param_1 + 0xe4) * *(float *)(unaff_EDI + 0x9c) +
       *(float *)(param_1 + 0xe8) * *(float *)(unaff_EDI + 0xa0);
  fStack00000064 =
       *(float *)(param_1 + 0xf0) * *(float *)(unaff_EDI + 0x98) +
       *(float *)(param_1 + 0xf4) * *(float *)(unaff_EDI + 0x9c) +
       *(float *)(param_1 + 0xf8) * *(float *)(unaff_EDI + 0xa0);
  fStack00000054 = (*(float *)(unaff_EDI + 200) - fStack0000005c) * (1.0 / param_4);
  fStack00000050 = (*(float *)(unaff_EDI + 0xcc) - fStack00000060) * (1.0 / param_4);
  *(float *)(unaff_EDI + 200) = fStack0000005c;
  *(float *)(unaff_EDI + 0xcc) = fStack00000060;
  if (1000.0 < param_3) {
    *(undefined4 *)(unaff_EDI + 0xb8) = *(undefined4 *)(unaff_EDI + 0x88);
    *(undefined4 *)(unaff_EDI + 0xbc) = *(undefined4 *)(unaff_EDI + 0x8c);
    *(undefined4 *)(unaff_EDI + 0xc0) = *(undefined4 *)(unaff_EDI + 0x90);
    *(undefined4 *)(unaff_EDI + 0xc4) = *(undefined4 *)(unaff_EDI + 0x94);
    return 1;
  }
  fStack0000001c = *(float *)(param_1 + 0x100);
  fStack00000020 = *(float *)(param_1 + 0x104);
  fStack00000018 = *(float *)(param_1 + 0x108);
  fStack00000044 = (fStack00000018 + fStack0000001c) * 0.5;
  fStack00000048 = (fStack00000020 + *(float *)(param_1 + 0x10c)) * 0.75;
  fStack00000030 = fStack00000018 - fStack0000001c;
  fStack00000034 = *(float *)(param_1 + 0x10c) - fStack00000020;
  fStack00000028 = fStack00000030 * 0.1;
  fStack0000002c = fStack00000034 * 0.1;
  FUN_00407c00();
  fVar1 = *(float *)(*(int *)(unaff_EDI + 0x48) + 200) * *(float *)(unaff_EDI + 0x80);
  *(float *)(unaff_EDI + 0x7c) = fVar1;
  fVar4 = (float)*(int *)(*(int *)(unaff_EDI + 0x40) + 0x8c);
  if (*(int *)(*(int *)(unaff_EDI + 0x40) + 0x8c) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  uVar6 = FUN_00424210(fVar4 * fVar1);
  fVar1 = *(float *)(unaff_EDI + 0x7c);
  uVar9 = 0;
  if (*(int *)(unaff_EDI + 100) != 0) {
    fStack00000048 = param_2 * param_2;
    iVar8 = 0;
    do {
      iVar10 = *(int *)(unaff_EDI + 0x60) + iVar8;
      if ((uVar9 < uVar6) &&
         ((((1.0 <= *(float *)(iVar10 + 0x10) ||
            (*(float *)(iVar10 + 0x18) < fStack00000018 - in_stack_00000024)) ||
           (*(float *)(iVar10 + 0x1c) < fStack0000001c - fStack00000028)) ||
          ((in_stack_00000024 + param_6 < *(float *)(iVar10 + 0x18) ||
           (fStack00000028 + param_6 < *(float *)(iVar10 + 0x1c))))))) {
        *(undefined4 *)(iVar10 + 0x10) = 0;
        iVar7 = _rand();
        fVar4 = (float)iVar7;
        if (iVar7 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        fVar2 = *(float *)(unaff_EDI + 0x6c);
        fVar3 = *(float *)(unaff_EDI + 0x68);
        *(undefined4 *)(iVar10 + 0x2c) = 0;
        *(undefined4 *)(iVar10 + 0x30) = 1;
        *(undefined4 *)(iVar10 + 0x34) = 1;
        *(float *)(iVar10 + 0x14) = (fVar4 * fVar2 * 3.051851e-05 + fVar3) * (fVar1 + 1.0) * 0.5;
        iVar7 = _rand();
        fVar4 = (float)iVar7;
        if (iVar7 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        fVar4 = fVar4 * fStack0000002c * 3.051851e-05 + fStack00000018;
        fStack00000054 = (float)_rand();
        fVar2 = (float)(int)fStack00000054;
        if ((int)fStack00000054 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        *(float *)(iVar10 + 0x20) = fVar4;
        *(float *)(iVar10 + 0x18) = fVar4;
        *(float *)(iVar10 + 0x40) = fVar4;
        fVar2 = fVar2 * fStack00000030 * 3.051851e-05 + fStack0000001c;
        *(float *)(iVar10 + 0x38) = fVar4;
        *(float *)(iVar10 + 0x24) = fVar2;
        *(float *)(iVar10 + 0x1c) = fVar2;
        *(float *)(iVar10 + 0x44) = fVar2;
        *(float *)(iVar10 + 0x3c) = fVar2;
      }
      fVar11 = (float10)*(float *)(iVar10 + 0x18) - (float10)in_stack_00000040;
      fVar12 = (float10)*(float *)(iVar10 + 0x1c) - (float10)fStack00000044;
      fVar16 = (float10)fpatan(fVar11,fVar12);
      fVar11 = (float10)FUN_00407c80((float)(fVar11 * fVar11 + fVar12 * fVar12));
      fVar4 = (float)((fVar11 + (float10)_DAT_0072473c) * (float10)fStack00000048 *
                     (float10)fStack00000034);
      fVar11 = (float10)param_2 * (float10)*(float *)(unaff_EDI + 0x78) + (float10)_DAT_00724728;
      fVar12 = (float10)fsin(((float10)_DAT_00724730 * (float10)param_2 + (float10)_DAT_0072472c) *
                             (float10)*(float *)(iVar10 + 0x1c));
      fVar13 = (float10)fcos((float10)(float)fVar16);
      fVar2 = *(float *)(unaff_EDI + 0x74);
      fVar14 = (float10)_DAT_00724738;
      fVar15 = (float10)fcos(((float10)_DAT_00724734 * (float10)param_2 + (float10)_DAT_0072472c) *
                             (float10)*(float *)(iVar10 + 0x18));
      fVar16 = (float10)fsin((float10)(float)fVar16);
      *(float *)(iVar10 + 0x18) =
           (float)(((fVar16 * (float10)fVar4 - (float10)_DAT_00724738 * (float10)fStack00000050) +
                   fVar15 * fVar11) * (float10)*(float *)(iVar10 + 0x14) * (float10)param_3 +
                  (float10)*(float *)(iVar10 + 0x18));
      *(float *)(iVar10 + 0x1c) =
           (float)(((fVar13 * (float10)fVar4 + (float10)fVar2) - fVar14 * (float10)in_stack_0000004c
                   ) + fVar12 * fVar11) * *(float *)(iVar10 + 0x14) * param_3 +
           *(float *)(iVar10 + 0x1c);
      fVar4 = (1.0 - *(float *)(iVar10 + 0x10)) * _DAT_00724724 * 255.0;
      if ((DAT_0079d5c8 & 2) == 0) {
        uVar5 = (undefined1)(int)ROUND(fVar4);
      }
      else {
        uVar5 = (undefined1)(int)ROUND(fVar4);
      }
      *(undefined1 *)(iVar10 + 0x2b) = uVar5;
      fVar4 = *(float *)(iVar10 + 0x18);
      fVar2 = *(float *)(iVar10 + 0x1c);
      *(float *)(iVar10 + 0x10) =
           (_DAT_0072471c + param_2) * (*(float *)(unaff_EDI + 0x7c) * 0.2 + 0.8) * _DAT_00724720 *
           param_3 + *(float *)(iVar10 + 0x10);
      fVar3 = *(float *)(iVar10 + 0x20) - fVar4;
      fStack00000020 = *(float *)(iVar10 + 0x24) - fVar2;
      fStack00000054 = fVar3 * fVar3 + fStack00000020 * fStack00000020;
      if (100.0 < fStack00000054) {
        fVar11 = (float10)FUN_00407c80(fStack00000054);
        fVar12 = (float10)_DAT_00724718 * (float10)*(float *)(iVar10 + 0x14);
        fVar3 = (float)(fVar12 * (float10)fVar3 * ((float10)1.0 / fVar11));
        fVar11 = fVar12 * (float10)fStack00000020 * ((float10)1.0 / fVar11);
        *(float *)(*(int *)(iVar10 + 0x30) * 0x10 + 0x38 + iVar10) =
             (float)((float10)fVar4 - fVar11);
        *(float *)(*(int *)(iVar10 + 0x30) * 0x10 + 0x3c + iVar10) = fVar3 + fVar2;
        *(float *)((*(int *)(iVar10 + 0x30) + 4) * 0x10 + iVar10) = (float)(fVar11 + (float10)fVar4)
        ;
        *(float *)(*(int *)(iVar10 + 0x30) * 0x10 + 0x44 + iVar10) = fVar2 - fVar3;
        *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + 1;
        *(float *)(iVar10 + 0x20) = fVar4;
        *(float *)(iVar10 + 0x24) = fVar2;
        if (*(int *)(iVar10 + 0x30) == 6) {
          *(undefined4 *)(iVar10 + 0x30) = 0;
        }
        if ((*(int *)(iVar10 + 0x30) == *(int *)(iVar10 + 0x2c)) &&
           (iVar7 = *(int *)(iVar10 + 0x2c) + 1, *(int *)(iVar10 + 0x2c) = iVar7, iVar7 == 6)) {
          *(undefined4 *)(iVar10 + 0x2c) = 0;
        }
        if (*(uint *)(iVar10 + 0x34) < 6) {
          *(uint *)(iVar10 + 0x34) = *(uint *)(iVar10 + 0x34) + 1;
        }
      }
      *(float *)((*(int *)(iVar10 + 0x30) + 4) * 0x10 + iVar10) = fVar4;
      *(float *)(*(int *)(iVar10 + 0x30) * 0x10 + 0x38 + iVar10) = fVar4;
      *(float *)(*(int *)(iVar10 + 0x30) * 0x10 + 0x44 + iVar10) = fVar2;
      uVar9 = uVar9 + 1;
      *(float *)(*(int *)(iVar10 + 0x30) * 0x10 + 0x3c + iVar10) = fVar2;
      iVar8 = iVar8 + 0x98;
    } while (uVar9 < *(uint *)(unaff_EDI + 100));
  }
  *(undefined4 *)(unaff_EDI + 0xb8) = *(undefined4 *)(unaff_EDI + 0x88);
  *(undefined4 *)(unaff_EDI + 0xbc) = *(undefined4 *)(unaff_EDI + 0x8c);
  *(undefined4 *)(unaff_EDI + 0xc0) = *(undefined4 *)(unaff_EDI + 0x90);
  *(undefined4 *)(unaff_EDI + 0xc4) = *(undefined4 *)(unaff_EDI + 0x94);
  return 1;
}

