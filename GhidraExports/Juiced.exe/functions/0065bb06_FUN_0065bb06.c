// FUN_0065bb06 at 0065bb06

undefined4 FUN_0065bb06(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int unaff_EBP;
  undefined4 uVar11;
  int unaff_EDI;
  
  FUN_0068bf5c();
  *(undefined4 *)(unaff_EBP + -8) = 0;
  if (*(int *)(unaff_EDI + 0xc) != 0) {
    do {
      puVar4 = *(uint **)(*(int *)(unaff_EDI + 0x18) + *(int *)(unaff_EBP + -8) * 4);
      uVar7 = *puVar4 & 0xfff00000;
      if ((((((uVar7 != 0) && (uVar7 != 0x10f00000)) && (uVar7 != 0x20700000)) &&
           ((uVar7 != 0x11100000 && (uVar7 != 0x11200000)))) &&
          ((uVar7 != 0x11300000 && ((uVar7 != 0x11400000 && (uVar7 != 0x20800000)))))) &&
         ((uVar7 != 0x20900000 && (uVar7 != 0x11500000)))) {
        iVar8 = *(int *)puVar4[4];
        iVar5 = *(int *)(*(int *)(unaff_EDI + 0x14) + iVar8 * 4);
        iVar6 = *(int *)(unaff_EDI + 0x10);
        *(int *)(unaff_EBP + -0x1c) = iVar5;
        if ((*(byte *)(*(int *)(iVar6 + *(int *)(iVar5 + 4) * 4) + 5) & 0x10) == 0) {
          *(undefined4 *)(unaff_EBP + -0x14) = 0;
          *(undefined4 *)(unaff_EBP + -0xc) = 0;
          FUN_0064bc7d(iVar8,unaff_EBP + -0x14);
          for (iVar8 = *(int *)(unaff_EBP + -0x1c); iVar8 = *(int *)(iVar8 + 8), iVar8 != -1;
              iVar8 = *(int *)(*(int *)(unaff_EDI + 0x14) + iVar8 * 4)) {
            FUN_0064bc7d(iVar8,unaff_EBP + -0xc);
          }
          uVar7 = puVar4[1];
          if (uVar7 != 0) {
            *(uint *)(unaff_EBP + -4) = puVar4[2];
            *(uint *)(unaff_EBP + -0x10) = uVar7;
            do {
              for (iVar8 = **(int **)(unaff_EBP + -4); iVar8 != -1;
                  iVar8 = *(int *)(*(int *)(*(int *)(unaff_EDI + 0x14) + iVar8 * 4) + 8)) {
                FUN_0064bc7d(iVar8,unaff_EBP + -0xc);
              }
              *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 4;
              piVar9 = (int *)(unaff_EBP + -0x10);
              *piVar9 = *piVar9 + -1;
            } while (*piVar9 != 0);
          }
          iVar8 = *(int *)(*(int *)(unaff_EBP + -0x1c) + 0x14);
          if (*(uint *)(unaff_EBP + -0xc) < *(uint *)(unaff_EBP + -0x14)) {
            *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) - *(int *)(unaff_EBP + -0xc)
            ;
            do {
              iVar8 = iVar8 * 4;
              if (((*(byte *)(*(int *)(*(int *)(unaff_EDI + 0x10) +
                                      *(int *)(*(int *)(*(int *)(unaff_EDI + 0x14) + iVar8) + 4) * 4
                                      ) + 5) & 0x80) != 0) &&
                 (*(undefined4 *)(unaff_EBP + -4) = 0, puVar4[3] != 0)) {
                do {
                  iVar5 = *(int *)(*(int *)(unaff_EDI + 0x14) +
                                  *(int *)(puVar4[4] + *(int *)(unaff_EBP + -4) * 4) * 4);
                  uVar11 = *(undefined4 *)(*(int *)(*(int *)(unaff_EDI + 0x14) + iVar8) + 0x18);
                  iVar6 = *(int *)(unaff_EBP + -4);
                  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
                  *(undefined4 *)(iVar5 + 0x18) = uVar11;
                  *(undefined4 *)
                   (*(int *)(*(int *)(unaff_EDI + 0x14) + *(int *)(puVar4[4] + iVar6 * 4) * 4) +
                   0x14) = *(undefined4 *)(*(int *)(*(int *)(unaff_EDI + 0x14) + iVar8) + 0x14);
                } while (*(uint *)(unaff_EBP + -4) < puVar4[3]);
              }
              piVar9 = (int *)(unaff_EBP + -0x14);
              *piVar9 = *piVar9 + -1;
              iVar8 = *(int *)(*(int *)(*(int *)(unaff_EDI + 0x14) + iVar8) + 0x14);
            } while (*piVar9 != 0);
          }
        }
      }
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
    } while (*(uint *)(unaff_EBP + -8) < *(uint *)(unaff_EDI + 0xc));
  }
  iVar8 = *(int *)(unaff_EDI + 8);
  if (iVar8 != 0) {
    piVar9 = *(int **)(unaff_EDI + 0x14);
    do {
      iVar5 = *piVar9;
      if ((*(int *)(iVar5 + 0x30) != *(int *)(iVar5 + 0x14)) ||
         (*(int *)(iVar5 + 0x40) != *(int *)(iVar5 + 0x18))) {
        *(undefined4 *)(unaff_EBP + -0x18) = 1;
      }
      piVar9 = piVar9 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (*(int *)(unaff_EBP + -0x18) != 0) {
      FUN_0064f779();
      uVar7 = *(uint *)(unaff_EDI + 0xc);
      while (uVar7 != 0) {
        uVar7 = uVar7 - 1;
        iVar8 = *(int *)(*(int *)(unaff_EDI + 0x18) + uVar7 * 4);
        if ((*(ushort *)(iVar8 + 2) & 0xfff0) != 0) {
          iVar5 = *(int *)(iVar8 + 0xc);
          *(uint *)(unaff_EBP + -4) = uVar7;
          if (iVar5 != 0) {
            iVar6 = *(int *)(unaff_EDI + 0x14);
            piVar9 = *(int **)(iVar8 + 0x10);
            *(int *)(unaff_EBP + -0x18) = iVar5;
            do {
              iVar5 = *(int *)(*(int *)(iVar6 + *piVar9 * 4) + 0x14);
              if ((iVar5 != -1) &&
                 (uVar10 = *(uint *)(*(int *)(iVar6 + iVar5 * 4) + 0x48),
                 *(uint *)(unaff_EBP + -4) < uVar10)) {
                *(uint *)(unaff_EBP + -4) = uVar10;
              }
              piVar9 = piVar9 + 1;
              piVar1 = (int *)(unaff_EBP + -0x18);
              *piVar1 = *piVar1 + -1;
            } while (*piVar1 != 0);
            if (uVar7 != *(uint *)(unaff_EBP + -4)) {
              uVar10 = uVar7;
              if (uVar7 < *(uint *)(unaff_EBP + -4)) {
                do {
                  puVar2 = (undefined4 *)(*(int *)(unaff_EDI + 0x18) + uVar10 * 4);
                  uVar10 = uVar10 + 1;
                  uVar3 = *(uint *)(unaff_EBP + -4);
                  *puVar2 = puVar2[1];
                } while (uVar10 < uVar3);
              }
              *(int *)(*(int *)(unaff_EDI + 0x18) + *(int *)(unaff_EBP + -4) * 4) = iVar8;
              FUN_0064f779();
            }
          }
        }
      }
      uVar11 = 0;
      goto LAB_0065bd6e;
    }
  }
  uVar11 = 1;
LAB_0065bd6e:
  FUN_0061f6d5();
  return uVar11;
}

