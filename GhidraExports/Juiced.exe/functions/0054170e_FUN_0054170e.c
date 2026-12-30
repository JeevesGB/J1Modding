// FUN_0054170e at 0054170e

void __fastcall FUN_0054170e(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  float *pfVar6;
  int *unaff_EBX;
  int unaff_EBP;
  float fVar7;
  int unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float in_stack_00000018;
  float fStack00000020;
  float fStack00000024;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  float in_stack_0000006c;
  
  fVar9 = (float10)fpatan((float10)*(float *)(in_EAX + 0x40),(float10)*(float *)(in_EAX + 0x48));
  fStack00000024 = (float)param_2;
  iVar5 = FUN_00407d30((float)fVar9);
  fStack00000020 = *(float *)(iVar5 + 4);
  fStack00000024 = *(float *)(iVar5 + 8);
  uVar2 = *(undefined4 *)(iVar5 + 0xc);
  pfVar6 = (float *)FUN_00407c90(-*(float *)(unaff_EDI + 0x1dc));
  fVar1 = *pfVar6;
  fVar7 = pfVar6[1];
  *(float *)(unaff_EDI + 0x30) = in_stack_00000034 + pfVar6[2];
  *(float *)(unaff_EDI + 0x10) = in_stack_0000002c + fVar1;
  *(float *)(unaff_EDI + 0x20) = in_stack_00000030 + fVar7;
  FUN_00534170();
  FUN_005341c0();
  fVar1 = *(float *)(unaff_EDI + 0x40);
  fStack00000020 = *(float *)(unaff_EDI + 0x50);
  fStack00000024 = *(float *)(unaff_EDI + 0x60);
  FUN_005341c0();
  FUN_005341c0();
  fVar9 = (float10)FUN_00407c80(((float)unaff_EBX[0x11] - fVar1) * ((float)unaff_EBX[0x11] - fVar1)
                                + ((float)unaff_EBX[0x15] - fStack00000020) *
                                  ((float)unaff_EBX[0x15] - fStack00000020) +
                                  ((float)unaff_EBX[0x19] - fStack00000024) *
                                  ((float)unaff_EBX[0x19] - fStack00000024));
  fStack00000008 = (float)fVar9;
  pfVar6 = (float *)FUN_00407c00();
  fVar7 = *pfVar6;
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  pfVar6 = (float *)FUN_00407c00();
  fStack0000000c =
       ((*pfVar6 * fVar7 + pfVar6[1] * fVar3 + pfVar6[2] * fVar4) - *(float *)(unaff_EDI + 0x1d4)) /
       (*(float *)(unaff_EDI + 0x1d8) - *(float *)(unaff_EDI + 0x1d4));
  if (0.0 <= fStack0000000c) {
    if (1.0 < fStack0000000c) {
      return;
    }
  }
  else {
    fStack0000000c = 0.0;
  }
  if (*(float *)(unaff_EDI + 0x1dc) == 0.0) {
    fStack00000014 =
         (1.0 - (fStack00000008 - *(float *)(*(int *)(unaff_EDI + 0xa8) + 0x188) * 20000.0) /
                (*(float *)(*(int *)(unaff_EDI + 0xa8) + 0x188) * 10000.0)) *
         *(float *)(unaff_EDI + 0xec + unaff_EBP * 4);
    FUN_00407ec0(0,0x3f800000);
    fVar8 = (float10)(**(code **)(*unaff_EBX + 0x2c))();
    fVar9 = (float10)fStack00000008;
    fStack00000008 = (float)(fVar8 * fVar9);
    in_stack_00000018 = (float)(fVar8 * fVar9 * (float10)0.002);
    FUN_00407ec0(0x3e4ccccd,0x3f800000);
    fVar7 = ((fStack00000008 / (fStack00000008 + 2000.0)) * *(float *)(unaff_EDI + 0x1cc) *
             (1.0 - fStack0000000c) * 0.5) / in_stack_00000018;
  }
  else {
    fStack00000014 = 1.0;
    fVar7 = (1.0 - fStack0000000c) * *(float *)(unaff_EDI + 0x1cc) * 0.5;
  }
  fStack00000010 = 1.0 - fStack0000000c;
  in_stack_00000064 = fStack00000024;
  in_stack_00000060 = fStack00000020;
  if ((fStack00000014 < 0.003921569 == (fStack00000014 == 0.003921569)) &&
     (in_stack_0000005c = fVar1, in_stack_00000068 = uVar2, in_stack_0000006c = fVar7,
     iVar5 = (**(code **)(*unaff_EBX + 0x58))(&stack0x0000005c), iVar5 != 0)) {
    fVar7 = (float)((int)ROUND(fVar7 * fStack00000010 * 255.0) << 0x18 | 0xffffff);
    if (*(int *)(unaff_EDI + 0xb0) != 0) {
      if (*(int *)(*(int *)(unaff_EDI + 0xb0) + 0x20) == 0) {
        FUN_005401f0();
      }
      pfVar6 = (float *)FUN_00540210();
      if (pfVar6 != (float *)0x0) {
        fVar3 = -fStack00000008;
        *pfVar6 = in_stack_00000018;
        pfVar6[5] = fVar3;
        pfVar6[6] = fVar3;
        pfVar6[1] = fVar1;
        pfVar6[0xe] = fVar3;
        pfVar6[0x15] = fVar3;
        pfVar6[2] = fStack00000020;
        pfVar6[8] = in_stack_00000018;
        pfVar6[9] = fVar1;
        pfVar6[10] = fStack00000020;
        pfVar6[0x10] = in_stack_00000018;
        pfVar6[0x11] = fVar1;
        pfVar6[0x12] = fStack00000020;
        pfVar6[0x18] = in_stack_00000018;
        pfVar6[0x19] = fVar1;
        pfVar6[0x1a] = fStack00000020;
        pfVar6[0xb] = 1.0;
        pfVar6[0x14] = 1.0;
        pfVar6[0x1b] = 1.0;
        pfVar6[0x1c] = 1.0;
        pfVar6[7] = fVar7;
        pfVar6[0xf] = fVar7;
        pfVar6[0x17] = fVar7;
        pfVar6[0x1f] = fVar7;
        pfVar6[3] = 0.0;
        pfVar6[4] = 0.0;
        pfVar6[0xc] = 0.0;
        pfVar6[0xd] = fStack00000008;
        pfVar6[0x13] = 0.0;
        pfVar6[0x16] = fStack00000008;
        pfVar6[0x1d] = fStack00000008;
        pfVar6[0x1e] = fStack00000008;
      }
    }
  }
  return;
}

