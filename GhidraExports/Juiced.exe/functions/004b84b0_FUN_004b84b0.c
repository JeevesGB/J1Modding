// FUN_004b84b0 at 004b84b0

void FUN_004b84b0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int *unaff_EBX;
  int *piVar11;
  int iStack_80;
  uint uStack_78;
  int iStack_70;
  int aiStack_50 [4];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = *(int *)(SUB_0075dc74 + 0x80);
  iVar3 = FUN_004a6420();
  iVar4 = iVar3 + 0x1c + *(char *)(iVar3 + 0x55) * 0x38;
  piVar9 = *(int **)(iVar5 + 4);
  FUN_004094b0();
  piVar1 = *(int **)(DAT_00727c20 + 0x6c);
  if (unaff_EBX[0x99] == 0) {
    iVar4 = *piVar1;
    unaff_EBX[0xdc] = iVar4;
    if (iVar4 != 0) {
      iVar4 = thunk_FUN_010649d0(piVar1);
      unaff_EBX[0xdd] = iVar4;
    }
  }
  else {
    unaff_EBX[1] = iVar3;
    unaff_EBX[2] = iVar4;
    unaff_EBX[0xde] =
         (&DAT_00710abc)
         [*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(char *)(iVar3 + 0xc) * 4) + 0x1c4)
          * 0x25];
    iVar5 = (int)*(char *)(iVar4 + 0x16) * (int)*(char *)(iVar4 + 0x17);
    *unaff_EBX = iVar5;
    if (6 < iVar5) {
      *unaff_EBX = 6;
    }
    iVar5 = 0;
    unaff_EBX[4] = -1;
    unaff_EBX[6] = -1;
    unaff_EBX[5] = -1;
    unaff_EBX[0x1d] = -1;
    unaff_EBX[0x1f] = -1;
    unaff_EBX[0x1e] = -1;
    unaff_EBX[0x36] = -1;
    unaff_EBX[0x38] = -1;
    unaff_EBX[0x37] = -1;
    unaff_EBX[0x4f] = -1;
    unaff_EBX[0x51] = -1;
    unaff_EBX[0x50] = -1;
    unaff_EBX[0x68] = -1;
    unaff_EBX[0x6a] = -1;
    unaff_EBX[0x69] = -1;
    unaff_EBX[0x81] = -1;
    unaff_EBX[0x83] = -1;
    unaff_EBX[0x82] = -1;
    iStack_70 = 0;
    uStack_78 = 0;
    do {
      if (*unaff_EBX <= iVar5) break;
      if (*(char *)(uStack_78 + 0xd + iVar4) != '\0') {
        iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + uStack_78 * 4);
        *(undefined4 *)(iVar3 + 0x33c) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x340) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x344) = 0xffffffff;
        iStack_80 = 0;
        if ('\0' < *(char *)(iVar4 + 0x17)) {
          piVar11 = unaff_EBX + iVar5 * 0x19 + 9;
          do {
            iVar7 = SUB_0075dc74;
            if (*unaff_EBX <= iVar5) break;
            piVar11[5] = 0;
            piVar11[-5] = uStack_78;
            piVar11[3] = iVar5;
            if (uStack_78 == 0) {
              iVar5 = *(int *)(*(int *)(iVar7 + 0x80) + 0x84);
            }
            else {
              iVar5 = *(int *)(*(int *)(iVar7 + 0x80) + 0x80);
            }
            piVar11[-2] = iVar5;
            piVar11[4] = 0;
            piVar11[6] = 0;
            piVar11[7] = 0;
            piVar11[8] = 0;
            if (uStack_78 == 0) {
              iVar5 = piVar9[iStack_80 + 0x17d];
              piVar11[-4] = iVar5;
              if (iVar5 == 0) {
                piVar11[6] = 1;
              }
              piVar11[-3] = piVar9[iStack_80 + 0x180];
            }
            else {
              iVar5 = FUN_004a9480(iVar3);
              piVar11[-3] = iVar5;
              if (*piVar9 != 0) {
                iVar5 = 0;
                for (puVar6 = *(undefined4 **)piVar11[-2];
                    puVar6 != (undefined4 *)((undefined4 *)piVar11[-2])[1]; puVar6 = puVar6 + 1) {
                  if (**(int **)*puVar6 == 0x32) goto LAB_004b86e7;
                  iVar5 = iVar5 + 1;
                }
                iVar5 = 0;
LAB_004b86e7:
                piVar11[-3] = iVar5;
              }
              if (iStack_80 == 0) {
                piVar11[-4] = 0;
              }
              else {
                iVar5 = thunk_FUN_0105ef00(iVar3);
                piVar11[-4] = iVar5;
              }
            }
            if ((undefined2 *)piVar11[-1] != (undefined2 *)*piVar11) {
              *(undefined2 *)piVar11[-1] = 0;
              *piVar11 = piVar11[-1];
            }
            FUN_0040abc0();
            iStack_80 = iStack_80 + 1;
            iVar5 = iStack_70 + 1;
            piVar11 = piVar11 + 0x19;
            iStack_70 = iVar5;
          } while (iStack_80 < *(char *)(iVar4 + 0x17));
        }
      }
      uStack_78 = uStack_78 + 1;
    } while (uStack_78 < 9);
    iVar4 = 0;
    if (*unaff_EBX != 1 && -1 < *unaff_EBX + -1) {
      do {
        iVar3 = FUN_0048cc40();
        iVar5 = unaff_EBX[iVar4 * 0x19 + 4];
        iVar7 = FUN_0048cc40();
        if ((float)iVar3 + (float)(iVar5 * 1000) <
            (float)iVar7 + (float)(unaff_EBX[iVar4 * 0x19 + 0x1d] * 1000)) {
          if (unaff_EBX + iVar4 * 0x19 + 8 != aiStack_50) {
                    /* WARNING: Subroutine does not return */
            FUN_004093f0();
          }
          iStack_3c = unaff_EBX[iVar4 * 0x19 + 0xd];
          iStack_40 = unaff_EBX[iVar4 * 0x19 + 0xc];
          iStack_38 = unaff_EBX[iVar4 * 0x19 + 0xe];
          iStack_30 = unaff_EBX[iVar4 * 0x19 + 0x10];
          iStack_34 = unaff_EBX[iVar4 * 0x19 + 0xf];
          iStack_2c = unaff_EBX[iVar4 * 0x19 + 0x11];
          FUN_00418ae1();
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *unaff_EBX + -1);
    }
    iVar4 = 0;
    if (0 < *unaff_EBX) {
      piVar9 = unaff_EBX + 3;
      do {
        piVar9[9] = iVar4;
        *piVar9 = iVar4;
        iVar4 = iVar4 + 1;
        piVar9 = piVar9 + 0x19;
      } while (iVar4 < *unaff_EBX);
    }
    unaff_EBX[0xd9] = 0;
    unaff_EBX[199] = 0;
    unaff_EBX[0x9d] = 0;
    unaff_EBX[0x9a] = 0;
    unaff_EBX[0x9e] = 0;
    unaff_EBX[0x9b] = 0;
    unaff_EBX[0x9c] = 0x3f800000;
    unaff_EBX[200] = 0;
    unaff_EBX[0xa2] = 0;
    unaff_EBX[0x9f] = 0;
    unaff_EBX[0xa3] = 0;
    unaff_EBX[0xa0] = 0;
    unaff_EBX[0xa1] = 0x3f800000;
    unaff_EBX[0xc9] = 0;
    unaff_EBX[0xa7] = 0;
    unaff_EBX[0xa4] = 0;
    unaff_EBX[0xa8] = 0;
    unaff_EBX[0xa5] = 0;
    unaff_EBX[0xa6] = 0x3f800000;
    unaff_EBX[0xca] = 0;
    unaff_EBX[0xac] = 0;
    unaff_EBX[0xa9] = 0;
    unaff_EBX[0xad] = 0;
    unaff_EBX[0xaa] = 0;
    unaff_EBX[0xab] = 0x3f800000;
    unaff_EBX[0xcb] = 0;
    unaff_EBX[0xb1] = 0;
    unaff_EBX[0xae] = 0;
    unaff_EBX[0xb2] = 0;
    unaff_EBX[0xaf] = 0;
    unaff_EBX[0xb0] = 0x3f800000;
    unaff_EBX[0xcc] = 0;
    unaff_EBX[0xb6] = 0;
    unaff_EBX[0xb3] = 0;
    unaff_EBX[0xb7] = 0;
    unaff_EBX[0xb4] = 0;
    unaff_EBX[0xb5] = 0x3f800000;
    unaff_EBX[0xcd] = 0;
    unaff_EBX[0xbb] = 0;
    unaff_EBX[0xb8] = 0;
    unaff_EBX[0xbc] = 0;
    unaff_EBX[0xb9] = 0;
    unaff_EBX[0xba] = 0x3f800000;
    unaff_EBX[0xce] = 0;
    unaff_EBX[0xc0] = 0;
    unaff_EBX[0xbd] = 0;
    unaff_EBX[0xc1] = 0;
    unaff_EBX[0xbe] = 0;
    unaff_EBX[0xbf] = 0x3f800000;
    unaff_EBX[0xcf] = 0;
    unaff_EBX[0xc5] = 0;
    unaff_EBX[0xc2] = 0;
    unaff_EBX[0xc6] = 0;
    unaff_EBX[0xc3] = 0;
    unaff_EBX[0xc4] = 0x3f800000;
    unaff_EBX[0xd0] = -1;
    unaff_EBX[0xd1] = -1;
    unaff_EBX[0xd2] = -1;
    unaff_EBX[0xd3] = -1;
    unaff_EBX[0xd4] = -1;
    unaff_EBX[0xd5] = -1;
    unaff_EBX[0xda] = -1;
    unaff_EBX[0xdb] = -1;
    FUN_004b9860();
    FUN_004bdc00();
    iVar4 = *piVar1;
    unaff_EBX[0xdc] = iVar4;
    if (iVar4 != 0) {
      puVar8 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
      uVar2 = *puVar8;
      uVar10 = 0;
      if (uVar2 != 0) {
        puVar8 = puVar8 + 5;
        do {
          if ((puVar8[-1] == piVar1[2]) && (*puVar8 == 0)) goto LAB_004b8b9b;
          uVar10 = uVar10 + 1;
          puVar8 = puVar8 + 0x19;
        } while (uVar10 < uVar2);
      }
      uVar10 = 0;
LAB_004b8b9b:
      unaff_EBX[0xdd] = uVar10;
    }
    unaff_EBX[0x99] = 0;
  }
  if (aiStack_50[0] != 0) {
    FUN_0059ade0();
  }
  return;
}

