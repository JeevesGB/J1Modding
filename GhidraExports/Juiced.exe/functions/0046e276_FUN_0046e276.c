// FUN_0046e276 at 0046e276

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0046e276(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  char in_stack_00000018;
  short in_stack_00000098;
  undefined4 uStack00000198;
  
  uStack00000198 = DAT_0070374c;
  iVar5 = FUN_005a9910("GAMELIST");
  iVar14 = 0;
  uVar10 = 0;
  if (iVar5 != 0) {
    iVar15 = -1;
    iVar6 = FUN_005af7a0();
    if ((iVar6 != 0) && (iVar15 = *(int *)(iVar6 + 0x24), iVar15 != -1)) {
      piVar1 = (int *)(DAT_0079d29c + iVar15 * 0x18);
      *piVar1 = *piVar1 + 1;
    }
    uVar10 = 1;
    if (1 < (uint)(*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2)) {
      do {
        if (((int)uVar10 < 0) ||
           (*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2 <= (int)uVar10)) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(*(int *)(iVar5 + 0x11c) + uVar10 * 4);
        }
        if (*(int *)(iVar6 + 0x24) != -1) {
          piVar1 = (int *)(DAT_0079d29c + *(int *)(iVar6 + 0x24) * 0x18);
          *piVar1 = *piVar1 + -1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2));
    }
    FUN_005aeb60();
    FUN_005aeea0(iVar5,&DAT_00765190,0xffffffff,0,0,0xffffffff);
    uVar10 = 0;
    if (DAT_0075df6c != 0) {
      uVar13 = 0;
      uVar10 = 0;
      if ((*(int *)(DAT_0075df6c + 0x68) - *(int *)(DAT_0075df6c + 100)) / 0x50 != 0) {
        do {
          iVar6 = *(int *)(DAT_0075df6c + 100);
          psVar8 = (short *)(iVar6 + 4 + iVar14);
          FUN_0059c000(" (%d/%d)",*(undefined4 *)(iVar6 + 0x44 + iVar14),
                       *(undefined4 *)(iVar6 + 0x48 + iVar14));
          iVar6 = DAT_0075df6c;
          sVar9 = *psVar8;
          psVar7 = &stack0x00000098;
          if (sVar9 != 0) {
            do {
              *psVar7 = sVar9;
              sVar9 = *(short *)((int)psVar8 + (2 - (int)&stack0x00000098) + (int)psVar7);
              psVar7 = psVar7 + 1;
            } while (sVar9 != 0);
          }
          *psVar7 = 0;
          iVar11 = 0;
          psVar8 = &stack0x00000098;
          sVar9 = in_stack_00000098;
          while (sVar9 != 0) {
            psVar8 = psVar8 + 1;
            iVar11 = iVar11 + 1;
            sVar9 = *psVar8;
          }
          pcVar12 = &stack0x00000018;
          psVar8 = &stack0x00000098 + iVar11;
          cVar2 = in_stack_00000018;
          while (cVar2 != '\0') {
            pcVar12 = pcVar12 + 1;
            *psVar8 = (short)cVar2;
            psVar8 = psVar8 + 1;
            cVar2 = *pcVar12;
          }
          *psVar8 = 0;
          iVar11 = *(int *)(*(int *)(DAT_0075df6c + 100) + iVar14);
          if (iVar11 != -1) {
            piVar1 = (int *)(DAT_0079d29c + iVar11 * 0x18);
            *piVar1 = *piVar1 + 1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar6 + 100) + iVar14);
          FUN_00409510();
          FUN_005aeea0(iVar5,&param_2,uVar3,0,0,0xffffffff);
          if (param_2 != 0) {
            FUN_0059ade0();
          }
          uVar10 = (*(int *)(DAT_0075df6c + 0x68) - *(int *)(DAT_0075df6c + 100)) / 0x50;
          uVar13 = uVar13 + 1;
          iVar14 = iVar14 + 0x50;
        } while (uVar13 < uVar10);
      }
    }
    iVar14 = *(int *)(iVar5 + 0x184);
    *(undefined4 *)(iVar5 + 0x13c) = 0;
    *(undefined4 *)(iVar5 + 0x148) = 0;
    if (((iVar14 != 0) &&
        (0 < (int)(*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) & 0xfffffffcU))) &&
       (uVar10 = 0, **(int **)(iVar5 + 0x11c) != 0)) {
      FUN_005b2390();
      iVar14 = *(int *)(iVar14 + 0x108);
      if (iVar14 != 0) {
        *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(iVar14 + 4);
        *(undefined4 *)(iVar14 + 0x18) = 1;
        *(undefined4 *)(iVar14 + 0x1c) = 0;
        *(undefined4 *)(iVar14 + 0x20) = 0;
        *(undefined4 *)(iVar14 + 0x24) = 0x3fc00000;
      }
      uVar10 = FUN_005b4e60();
    }
    if (iVar15 != -1) {
      uVar10 = 1;
      if (1 < (uint)(*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2)) {
        do {
          if (((int)uVar10 < 0) ||
             (*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2 <= (int)uVar10)) {
            iVar14 = 0;
          }
          else {
            iVar14 = *(int *)(*(int *)(iVar5 + 0x11c) + uVar10 * 4);
          }
          iVar14 = *(int *)(iVar14 + 0x24);
          if (iVar14 != -1) {
            iVar6 = DAT_0079d29c + iVar14 * 0x18;
            iVar11 = DAT_0079d29c + iVar15 * 0x18;
            if (((*(int *)(DAT_0079d29c + 0x14 + iVar14 * 0x18) != 0) &&
                (*(int *)(iVar11 + 0x14) != 0)) &&
               ((*(int *)(iVar6 + 8) == *(int *)(iVar11 + 8) &&
                (*(short *)(iVar6 + 6) == *(short *)(iVar11 + 6))))) {
              uVar13 = uVar10;
              if ((*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2) - 1U < uVar10) {
                uVar13 = 0;
              }
              fVar4 = (float)(int)uVar13;
              *(uint *)(iVar5 + 0x13c) = uVar13;
              if ((int)uVar13 < 0) {
                fVar4 = fVar4 + 4.2949673e+09;
              }
              iVar14 = *(int *)(iVar5 + 0x184);
              *(float *)(iVar5 + 0x148) = fVar4;
              if ((((iVar14 != 0) && (-1 < (int)uVar13)) &&
                  ((int)uVar13 < *(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2)) &&
                 (*(int *)(*(int *)(iVar5 + 0x11c) + uVar13 * 4) != 0)) {
                FUN_005b2390();
                iVar14 = *(int *)(iVar14 + 0x108);
                if (iVar14 != 0) {
                  *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(iVar14 + 4);
                  *(undefined4 *)(iVar14 + 0x18) = 1;
                  *(undefined4 *)(iVar14 + 0x1c) = 0;
                  *(undefined4 *)(iVar14 + 0x20) = 0;
                  *(undefined4 *)(iVar14 + 0x24) = 0x3fc00000;
                }
                FUN_005b4e60();
              }
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2));
      }
      iVar5 = DAT_0079d29c;
      piVar1 = (int *)(DAT_0079d29c + iVar15 * 0x18);
      *piVar1 = *piVar1 + -1;
      uVar10 = iVar5 + iVar15 * 0x18;
    }
  }
  return uVar10;
}

