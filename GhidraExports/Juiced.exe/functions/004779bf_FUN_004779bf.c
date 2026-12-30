// FUN_004779bf at 004779bf

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004779bf(int param_1)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  int unaff_EDI;
  bool bVar12;
  int in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_0000003c;
  int in_stack_0000004c;
  int in_stack_0000005c;
  int in_stack_0000006c;
  int in_stack_0000007c;
  short in_stack_0000008c;
  int in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  int in_stack_00000134;
  int in_stack_00000138;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x38) + unaff_EDI * 4) * 0x30 + *(int *)(param_1 + 0x28);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar4 + 0x14);
    }
  }
  FUN_0059c000(&DAT_006ee9c4,uVar3);
  FUN_00409370();
  FUN_00409510();
  FUN_005aeea0(in_stack_00000024,&stack0x0000005c,0,0,0,0xffffffff);
  if (in_stack_0000005c != 0) {
    FUN_0059ade0();
  }
  if (in_stack_0000007c != 0) {
    FUN_0059ade0();
  }
  in_stack_0000008c = 0;
  uVar11 = 0;
  iVar4 = FUN_004e65a0();
  sVar9 = 0;
  if (iVar4 != 0) {
    do {
      uVar10 = 0;
      psVar5 = &stack0x0000008c;
      if (sVar9 != 0) {
        do {
          psVar5 = psVar5 + 1;
          uVar10 = uVar10 + 1;
        } while (*psVar5 != 0);
        if (4 < uVar10) break;
      }
      iVar4 = 0;
      psVar5 = &stack0x0000008c;
      while (sVar9 != 0) {
        psVar5 = psVar5 + 1;
        iVar4 = iVar4 + 1;
        sVar9 = *psVar5;
      }
      sVar9 = 0x2b;
      psVar5 = &stack0x0000008c + iVar4;
      do {
        *psVar5 = sVar9;
        sVar9 = *(short *)(((int)&UNK_006f22de - (int)(&stack0x0000008c + iVar4)) + (int)psVar5);
        psVar5 = psVar5 + 1;
      } while (sVar9 != 0);
      *psVar5 = 0;
      uVar11 = uVar11 + 1;
      uVar10 = FUN_004e65a0();
      sVar9 = in_stack_0000008c;
    } while (uVar11 < uVar10);
  }
  FUN_00409510();
  FUN_005aeea0(in_stack_00000018,&stack0x0000004c,0,0,0,0xffffffff);
  if (in_stack_0000004c != 0) {
    FUN_0059ade0();
  }
  iVar4 = DAT_0075df64;
  if ((DAT_0075df64 != 0) && (DAT_0075df68 == 1)) {
    thunk_FUN_010645c0();
    uVar3 = in_stack_000000f4;
    iVar8 = in_stack_000000e4;
    iVar6 = *(int *)(SUB_0075dc74 + 0x3c);
    piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
    if (((iVar6 != 0) || (iVar6 = *(int *)(SUB_0075dc74 + 0x38), iVar6 != 0)) &&
       (*(int *)(iVar6 + 8) != 0)) {
      if ((piVar2[1] - *piVar2 & 0xfffffffcU) != 0) {
        iVar6 = in_stack_000000e4;
        if (100 < in_stack_000000e4) {
          iVar6 = 1;
        }
        if (((iVar6 <= *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x510)) &&
            (iVar6 = thunk_FUN_01064cd0(in_stack_000000e4,in_stack_000000e8,in_stack_000000ec,
                                        in_stack_000000f0,in_stack_000000f4), iVar6 != 0)) &&
           (iVar6 = thunk_FUN_0106acb0(iVar8,uVar3), iVar6 != 0)) goto LAB_00477ca9;
      }
      if (((int)in_stack_00000014 < 0) ||
         (*(int *)(in_stack_00000010 + 0x120) - *(int *)(in_stack_00000010 + 0x11c) >> 2 <=
          (int)in_stack_00000014)) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = *(undefined4 **)(*(int *)(in_stack_00000010 + 0x11c) + in_stack_00000014 * 4);
      }
      *puVar7 = 0;
      if (((int)in_stack_00000014 < 0) ||
         (*(int *)(in_stack_0000001c + 0x120) - *(int *)(in_stack_0000001c + 0x11c) >> 2 <=
          (int)in_stack_00000014)) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = *(undefined4 **)(*(int *)(in_stack_0000001c + 0x11c) + in_stack_00000014 * 4);
      }
      *puVar7 = 0;
      if (((int)in_stack_00000014 < 0) ||
         (*(int *)(in_stack_00000024 + 0x120) - *(int *)(in_stack_00000024 + 0x11c) >> 2 <=
          (int)in_stack_00000014)) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = *(undefined4 **)(*(int *)(in_stack_00000024 + 0x11c) + in_stack_00000014 * 4);
      }
      *puVar7 = 0;
      if (((int)in_stack_00000014 < 0) ||
         (*(int *)(in_stack_00000018 + 0x120) - *(int *)(in_stack_00000018 + 0x11c) >> 2 <=
          (int)in_stack_00000014)) {
        uRam00000000 = 0;
      }
      else {
        **(undefined4 **)(*(int *)(in_stack_00000018 + 0x11c) + in_stack_00000014 * 4) = 0;
      }
    }
  }
LAB_00477ca9:
  if ((*(int *)(in_stack_00000134 + 0x14) != -1) && (in_stack_00000028 != -1)) {
    iVar6 = DAT_0079d29c + in_stack_00000028 * 0x18;
    iVar8 = DAT_0079d29c + *(int *)(in_stack_00000134 + 0x14) * 0x18;
    if ((*(int *)(DAT_0079d29c + 0x14 + in_stack_00000028 * 0x18) != 0) &&
       ((((*(int *)(iVar8 + 0x14) != 0 && (*(int *)(iVar6 + 8) == *(int *)(iVar8 + 8))) &&
         (*(short *)(iVar6 + 6) == *(short *)(iVar8 + 6))) &&
        ((iVar4 != 0 &&
         (in_stack_00000014 < (uint)(*(int *)(iVar4 + 0x3c) - *(int *)(iVar4 + 0x38) >> 2))))))) {
      if (in_stack_00000014 == 0xffffffff) {
        *(undefined4 *)(iVar4 + 0x48) = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar4 + 0x48) =
             *(undefined4 *)(*(int *)(iVar4 + 0x38) + in_stack_00000014 * 4);
      }
    }
  }
  while ((in_stack_00000014 = in_stack_00000014 + 1, iVar4 != 0 &&
         (in_stack_00000014 < (uint)((*(int *)(iVar4 + 0x2c) - *(int *)(iVar4 + 0x28)) / 0x30)))) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 0x38) + in_stack_00000014 * 4) * 0x30 +
                    *(int *)(iVar4 + 0x28));
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      thunk_FUN_010590e0();
      iVar4 = *(int *)(*(int *)(iVar4 + 0x38) + in_stack_00000014 * 4) * 0x30 +
              *(int *)(iVar4 + 0x28);
      if (iVar4 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        if (*(int *)(iVar4 + 4) != -1) {
          piVar2 = (int *)(DAT_0079d29c + *(int *)(iVar4 + 4) * 0x18);
          *piVar2 = *piVar2 + 1;
        }
        uVar3 = *(undefined4 *)(iVar4 + 4);
      }
      FUN_00409510();
      FUN_005aeea0(in_stack_00000010,&stack0x0000002c,uVar3,0,0,0xffffffff);
      if (in_stack_0000002c != 0) {
        FUN_0059ade0();
      }
      if (DAT_0075df64 == 0) {
        uVar3 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(DAT_0075df64 + 0x38) + in_stack_00000014 * 4) * 0x30 +
                *(int *)(DAT_0075df64 + 0x28);
        if (iVar4 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar4 + 0x10);
        }
      }
      FUN_0059c000(&DAT_006ee9c4,uVar3);
      FUN_00409370();
      FUN_00409510();
      FUN_005aeea0(in_stack_0000001c,&stack0x0000003c,0,0,0,0xffffffff);
      if (in_stack_0000003c != 0) {
        FUN_0059ade0();
      }
      if (in_stack_0000006c != 0) {
        FUN_0059ade0();
      }
      FUN_0041d3b2();
      return;
    }
  }
  if (*(int *)(in_stack_00000134 + 0x14) == -1) {
    if ((((*(int *)(in_stack_00000010 + 0x120) - *(int *)(in_stack_00000010 + 0x11c) & 0xfffffffcU)
          != 0) &&
        (0 < (int)(*(int *)(in_stack_00000010 + 0x120) - *(int *)(in_stack_00000010 + 0x11c) &
                  0xfffffffcU))) && (**(int **)(in_stack_00000010 + 0x11c) != 0)) {
      iVar4 = *(int *)(**(int **)(in_stack_00000010 + 0x11c) + 0x24);
      *(int *)(in_stack_00000134 + 0x14) = iVar4;
      if (iVar4 != -1) {
        piVar2 = (int *)(DAT_0079d29c + iVar4 * 0x18);
        *piVar2 = *piVar2 + 1;
      }
      iVar4 = *(int *)(in_stack_00000010 + 0x184);
      *(undefined4 *)(in_stack_00000010 + 0x13c) = 0;
      *(undefined4 *)(in_stack_00000010 + 0x148) = 0;
      if (((iVar4 != 0) &&
          (0 < (int)(*(int *)(in_stack_00000010 + 0x120) - *(int *)(in_stack_00000010 + 0x11c) &
                    0xfffffffcU))) && (**(int **)(in_stack_00000010 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      iVar4 = *(int *)(in_stack_0000001c + 0x184);
      *(undefined4 *)(in_stack_0000001c + 0x13c) = 0;
      *(undefined4 *)(in_stack_0000001c + 0x148) = 0;
      if (((iVar4 != 0) &&
          (0 < (int)(*(int *)(in_stack_0000001c + 0x120) - *(int *)(in_stack_0000001c + 0x11c) &
                    0xfffffffcU))) && (**(int **)(in_stack_0000001c + 0x11c) != 0)) {
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      iVar4 = *(int *)(in_stack_00000024 + 0x184);
      *(undefined4 *)(in_stack_00000024 + 0x13c) = 0;
      *(undefined4 *)(in_stack_00000024 + 0x148) = 0;
      if (((iVar4 != 0) &&
          (0 < (int)(*(int *)(in_stack_00000024 + 0x120) - *(int *)(in_stack_00000024 + 0x11c) &
                    0xfffffffcU))) && (**(int **)(in_stack_00000024 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      iVar4 = *(int *)(in_stack_00000018 + 0x184);
      *(undefined4 *)(in_stack_00000018 + 0x13c) = 0;
      *(undefined4 *)(in_stack_00000018 + 0x148) = 0;
      if (((iVar4 != 0) &&
          (0 < (int)(*(int *)(in_stack_00000018 + 0x120) - *(int *)(in_stack_00000018 + 0x11c) &
                    0xfffffffcU))) && (**(int **)(in_stack_00000018 + 0x11c) != 0)) {
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
    }
  }
  else {
    uVar11 = 0;
    if (*(int *)(in_stack_00000010 + 0x120) - *(int *)(in_stack_00000010 + 0x11c) >> 2 != 0) {
      do {
        if (((int)uVar11 < 0) ||
           (*(int *)(in_stack_00000010 + 0x120) - *(int *)(in_stack_00000010 + 0x11c) >> 2 <=
            (int)uVar11)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(*(int *)(in_stack_00000010 + 0x11c) + uVar11 * 4);
        }
        iVar4 = *(int *)(iVar4 + 0x24);
        iVar6 = *(int *)(in_stack_00000134 + 0x14);
        if (iVar4 == -1) {
          bVar12 = iVar6 == -1;
LAB_00477dd8:
          if (bVar12) {
            uVar10 = uVar11;
            if ((*(int *)(in_stack_00000010 + 0x120) - *(int *)(in_stack_00000010 + 0x11c) >> 2) -
                1U < uVar11) {
              uVar10 = 0;
            }
            fVar1 = (float)(int)uVar10;
            *(uint *)(in_stack_00000010 + 0x13c) = uVar10;
            if ((int)uVar10 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            iVar4 = *(int *)(in_stack_00000010 + 0x184);
            *(float *)(in_stack_00000010 + 0x148) = fVar1;
            if (((iVar4 != 0) && (-1 < (int)uVar10)) &&
               (((int)uVar10 <
                 *(int *)(in_stack_00000010 + 0x120) - *(int *)(in_stack_00000010 + 0x11c) >> 2 &&
                (*(int *)(*(int *)(in_stack_00000010 + 0x11c) + uVar10 * 4) != 0)))) {
              FUN_005b2390();
              iVar4 = *(int *)(iVar4 + 0x108);
              if (iVar4 != 0) {
                *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
                *(undefined4 *)(iVar4 + 0x18) = 1;
                *(undefined4 *)(iVar4 + 0x1c) = 0;
                *(undefined4 *)(iVar4 + 0x20) = 0;
                *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
            uVar10 = uVar11;
            if ((*(int *)(in_stack_0000001c + 0x120) - *(int *)(in_stack_0000001c + 0x11c) >> 2) -
                1U < uVar11) {
              uVar10 = 0;
            }
            fVar1 = (float)(int)uVar10;
            *(uint *)(in_stack_0000001c + 0x13c) = uVar10;
            if ((int)uVar10 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            iVar4 = *(int *)(in_stack_0000001c + 0x184);
            *(float *)(in_stack_0000001c + 0x148) = fVar1;
            if (((iVar4 != 0) && (-1 < (int)uVar10)) &&
               (((int)uVar10 <
                 *(int *)(in_stack_0000001c + 0x120) - *(int *)(in_stack_0000001c + 0x11c) >> 2 &&
                (*(int *)(*(int *)(in_stack_0000001c + 0x11c) + uVar10 * 4) != 0)))) {
              FUN_005b2390();
              iVar4 = *(int *)(iVar4 + 0x108);
              if (iVar4 != 0) {
                *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
                *(undefined4 *)(iVar4 + 0x18) = 1;
                *(undefined4 *)(iVar4 + 0x1c) = 0;
                *(undefined4 *)(iVar4 + 0x20) = 0;
                *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
            uVar10 = uVar11;
            if ((*(int *)(in_stack_00000024 + 0x120) - *(int *)(in_stack_00000024 + 0x11c) >> 2) -
                1U < uVar11) {
              uVar10 = 0;
            }
            fVar1 = (float)(int)uVar10;
            *(uint *)(in_stack_00000024 + 0x13c) = uVar10;
            if ((int)uVar10 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            iVar4 = *(int *)(in_stack_00000024 + 0x184);
            *(float *)(in_stack_00000024 + 0x148) = fVar1;
            if ((((iVar4 != 0) && (-1 < (int)uVar10)) &&
                ((int)uVar10 <
                 *(int *)(in_stack_00000024 + 0x120) - *(int *)(in_stack_00000024 + 0x11c) >> 2)) &&
               (*(int *)(*(int *)(in_stack_00000024 + 0x11c) + uVar10 * 4) != 0)) {
              FUN_005b2390();
              iVar4 = *(int *)(iVar4 + 0x108);
              if (iVar4 != 0) {
                *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
                *(undefined4 *)(iVar4 + 0x18) = 1;
                *(undefined4 *)(iVar4 + 0x1c) = 0;
                *(undefined4 *)(iVar4 + 0x20) = 0;
                *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
            uVar10 = uVar11;
            if ((*(int *)(in_stack_00000018 + 0x120) - *(int *)(in_stack_00000018 + 0x11c) >> 2) -
                1U < uVar11) {
              uVar10 = 0;
            }
            fVar1 = (float)(int)uVar10;
            *(uint *)(in_stack_00000018 + 0x13c) = uVar10;
            if ((int)uVar10 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            iVar4 = *(int *)(in_stack_00000018 + 0x184);
            *(float *)(in_stack_00000018 + 0x148) = fVar1;
            if (((iVar4 != 0) && (-1 < (int)uVar10)) &&
               (((int)uVar10 <
                 *(int *)(in_stack_00000018 + 0x120) - *(int *)(in_stack_00000018 + 0x11c) >> 2 &&
                (*(int *)(*(int *)(in_stack_00000018 + 0x11c) + uVar10 * 4) != 0)))) {
              FUN_005b2390();
              iVar4 = *(int *)(iVar4 + 0x108);
              if (iVar4 != 0) {
                *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
                *(undefined4 *)(iVar4 + 0x18) = 1;
                *(undefined4 *)(iVar4 + 0x1c) = 0;
                *(undefined4 *)(iVar4 + 0x20) = 0;
                *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
              }
              FUN_005b4e60();
            }
          }
        }
        else if (iVar6 != -1) {
          iVar8 = DAT_0079d29c + iVar4 * 0x18;
          iVar6 = DAT_0079d29c + iVar6 * 0x18;
          if (((*(int *)(DAT_0079d29c + 0x14 + iVar4 * 0x18) != 0) && (*(int *)(iVar6 + 0x14) != 0))
             && (*(int *)(iVar8 + 8) == *(int *)(iVar6 + 8))) {
            bVar12 = *(short *)(iVar8 + 6) == *(short *)(iVar6 + 6);
            goto LAB_00477dd8;
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(*(int *)(in_stack_00000010 + 0x120) -
                               *(int *)(in_stack_00000010 + 0x11c) >> 2));
    }
  }
  iVar6 = FUN_004e6250();
  iVar4 = in_stack_00000138;
  if (iVar6 == 0) {
    piVar2 = *(int **)(in_stack_00000138 + 0x5c);
    if (piVar2 != *(int **)(in_stack_00000138 + 0x60)) {
      do {
        iVar6 = *piVar2;
        iVar8 = FUN_005cbe06(iVar6 + 0x38,"sel_text");
        if (iVar8 == 0) {
          *(undefined4 *)(iVar6 + 0x58) = 1;
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != *(int **)(iVar4 + 0x60));
    }
    iVar4 = in_stack_00000138;
    piVar2 = *(int **)(in_stack_00000138 + 0x5c);
    if (piVar2 != *(int **)(in_stack_00000138 + 0x60)) {
      do {
        iVar6 = *piVar2;
        iVar8 = FUN_005cbe06(iVar6 + 0x38,"sel_but");
        if (iVar8 == 0) {
          *(undefined4 *)(iVar6 + 0x58) = 1;
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != *(int **)(iVar4 + 0x60));
    }
  }
  else {
    FUN_005a9a30(in_stack_00000138,"sel_text",0);
    FUN_005a9a30(iVar4,"sel_but",0);
  }
  return;
}

