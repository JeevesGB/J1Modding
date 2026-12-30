// FUN_004f7b15 at 004f7b15

void FUN_004f7b15(void)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float fStack00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  undefined4 in_stack_00000030;
  float in_stack_00000034;
  float in_stack_0000003c;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  
  *(int *)(unaff_EDI + 0x88) = unaff_EBX;
  *(int *)(unaff_EDI + 0x84) = unaff_EBX;
  FUN_004f80b0();
  fVar4 = (float10)FUN_00407c80(in_stack_0000002c * in_stack_0000002c +
                                in_stack_00000024 * in_stack_00000024 +
                                in_stack_00000028 * in_stack_00000028);
  fVar8 = (float)fVar4;
  in_stack_0000001c = fVar8;
  fVar4 = (float10)FUN_004f35a0(0x41000000,fVar8,0x41200000);
  fStack00000010 = (float)fVar4;
  if (*(float *)(unaff_EDI + 0xbc) == 0.0) {
    if (unaff_EBP != unaff_EBX) {
      fVar4 = (float10)fpatan(-(float10)in_stack_00000024,-(float10)in_stack_0000002c);
      fVar4 = -fVar4;
      goto LAB_004f7b94;
    }
    fVar4 = (float10)fpatan((float10)in_stack_00000024,(float10)in_stack_0000002c);
    fVar4 = -fVar4;
LAB_004f7bd1:
    in_stack_00000014 = (float)fVar4;
    uVar7 = *(undefined4 *)(unaff_EDI + 0xb8);
    fVar4 = (float10)fcos((float10)in_stack_00000014);
    fVar6 = *(float *)(unaff_EDI + 0xb4);
    *(float *)(unaff_EDI + 0xb0) = (float)(fVar4 * (float10)in_stack_0000001c);
  }
  else {
    fVar4 = (float10)fpatan((float10)in_stack_00000034,(float10)in_stack_0000003c);
    if (unaff_EBP == unaff_EBX) {
      fVar5 = (float10)fpatan((float10)in_stack_00000024,(float10)in_stack_0000002c);
      fVar4 = fVar4 - fVar5;
      goto LAB_004f7bd1;
    }
    fVar5 = (float10)fpatan(-(float10)in_stack_00000024,-(float10)in_stack_0000002c);
    fVar4 = fVar4 - fVar5;
LAB_004f7b94:
    in_stack_00000014 = (float)fVar4;
    uVar7 = *(undefined4 *)(unaff_EDI + 0xb8);
    fVar4 = (float10)fcos((float10)in_stack_00000014);
    *(float *)(unaff_EDI + 0xb0) = (float)-(fVar4 * (float10)in_stack_0000001c);
    fVar6 = -*(float *)(unaff_EDI + 0xb4);
  }
  fVar1 = in_stack_00000014;
  fVar4 = (float10)FUN_004f77d0(fVar6,uVar7,fVar8,in_stack_00000014);
  *(float *)(unaff_EDI + 0xac) = (float)fVar4;
  if (fStack00000010 <= 0.0) goto LAB_004f7e9c;
  fVar4 = (float10)FUN_004f35a0(0x3e99999a,ABS(in_stack_00000014),0x3f800000);
  fVar4 = ((float10)1.0 - fVar4) * (float10)fStack00000010;
  fStack00000010 = (float)fVar4;
  if (fVar4 <= (float10)0.0) goto LAB_004f7e9c;
  if (*(float *)(unaff_EDI + 0xac) <= 0.0) {
    fVar4 = (float10)FUN_004f35a0(0xbf666666,*(undefined4 *)(unaff_EDI + 0xac),0xbf19999a);
  }
  else {
    fVar4 = (float10)FUN_004f35a0(0x3f333333,*(undefined4 *)(unaff_EDI + 0xac),0x3f800000);
    fVar4 = (float10)1.0 - fVar4;
  }
  fStack00000010 = (float)(fVar4 * (float10)fStack00000010);
  if (fStack00000010 <= 0.0) goto LAB_004f7e9c;
  if (*(float *)(unaff_EDI + 0x14) <= 0.8) {
    fStack00000010 = 0.0;
    goto LAB_004f7e9c;
  }
  fStack00000010 = (*(float *)(unaff_EDI + 0x14) - 0.8) * fStack00000010 * 5.0;
  if (fStack00000010 <= 0.0) goto LAB_004f7e9c;
  FUN_004f7830(*(undefined4 *)(unaff_EDI + 0xac),fVar1,in_stack_00000020 + 1.1920929e-07,
               &stack0x00000018,&stack0x00000014);
  if (*(float *)(unaff_EDI + 0xbc) == 0.0) {
    if (unaff_EBP == 0) {
      *(float *)(unaff_EDI + 0x84) =
           in_stack_00000018 * fStack00000010 + *(float *)(unaff_EDI + 0x84);
      fVar8 = in_stack_00000014 * fStack00000010;
    }
    else {
      *(float *)(unaff_EDI + 0x84) =
           *(float *)(unaff_EDI + 0x84) - in_stack_00000018 * fStack00000010;
      *(float *)(unaff_EDI + 0x8c) =
           *(float *)(unaff_EDI + 0x8c) - in_stack_00000014 * fStack00000010;
      fVar8 = in_stack_00000014 * fStack00000010;
    }
LAB_004f7e90:
    fVar8 = fVar8 + *(float *)(unaff_EDI + 0x8c);
  }
  else {
    if (unaff_EBP == 0) {
      fVar8 = fStack00000010;
      FUN_00407c90(in_stack_00000014);
      FUN_00407c90(in_stack_00000018);
      FUN_00407ce0();
      pfVar3 = (float *)FUN_00407c90(fVar8);
      *(float *)(unaff_EDI + 0x84) = *pfVar3 + *(float *)(unaff_EDI + 0x84);
      *(float *)(unaff_EDI + 0x88) = pfVar3[1] + *(float *)(unaff_EDI + 0x88);
      fVar8 = pfVar3[2];
      goto LAB_004f7e90;
    }
    fVar8 = fStack00000010;
    FUN_00407c90(in_stack_00000014);
    FUN_00407c90(in_stack_00000018);
    FUN_00407ce0();
    pfVar3 = (float *)FUN_00407c90(fVar8);
    *(float *)(unaff_EDI + 0x84) = *(float *)(unaff_EDI + 0x84) - *pfVar3;
    *(float *)(unaff_EDI + 0x88) = *(float *)(unaff_EDI + 0x88) - pfVar3[1];
    fVar8 = *(float *)(unaff_EDI + 0x8c) - pfVar3[2];
  }
  *(float *)(unaff_EDI + 0x8c) = fVar8;
LAB_004f7e9c:
  if (*(float *)(unaff_EDI + 0xbc) == 0.0) {
    *(float *)(unaff_EDI + 0x9c) = in_stack_00000024;
    *(float *)(unaff_EDI + 0xa0) = in_stack_00000028;
    *(float *)(unaff_EDI + 0xa4) = in_stack_0000002c;
    *(undefined4 *)(unaff_EDI + 0xa8) = in_stack_00000030;
    *(float *)(unaff_EDI + 0xa4) =
         *(float *)(unaff_EDI + 0xa4) - *(float *)(unaff_EDI + 0xb4) * *(float *)(unaff_EDI + 0xb8);
  }
  else {
    FUN_00407c90(*(float *)(unaff_EDI + 0xb4) * *(float *)(unaff_EDI + 0xb8));
    puVar2 = (undefined4 *)FUN_00407de0();
    *(undefined4 *)(unaff_EDI + 0x9c) = *puVar2;
    *(undefined4 *)(unaff_EDI + 0xa0) = puVar2[1];
    *(undefined4 *)(unaff_EDI + 0xa4) = puVar2[2];
    *(undefined4 *)(unaff_EDI + 0xa8) = puVar2[3];
  }
  if (fStack00000010 < 1.0) {
    in_stack_00000048 = *(undefined4 *)(unaff_EDI + 0xa0);
    in_stack_00000044 = *(undefined4 *)(unaff_EDI + 0x9c);
    in_stack_0000004c = *(undefined4 *)(unaff_EDI + 0xa4);
    in_stack_00000050 = *(undefined4 *)(unaff_EDI + 0xa8);
    FUN_00489570(&stack0x00000018);
    fVar8 = -(in_stack_00000020 * *(float *)(unaff_EDI + 8));
    if ((*(float *)(unaff_EDI + 0xac) < -0.9) || (in_stack_0000001c < 8.0)) {
      fVar8 = fVar8 * 0.4;
    }
    else if ((1.0 < *(float *)(unaff_EDI + 0xac)) && (0.5 < *(float *)(unaff_EDI + 200))) {
      fVar8 = fVar8 * 0.1;
    }
    if (in_stack_00000018 < 1.0) {
      fVar8 = fVar8 * in_stack_00000018;
    }
    pfVar3 = (float *)FUN_00407c90((1.0 - fStack00000010) * fVar8);
    *(float *)(unaff_EDI + 0x84) = *pfVar3 + *(float *)(unaff_EDI + 0x84);
    *(float *)(unaff_EDI + 0x88) = pfVar3[1] + *(float *)(unaff_EDI + 0x88);
    *(float *)(unaff_EDI + 0x8c) = pfVar3[2] + *(float *)(unaff_EDI + 0x8c);
  }
  fVar8 = *(float *)(unaff_EDI + 0xc0);
  *(float *)(unaff_EDI + 0x84) = fVar8 * *(float *)(unaff_EDI + 0x84);
  *(float *)(unaff_EDI + 0x88) = fVar8 * *(float *)(unaff_EDI + 0x88);
  *(float *)(unaff_EDI + 0x8c) = fVar8 * *(float *)(unaff_EDI + 0x8c);
  if (*(float *)(unaff_EDI + 0x14) < 0.1) {
    *(undefined4 *)(unaff_EDI + 0x8c) = 0;
    *(undefined4 *)(unaff_EDI + 0x88) = 0;
    *(undefined4 *)(unaff_EDI + 0x84) = 0;
  }
  return;
}

