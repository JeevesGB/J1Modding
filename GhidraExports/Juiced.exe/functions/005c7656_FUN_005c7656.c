// FUN_005c7656 at 005c7656

undefined4 __thiscall FUN_005c7656(int *param_1)

{
  uint uVar1;
  undefined3 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *in_EAX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  char cVar12;
  uint uVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint *puStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint *puStack00000014;
  uint uStack00000018;
  undefined2 uStack00000020;
  undefined2 uStack00000022;
  uint in_stack_00000024;
  int iStack00000028;
  int iStack0000002c;
  int iStack00000034;
  uint uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;
  undefined4 uStack0000006c;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  undefined4 uStack00000078;
  undefined4 uStack0000007c;
  undefined4 uStack00000080;
  undefined4 uStack000000bc;
  uint in_stack_000000fc;
  uint in_stack_00000100;
  int in_stack_00000104;
  int in_stack_00000108;
  int *in_stack_0000010c;
  int in_stack_00000110;
  uint *in_stack_00000114;
  uint *in_stack_00000118;
  
  uVar16 = in_stack_000000fc;
  uStack0000003c = 0;
  uStack00000040 = 0;
  uStack00000044 = 0;
  uStack00000048 = 0;
  uStack0000004c = 0;
  uStack00000050 = 0;
  uStack00000054 = 0;
  uStack00000058 = 0;
  uStack0000005c = 0;
  uStack00000060 = 0;
  uStack00000064 = 0;
  uStack00000068 = 0;
  uStack0000006c = 0;
  uStack00000070 = 0;
  uStack00000074 = 0;
  uStack00000078 = 0;
  piVar5 = param_1;
  uVar17 = in_stack_000000fc;
  do {
    *(int *)((int)&stack0x0000003c + *piVar5 * 4) =
         *(int *)((int)&stack0x0000003c + *piVar5 * 4) + 1;
    piVar5 = piVar5 + 1;
    uVar17 = uVar17 - 1;
  } while (uVar17 != 0);
  if (uStack0000003c == uVar16) {
    *in_stack_0000010c = 0;
    *in_EAX = 0;
  }
  else {
    uStack0000000c = 1;
    do {
      if (*(int *)((int)&stack0x0000003c + uStack0000000c * 4) != 0) break;
      if (*(int *)((int)&stack0x00000040 + uStack0000000c * 4) != 0) {
        uStack0000000c = uStack0000000c + 1;
        break;
      }
      if (*(int *)((int)&stack0x00000044 + uStack0000000c * 4) != 0) {
        uStack0000000c = uStack0000000c + 2;
        break;
      }
      if (*(int *)((int)&stack0x00000048 + uStack0000000c * 4) != 0) {
        uStack0000000c = uStack0000000c + 3;
        break;
      }
      if (*(int *)((int)&stack0x0000004c + uStack0000000c * 4) != 0) {
        uStack0000000c = uStack0000000c + 4;
        break;
      }
      uStack0000000c = uStack0000000c + 5;
    } while (uStack0000000c < 0x10);
    uVar16 = *in_EAX;
    if (*in_EAX < uStack0000000c) {
      uVar16 = uStack0000000c;
    }
    uVar17 = 0xf;
    do {
      if (*(int *)((int)&stack0x0000003c + uVar17 * 4) != 0) break;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
    if (uVar17 < uVar16) {
      uVar16 = uVar17;
    }
    *in_EAX = uVar16;
    iVar19 = 1 << ((byte)uStack0000000c & 0x1f);
    for (uVar8 = uStack0000000c; uVar8 < uVar17; uVar8 = uVar8 + 1) {
      if (iVar19 - *(int *)((int)&stack0x0000003c + uVar8 * 4) < 0) {
        return 0xfffffffd;
      }
      iVar19 = (iVar19 - *(int *)((int)&stack0x0000003c + uVar8 * 4)) * 2;
    }
    iVar15 = uVar17 * 4;
    iVar19 = iVar19 - *(int *)((int)&stack0x0000003c + iVar15);
    if (iVar19 < 0) {
      return 0xfffffffd;
    }
    *(int *)((int)&stack0x0000003c + iVar15) = *(int *)((int)&stack0x0000003c + iVar15) + iVar19;
    iVar9 = 0;
    iVar18 = uVar17 - 1;
    uStack00000080 = 0;
    if (iVar18 != 0) {
      iVar7 = 0;
      do {
        iVar9 = iVar9 + *(int *)((int)&stack0x00000040 + iVar7);
        iVar18 = iVar18 + -1;
        *(int *)(&stack0x00000084 + iVar7) = iVar9;
        iVar7 = iVar7 + 4;
      } while (iVar18 != 0);
    }
    uVar8 = 0;
    do {
      iVar9 = *param_1;
      param_1 = param_1 + 1;
      if (iVar9 != 0) {
        iVar18 = *(int *)((int)&stack0x0000007c + iVar9 * 4);
        in_stack_00000118[iVar18] = uVar8;
        *(int *)((int)&stack0x0000007c + iVar9 * 4) = iVar18 + 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < in_stack_000000fc);
    in_stack_000000fc = *(int *)((int)&stack0x0000007c + iVar15);
    iVar9 = -1;
    iVar15 = -uVar16;
    uStack00000018 = 0;
    uStack0000007c = 0;
    puStack00000014 = in_stack_00000118;
    uStack000000bc = 0;
    iStack00000034 = 0;
    uStack00000008 = 0;
    if ((int)uStack0000000c <= (int)uVar17) {
      iStack0000002c = uStack0000000c - 1;
      puStack00000004 = (uint *)((int)&stack0x0000003c + uStack0000000c * 4);
      do {
        uVar8 = *puStack00000004;
        while (uVar8 != 0) {
          uStack00000022 = (undefined2)((uint)_uStack00000020 >> 0x10);
          uVar1 = uVar8 - 1;
          iStack00000028 = iVar15 + uVar16;
          if (iStack00000028 < (int)uStack0000000c) {
            iVar18 = iVar15 - uVar16;
            do {
              puVar4 = in_stack_00000114;
              iStack00000028 = iStack00000028 + uVar16;
              iVar15 = iVar15 + uVar16;
              iVar9 = iVar9 + 1;
              iVar18 = iVar18 + uVar16;
              uVar13 = uVar17 - iVar15;
              if (uVar16 < uVar17 - iVar15) {
                uVar13 = uVar16;
              }
              uVar10 = uStack0000000c - iVar15;
              uVar6 = 1 << ((byte)uVar10 & 0x1f);
              if ((uVar8 < uVar6) &&
                 (iVar7 = uVar6 + (-1 - uVar1), puVar3 = puStack00000004, uVar10 < uVar13)) {
                while (uVar10 = uVar10 + 1, uVar10 < uVar13) {
                  if ((uint)(iVar7 * 2) <= puVar3[1]) break;
                  iVar7 = iVar7 * 2 - puVar3[1];
                  puVar3 = puVar3 + 1;
                }
              }
              uStack00000008 = 1 << ((byte)uVar10 & 0x1f);
              uVar13 = uStack00000008 + *in_stack_00000114;
              if (0x5a0 < uVar13) {
                return 0xfffffffc;
              }
              iStack00000034 = in_stack_00000110 + *in_stack_00000114 * 8;
              *(int *)((int)&stack0x000000bc + iVar9 * 4) = iStack00000034;
              *puVar4 = uVar13;
              if (iVar9 == 0) {
                *in_stack_0000010c = iStack00000034;
              }
              else {
                *(uint *)((int)&stack0x0000007c + iVar9 * 4) = uStack00000018;
                uVar13 = uStack00000018 >> ((byte)iVar18 & 0x1f);
                iVar7 = *(int *)(&stack0x000000b8 + iVar9 * 4);
                uStack00000020 = CONCAT11((char)uVar16,(byte)uVar10);
                in_stack_00000024 = (iStack00000034 - iVar7 >> 3) - uVar13;
                *(undefined4 *)(iVar7 + uVar13 * 8) = _uStack00000020;
                *(uint *)(iVar7 + 4 + uVar13 * 8) = in_stack_00000024;
              }
            } while (iStack00000028 < (int)uStack0000000c);
          }
          bVar14 = (byte)iVar15;
          uVar2 = CONCAT21(uStack00000022,(char)uStack0000000c - bVar14);
          if (puStack00000014 < in_stack_00000118 + in_stack_000000fc) {
            in_stack_00000024 = *puStack00000014;
            if (in_stack_00000024 < in_stack_00000100) {
              cVar12 = (-(in_stack_00000024 < 0x100) & 0xa0U) + 0x60;
            }
            else {
              iVar18 = (in_stack_00000024 - in_stack_00000100) * 4;
              in_stack_00000024 = *(uint *)(iVar18 + in_stack_00000104);
              cVar12 = *(char *)(iVar18 + in_stack_00000108) + 'P';
            }
            puStack00000014 = puStack00000014 + 1;
            _uStack00000020 = CONCAT31(uVar2,cVar12);
          }
          else {
            _uStack00000020 = CONCAT31(uVar2,0xc0);
          }
          iVar18 = 1 << ((char)uStack0000000c - bVar14 & 0x1f);
          uVar8 = uStack00000018 >> (bVar14 & 0x1f);
          if (uVar8 < uStack00000008) {
            puVar11 = (undefined4 *)(iStack00000034 + uVar8 * 8);
            do {
              *puVar11 = _uStack00000020;
              puVar11[1] = in_stack_00000024;
              uVar8 = uVar8 + iVar18;
              puVar11 = puVar11 + iVar18 * 2;
            } while (uVar8 < uStack00000008);
          }
          uVar13 = 1 << ((byte)iStack0000002c & 0x1f);
          uVar8 = uStack00000018 & uVar13;
          while (uVar8 != 0) {
            uStack00000018 = uStack00000018 ^ uVar13;
            uVar13 = uVar13 >> 1;
            uVar8 = uStack00000018 & uVar13;
          }
          uStack00000018 = uStack00000018 ^ uVar13;
          uVar8 = uVar1;
          if (((1 << (bVar14 & 0x1f)) - 1U & uStack00000018) !=
              *(uint *)((int)&stack0x0000007c + iVar9 * 4)) {
            do {
              iVar15 = iVar15 - uVar16;
              iVar9 = iVar9 + -1;
            } while (((1 << ((byte)iVar15 & 0x1f)) - 1U & uStack00000018) !=
                     *(uint *)((int)&stack0x0000007c + iVar9 * 4));
          }
        }
        puStack00000004 = puStack00000004 + 1;
        iStack0000002c = iStack0000002c + 1;
        uStack0000000c = uStack0000000c + 1;
      } while ((int)uStack0000000c <= (int)uVar17);
    }
    if ((iVar19 != 0) && (uVar17 != 1)) {
      return 0xfffffffb;
    }
  }
  return 0;
}

