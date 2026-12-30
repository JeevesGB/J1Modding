// FUN_0058c981 at 0058c981

int __fastcall FUN_0058c981(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int unaff_ESI;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  float10 fVar17;
  float *pfStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float *pfStack00000018;
  float *pfStack0000001c;
  int iStack00000020;
  uint uStack00000024;
  float *pfStack00000028;
  int in_stack_00000030;
  float in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  float in_stack_00000040;
  int iStack00000044;
  
  iVar2 = (int)in_stack_00000034;
  iVar14 = unaff_ESI + 4 + param_2 + param_1;
  iStack00000044 = iVar14 + 4 + (-iVar14 & 3U) + param_1;
  pfVar5 = (float *)(iStack00000044 - param_1);
  pfStack0000001c = pfVar5 + -1;
  pfVar8 = (float *)(iVar14 - param_1);
  pfVar9 = pfVar8 + -1;
  *pfStack0000001c = 1.0;
  fStack00000014 = 0.0;
  iStack00000020 = 0;
  *pfVar9 = 1.0;
  fStack00000010 = 1.4013e-45;
  pfVar12 = pfVar9;
  pfStack0000000c = pfStack0000001c;
  if (3 < (int)in_EAX) {
    uStack00000024 = in_EAX >> 2;
    fStack00000010 = (float)(uStack00000024 * 4 + 1);
    pfVar4 = (float *)(in_stack_00000030 + 0xc);
    pfVar6 = (float *)(in_stack_00000030 + -8 + (int)in_stack_00000034 * 4);
    pfVar7 = pfVar8;
    pfVar11 = pfVar9;
    pfVar13 = pfVar5;
    do {
      pfVar5 = pfVar13 + 4;
      pfVar8 = pfVar7 + 4;
      pfVar12 = pfVar11 + 4;
      *pfVar13 = (pfVar6[2] + pfVar4[-2]) - *pfStack0000000c;
      *pfVar7 = (pfVar4[-2] - pfVar6[2]) + *pfVar11;
      pfVar10 = pfStack0000000c + 4;
      uStack00000024 = uStack00000024 - 1;
      pfVar13[1] = (pfVar6[1] + pfVar4[-1]) -
                   *(float *)((int)pfVar11 + (int)pfStack0000001c + (4 - (int)pfVar9));
      pfVar7[1] = (pfVar4[-1] - pfVar6[1]) + pfVar11[1];
      pfVar13[2] = (*pfVar6 + *pfVar4) - pfStack0000000c[2];
      pfVar7[2] = (*pfVar4 - *pfVar6) + pfVar11[2];
      pfVar13[3] = (pfVar6[-1] + pfVar4[1]) - pfStack0000000c[3];
      pfVar7[3] = (pfVar4[1] - pfVar6[-1]) + pfVar11[3];
      pfVar4 = pfVar4 + 4;
      pfVar6 = pfVar6 + -4;
      pfVar7 = pfVar8;
      pfVar11 = pfVar12;
      pfVar13 = pfVar5;
      pfStack0000000c = pfVar10;
    } while (uStack00000024 != 0);
  }
  if ((int)fStack00000010 <= (int)in_EAX) {
    pfStack00000018 =
         (float *)(in_stack_00000030 + 4 + ((int)in_stack_00000034 - (int)fStack00000010) * 4);
    do {
      iVar14 = (int)fStack00000010 * 4;
      fStack00000010 = (float)((int)fStack00000010 + 1);
      *pfVar5 = (*pfStack00000018 + *(float *)(in_stack_00000030 + iVar14)) - *pfStack0000000c;
      fVar1 = *pfStack00000018;
      pfStack00000018 = pfStack00000018 + -1;
      *pfVar8 = (*(float *)(in_stack_00000030 + -4 + (int)fStack00000010 * 4) - fVar1) + *pfVar12;
      pfVar8 = pfVar8 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar5 = pfVar5 + 1;
      pfStack0000000c = pfStack0000000c + 1;
    } while ((int)fStack00000010 <= (int)in_EAX);
  }
  iVar14 = 0;
  pfVar8 = pfVar9;
  pfVar12 = pfStack0000001c;
  if (3 < (int)in_EAX) {
    iVar15 = (in_EAX - 4 >> 2) + 1;
    iVar14 = iVar15 * 4;
    pfVar5 = pfVar9;
    pfVar4 = pfStack0000001c;
    do {
      pfVar12 = pfVar4 + 4;
      pfVar8 = pfVar5 + 4;
      iVar15 = iVar15 + -1;
      *pfVar4 = *pfVar4 + *pfVar4;
      *pfVar5 = *pfVar5 + *pfVar5;
      fVar1 = *(float *)((int)pfStack0000001c + (-0xc - (int)pfVar9) + (int)pfVar8);
      *(float *)((int)pfStack0000001c + (-0xc - (int)pfVar9) + (int)pfVar8) = fVar1 + fVar1;
      pfVar5[1] = pfVar5[1] + pfVar5[1];
      pfVar4[2] = pfVar4[2] + pfVar4[2];
      pfVar5[2] = pfVar5[2] + pfVar5[2];
      pfVar4[3] = pfVar4[3] + pfVar4[3];
      pfVar5[3] = pfVar5[3] + pfVar5[3];
      pfVar5 = pfVar8;
      pfVar4 = pfVar12;
    } while (iVar15 != 0);
  }
  if (iVar14 < (int)in_EAX) {
    iVar14 = in_EAX - iVar14;
    do {
      iVar14 = iVar14 + -1;
      *pfVar12 = *pfVar12 + *pfVar12;
      *pfVar8 = *pfVar8 + *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar12 = pfVar12 + 1;
    } while (iVar14 != 0);
  }
  fStack00000010 = 0.0;
  pfStack0000000c = (float *)0x3f800000;
  pfStack00000018 = (float *)0x0;
  pfStack00000028 = pfVar9;
  if ((int)in_stack_00000034 < 1) {
    return 0;
  }
  do {
    uVar3 = (uint)pfStack00000018 & 0x80000001;
    bVar16 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar16 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    pfVar8 = pfVar9;
    if (bVar16) {
      pfVar8 = pfStack0000001c;
    }
    fVar17 = (float10)FUN_0058c840(pfVar8,pfStack0000000c);
    while( true ) {
      in_stack_00000034 = (float)fVar17;
      if (fStack00000010 < -1.0) goto LAB_0058cd1d;
      fStack00000010 =
           (1.0 - (float)pfStack0000000c * (float)pfStack0000000c * 0.9) * in_stack_00000040;
      if (ABS(in_stack_00000034) < 0.2) {
        fStack00000010 = fStack00000010 * 0.5;
      }
      fStack00000010 = (float)pfStack0000000c - fStack00000010;
      fVar17 = (float10)FUN_0058c840(pfVar8,fStack00000010);
      if ((float10)in_stack_00000034 * fVar17 < (float10)0.0) break;
      pfStack0000000c = (float *)fStack00000010;
    }
    iStack00000020 = iStack00000020 + 1;
    if (-1 < in_stack_0000003c) {
      pfStack00000028 = (float *)(in_stack_0000003c + 1);
      do {
        fStack00000014 = ((float)pfStack0000000c + fStack00000010) * 0.5;
        fVar17 = (float10)FUN_0058c840(pfVar8,fStack00000014);
        if ((float10)in_stack_00000034 * fVar17 <= (float10)0.0) {
          fStack00000010 = fStack00000014;
        }
        else {
          in_stack_00000034 = (float)fVar17;
          pfStack0000000c = (float *)fStack00000014;
        }
        pfStack00000028 = (float *)((int)pfStack00000028 + -1);
      } while (pfStack00000028 != (float *)0x0);
    }
    *(float *)(in_stack_00000038 + (int)pfStack00000018 * 4) = fStack00000014;
    pfStack0000000c = (float *)fStack00000014;
LAB_0058cd1d:
    pfStack00000018 = (float *)((int)pfStack00000018 + 1);
    if (iVar2 <= (int)pfStack00000018) {
      return iStack00000020;
    }
  } while( true );
}

