// FUN_0048ef20 at 0048ef20

uint FUN_0048ef20(int *param_1,int param_2,int param_3)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *local_8;
  
  iVar8 = *param_1;
  if (param_2 == 0) {
    param_1[0x16] = 0x3f4ccccd;
  }
  else {
    param_1[0x16] = 0x3f800000;
  }
  param_1[0x2c] = DAT_00716860;
  DAT_00716860 = DAT_00716860 + 1;
  if (6 < DAT_00716860) {
    DAT_00716860 = 1;
  }
  if (param_2 == 0) {
    param_1[0x11] = 0x3f000000;
    iVar10 = 0;
  }
  else {
    param_1[0x11] = 0x3f4ccccd;
    iVar10 = 0;
  }
  do {
    if (iVar10 == 9) {
      uVar9 = 1;
LAB_0048ef8e:
      uVar5 = _rand();
      *(char *)(iVar10 + 4 + (int)param_1) = (char)(uVar5 % uVar9) + '\x01';
    }
    else {
      uVar5 = *(int *)(iVar8 + 0x3e4 + iVar10 * 0x18) - *(int *)(iVar8 + 0x3e0 + iVar10 * 0x18) >> 2
      ;
      uVar9 = uVar5;
      if (1 < (int)uVar5) {
        uVar9 = uVar5 - 1;
      }
      if (uVar9 != 0) {
        if (iVar10 == 8) {
          if (param_2 == 0) {
            uVar5 = _rand();
            *(char *)(param_1 + 3) = (char)(uVar5 % (uVar9 - 8)) + '\x01';
          }
          else {
            *(undefined1 *)(param_1 + 3) = 0;
          }
        }
        else {
          if (1 < (int)uVar5) goto LAB_0048ef8e;
          *(undefined1 *)(iVar10 + 4 + (int)param_1) = 0;
        }
      }
    }
    iVar10 = iVar10 + 1;
    if (9 < iVar10) {
      piVar3 = *(int **)(SUB_0075dc74 + 0x58);
      local_8 = (undefined1 *)((int)param_1 + 0xe);
      iVar8 = 0;
      piVar7 = piVar3;
      do {
        uVar9 = piVar7[1] - *piVar7 >> 2;
        if (param_2 == 0) {
          if (param_3 == -1) {
            if (uVar9 != 0) {
              uVar5 = _rand();
              *(char *)(iVar8 + 0xe + (int)param_1) = (char)(uVar5 % uVar9);
            }
          }
          else if (uVar9 != 0) {
            iVar10 = 0;
            do {
              uVar5 = _rand();
              iVar10 = iVar10 + 1;
              iVar6 = (int)((ulonglong)uVar5 % (ulonglong)uVar9);
              if (100 < iVar10) break;
              piVar4 = (int *)*piVar7;
              if (iVar6 < piVar7[1] - (int)piVar4 >> 2) {
                cVar2 = *(char *)(piVar4[iVar6] + 0x2b);
              }
              else {
                cVar2 = *(char *)(*piVar4 + 0x2b);
              }
            } while (cVar2 != param_3);
            *(char *)((int)param_1 + iVar8 + 0xe) = (char)((ulonglong)uVar5 % (ulonglong)uVar9);
          }
        }
        else {
          iVar10 = 0;
          if (0 < (int)uVar9) {
            do {
              *local_8 = (char)iVar10;
              piVar4 = (int *)*piVar7;
              if (iVar10 < piVar7[1] - (int)piVar4 >> 2) {
                cVar2 = *(char *)(piVar4[iVar10] + 0x2b);
              }
              else {
                cVar2 = *(char *)(*piVar4 + 0x2b);
              }
            } while ((cVar2 != '\x03') && (iVar10 = iVar10 + 1, iVar10 < (int)uVar9));
          }
        }
        local_8 = local_8 + 1;
        iVar8 = iVar8 + 1;
        piVar7 = piVar7 + 6;
        if (9 < iVar8) {
          iVar8 = *(int *)(SUB_0075dc74 + 0x54);
          iVar10 = *(int *)(iVar8 + 0x24);
          iVar6 = *(int *)(iVar8 + 0x20);
          uVar9 = _rand();
          uVar9 = uVar9 % (uint)(iVar10 - iVar6 >> 2);
          if (((int)uVar9 < 0) ||
             (*(int *)(iVar8 + 0x24) - *(int *)(iVar8 + 0x20) >> 2 <= (int)uVar9)) {
            piVar7 = (int *)**(undefined4 **)(iVar8 + 0x20);
          }
          else {
            piVar7 = *(int **)(*(int *)(iVar8 + 0x20) + uVar9 * 4);
          }
          param_1[0xb] = *piVar7;
          iVar10 = *(int *)(iVar8 + 0x54);
          iVar6 = *(int *)(iVar8 + 0x50);
          uVar9 = _rand();
          param_1[0xe] = **(int **)(*(int *)(iVar8 + 0x50) +
                                   (uVar9 % (uint)(iVar10 - iVar6 >> 2)) * 4);
          param_1[0x21] = 0x41700000;
          fVar1 = (float)param_1[0x21];
          if (0.0 <= fVar1) {
            if (15.0 < fVar1) {
              fVar1 = 15.0;
            }
          }
          else {
            fVar1 = 0.0;
          }
          param_1[0x21] = (int)fVar1;
          uVar5 = piVar3[0x19] - piVar3[0x18] >> 2;
          uVar9 = _rand();
          *(char *)((int)param_1 + 0x12) = (char)(uVar9 % uVar5);
          return uVar9 / uVar5;
        }
      } while( true );
    }
  } while( true );
}

