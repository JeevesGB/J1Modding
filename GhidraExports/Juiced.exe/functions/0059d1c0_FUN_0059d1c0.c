// FUN_0059d1c0 at 0059d1c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0059d1c0(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  ulonglong uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int unaff_ESI;
  int iVar13;
  float *pfVar14;
  float10 fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  longlong lVar18;
  undefined4 uStack_1e8;
  int local_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  uint uStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  int aiStack_1b4 [30];
  int aiStack_13c [30];
  char acStack_c4 [48];
  undefined1 auStack_94 [16];
  short asStack_84 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar13 = *(int *)(unaff_ESI + 0xc50);
  FUN_00516210();
  piVar6 = (int *)(**(code **)(**(int **)(unaff_ESI + 8) + 4))();
  uVar16 = (**(code **)(*piVar6 + 0x14))();
  uStack_1bc = __aulldiv(uVar16,0x3c,0);
  uVar7 = (undefined4)uStack_1bc;
  uVar16 = __allmul(uStack_1bc,3,0);
  fStack_1dc = (float)(iVar13 * 200 + 0x28);
  fVar4 = fStack_1dc + 508.0;
  fStack_1e0 = 61.0;
  fStack_1cc = 61.0;
  fStack_1d0 = fStack_1dc;
  fStack_1c8 = fVar4;
  FUN_005173f0(*(undefined4 *)(unaff_ESI + 0xc),&fStack_1e0,&fStack_1cc,0x40141480);
  uVar17 = __allmul(uVar7,uStack_1bc._4_4_,0x1c4,0);
  uStack_1c0 = (undefined4)((ulonglong)uVar17 >> 0x20);
  lVar18 = __aulldiv(uVar17,uVar16);
  uVar12 = (int)((ulonglong)lVar18 >> 0x20) + (uint)(0xffffffc2 < (uint)lVar18);
  uStack_1d4 = uVar12 & 0x80000000;
  fStack_1d8 = 0.0;
  fVar15 = -(float10)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
           (float10)(lVar18 + 0x3dU & 0x7fffffffffffffff);
  fStack_1e0 = (float)fVar15;
  fStack_1cc = (float)fVar15;
  fStack_1dc = fStack_1d0;
  fStack_1c8 = fVar4;
  FUN_005173f0(*(undefined4 *)(unaff_ESI + 0xc),&fStack_1e0,&fStack_1cc,0x40141480);
  uVar17 = __allmul((int)uVar17,uStack_1c0,2,0);
  lVar18 = __aulldiv(uVar17,uVar16);
  uVar12 = (int)((ulonglong)lVar18 >> 0x20) + (uint)(0xffffffc2 < (uint)lVar18);
  uStack_1d4 = uVar12 & 0x80000000;
  fStack_1d8 = 0.0;
  fVar15 = -(float10)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
           (float10)(lVar18 + 0x3dU & 0x7fffffffffffffff);
  fStack_1dc = fStack_1d0;
  fStack_1e0 = (float)fVar15;
  fStack_1cc = (float)fVar15;
  fStack_1c8 = fVar4;
  FUN_005173f0(*(undefined4 *)(unaff_ESI + 0xc),&fStack_1e0,&fStack_1cc,0x40141480);
  iVar13 = *(int *)(unaff_ESI + 0xc48);
  while (iVar13 != 0) {
    iVar10 = *(int *)(unaff_ESI + 0xc48);
    (**(code **)(**(int **)(unaff_ESI + 8) + 4))();
    piVar6 = (int *)(**(code **)(**(int **)(unaff_ESI + 8) + 4))();
    iVar8 = (**(code **)(*piVar6 + 0x10))();
    iVar3 = *(int *)(unaff_ESI + 0x24 + iVar10 * 0x68);
    iVar13 = unaff_ESI + iVar10 * 0x68;
    *(int *)(iVar13 + 0x28) = iVar8;
    uVar9 = iVar8 - iVar3;
    puVar1 = (uint *)(iVar13 + 0x18);
    uVar12 = *puVar1;
    *puVar1 = *puVar1 + uVar9;
    *(int *)(iVar13 + 0x1c) = *(int *)(iVar13 + 0x1c) + (uint)CARRY4(uVar12,uVar9);
    if (iVar10 != 0) {
      *(int *)(iVar13 + 0x24) = iVar3 - *(int *)(unaff_ESI + 0x24);
      *(int *)(iVar13 + 0x28) = iVar8 - *(int *)(unaff_ESI + 0x24);
    }
    iVar13 = *(int *)(unaff_ESI + 0x34 + *(int *)(unaff_ESI + 0xc48) * 0x68);
    *(int *)(unaff_ESI + 0xc48) = iVar13;
  }
  *(int *)(unaff_ESI + 0x28) = *(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24);
  uStack_1e8 = (uint *)(unaff_ESI + 0x28);
  iVar13 = 0;
  *(undefined4 *)(unaff_ESI + 0x24) = 0;
  if (0 < *(int *)(unaff_ESI + 0xc4c)) {
    do {
      iVar10 = __aulldiv((ulonglong)uStack_1e8[-1] * 0x1c4,uVar16);
      aiStack_1b4[iVar13] = iVar10 + 0x3c;
      iVar10 = __aulldiv((ulonglong)*uStack_1e8 * 0x1c4,uVar16);
      uStack_1e8 = uStack_1e8 + 0x1a;
      aiStack_13c[iVar13] = iVar10 + 0x3d;
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(unaff_ESI + 0xc4c));
  }
  iVar13 = 0;
  uVar5 = uStack_1bc;
  if (0 < *(int *)(unaff_ESI + 0xc4c)) {
    iStack_1c4 = 0;
    piVar6 = (int *)(unaff_ESI + 0x38);
    do {
      uStack_1bc._4_4_ = (float)(uVar5 >> 0x20);
      uStack_1bc._0_4_ = (float)uVar5;
      fStack_1e0 = (float)aiStack_1b4[iVar13];
      if (aiStack_1b4[iVar13] < 0) {
        fStack_1e0 = fStack_1e0 + 4.2949673e+09;
      }
      fStack_1dc = fStack_1d0 + (float)iStack_1c4;
      fStack_1cc = (float)aiStack_13c[iVar13];
      if (aiStack_13c[iVar13] < 0) {
        fStack_1cc = fStack_1cc + 4.2949673e+09;
      }
      fStack_1c8 = fStack_1d0 + (float)iStack_1c4 + 8.0;
      if (*piVar6 != 0) {
        if ((uStack_1bc._4_4_ == 0.0) && ((uint)(float)uStack_1bc < *(uint *)(unaff_ESI + 0x28))) {
          if (*(int *)(unaff_ESI + 0xc50) == 0) {
            uStack_1e8 = (uint *)0x5aff1414;
          }
          else {
            uStack_1e8 = (uint *)0x5a0014ff;
LAB_0059d582:
            uStack_1e8._0_3_ = CONCAT12(0x14,(undefined2)uStack_1e8);
          }
        }
        else {
          if (*(int *)(unaff_ESI + 0xc50) != 0) {
            uStack_1e8 = (uint *)0x32001480;
            goto LAB_0059d582;
          }
          uStack_1e8 = (uint *)0x32801414;
        }
        uStack_1bc = uVar5;
        FUN_005175b0(*(undefined4 *)(unaff_ESI + 0xc),&fStack_1cc,uStack_1e8,uStack_1e8,uStack_1e8,
                     uStack_1e8);
        uVar5 = uStack_1bc;
      }
      iStack_1c4 = iStack_1c4 + 0x19;
      iVar13 = iVar13 + 1;
      piVar6 = piVar6 + 0x1a;
    } while (iVar13 < *(int *)(unaff_ESI + 0xc4c));
  }
  uStack_1bc._4_4_ = (float)(uVar5 >> 0x20);
  uStack_1bc._0_4_ = (float)uVar5;
  iVar13 = 0;
  if (0 < *(int *)(unaff_ESI + 0xc4c)) {
    fStack_1cc = (float)uStack_1bc;
    fStack_1c8 = ABS(uStack_1bc._4_4_);
    uStack_1bc._0_4_ = 0.0;
    fStack_1d8 = (float)(-(float10)(longlong)
                                   (((ulonglong)(uint)uStack_1bc._4_4_ & 0x80000000) << 0x20) +
                        (float10)(uVar5 & 0x7fffffffffffffff));
    iStack_1c4 = -0xcd00ce;
    local_1e4 = 0;
    pfVar14 = (float *)(unaff_ESI + 0x30);
    uStack_1bc._4_4_ = (float)((uint)uStack_1bc._4_4_ & 0x80000000);
    do {
      fVar4 = (float)((int)pfVar14[-2] - (int)pfVar14[-3]);
      if ((int)pfVar14[-2] - (int)pfVar14[-3] < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar4 = *pfVar14 * 0.95 + (fVar4 * 100.0 * 0.05) / fStack_1d8;
      *pfVar14 = fVar4;
      if (pfVar14[-4] < fVar4) {
        pfVar14[-4] = fVar4;
      }
      FUN_0059c000("  %s - % 3.1f : % 3.1f",pfVar14 + 3,(double)fVar4,(double)pfVar14[-4]);
      pcVar11 = acStack_c4;
      do {
        cVar2 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      uVar12 = (int)pcVar11 - (int)(acStack_c4 + 1);
      uVar9 = 0;
      if (uVar12 != 0) {
        do {
          asStack_84[uVar9] = (short)acStack_c4[uVar9];
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar12);
      }
      piVar6 = *(int **)(unaff_ESI + 0x10);
      asStack_84[uVar12] = 0;
      fStack_1e0 = 29.0;
      fStack_1dc = (((float)local_1e4 + fStack_1d0) - 5.0) - 1.0;
      (**(code **)(*piVar6 + 0x14))(&fStack_1e0,asStack_84);
      (**(code **)(**(int **)(unaff_ESI + 0x10) + 0x14))(&stack0xfffffe10,auStack_94,uStack_1d4,0);
      uVar5 = CONCAT44(uStack_1bc._4_4_,(float)uStack_1bc);
      local_1e4 = local_1e4 + 0x19;
      iVar13 = iVar13 + 1;
      pfVar14 = pfVar14 + 0x1a;
    } while (iVar13 < *(int *)(unaff_ESI + 0xc4c));
  }
  uStack_1bc = uVar5;
  FUN_005166b0();
  return;
}

