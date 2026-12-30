// FUN_004e0dc0 at 004e0dc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e0dc0(int param_1)

{
  short sVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  ushort in_FPUControlWord;
  undefined2 *local_4c;
  undefined2 *puStack_48;
  uint local_3c;
  int *local_38;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  piVar6 = *(int **)(DAT_00727c20 + 0x84);
  local_38 = piVar6;
  FUN_005a9910("CarMenu");
  iVar3 = FUN_005af7a0();
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0xec) == -1) {
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      iVar3 = FUN_005af7a0();
      local_3c = (uint)(in_FPUControlWord | 0xc00);
      *(int *)(param_1 + 0xec) = (int)ROUND(*(float *)(iVar3 + 0x24));
    }
    if ((piVar6[1] - *piVar6 & 0xfffffffcU) == 0) {
      FUN_005aeb60();
      FUN_005a9910("DataMenu");
      FUN_005aeb60();
      return;
    }
    FUN_004094b0();
    iVar3 = FUN_005a9910("DataTitle");
    FUN_005b2390();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    FUN_005aeb60();
    if (piVar6[1] - *piVar6 >> 2 != 0) {
      FUN_00409370();
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    iVar4 = FUN_005a9910("DataMenu");
    FUN_005aeb60();
    iVar3 = *local_38;
    uVar7 = 0;
    if (local_38[1] - iVar3 >> 2 != 0) {
      piVar6 = (int *)(param_1 + 0x10);
      do {
        iVar3 = *(int *)(iVar3 + *piVar6 * 4);
        if (local_4c != puStack_48) {
          *local_4c = 0;
          puStack_48 = local_4c;
        }
        switch(*(undefined4 *)(param_1 + 0xc)) {
        case 0:
          iVar3 = FUN_0048e640((int)ROUND(*(float *)(iVar3 + 0x88)));
          FUN_0059c000("%d (%d ",iVar3 + 1);
          FUN_0040abc0();
          FUN_00429880(DAT_007608e0);
          break;
        case 1:
          FUN_0048d6a0();
          FUN_004a39d0(DAT_00727c20);
          break;
        case 2:
          FUN_004a39d0(DAT_00727c20);
          break;
        case 3:
          FUN_004a39d0(DAT_00727c20);
          break;
        case 4:
          FUN_004a39d0(DAT_00727c20);
          break;
        case 5:
          FUN_004a3a30((int)*(short *)(iVar3 + 0xa6),auStack_24);
          FUN_0040abc0();
          FUN_0040abc0();
          iVar3 = (int)*(short *)(iVar3 + 0xa4);
          goto LAB_004e1237;
        case 6:
          FUN_004a3a30((int)*(short *)(iVar3 + 0x9c),auStack_24);
          FUN_0040abc0();
          FUN_0040abc0();
          iVar3 = (int)*(short *)(iVar3 + 0x9e);
          goto LAB_004e1237;
        case 7:
          FUN_004a3a30((int)*(short *)(iVar3 + 0x98),auStack_24);
          FUN_0040abc0();
          FUN_0040abc0();
          iVar3 = (int)*(short *)(iVar3 + 0x9a);
LAB_004e1237:
          FUN_004a3a30(iVar3,auStack_24);
          FUN_0040abc0();
          break;
        case 8:
          sVar1 = *(short *)(iVar3 + 0xa0);
          goto LAB_004e126c;
        case 9:
          sVar1 = *(short *)(iVar3 + 0xa2);
LAB_004e126c:
          FUN_004a3a30((int)sVar1,auStack_24);
          break;
        default:
          goto switchD_004e1019_default;
        }
        FUN_0040abc0();
switchD_004e1019_default:
        FUN_005aeea0(iVar4,&local_4c,(float)*piVar6,0,0,0xffffffff);
        if (*piVar6 == *(int *)(param_1 + 0xec)) {
          uVar5 = uVar7;
          if ((*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2) - 1U < uVar7) {
            uVar5 = 0;
          }
          fVar2 = (float)(int)uVar5;
          *(uint *)(iVar4 + 0x13c) = uVar5;
          if ((int)uVar5 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          iVar3 = *(int *)(iVar4 + 0x184);
          *(float *)(iVar4 + 0x148) = fVar2;
          if ((((iVar3 != 0) && (-1 < (int)uVar5)) &&
              ((int)uVar5 < *(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2)) &&
             (*(int *)(*(int *)(iVar4 + 0x11c) + uVar5 * 4) != 0)) {
            FUN_005b2390();
            iVar3 = *(int *)(iVar3 + 0x108);
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
              *(undefined4 *)(iVar3 + 0x18) = 1;
              *(undefined4 *)(iVar3 + 0x1c) = 0;
              *(undefined4 *)(iVar3 + 0x20) = 0;
              *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
            }
            FUN_005b4e60();
          }
        }
        iVar3 = *local_38;
        uVar7 = uVar7 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar7 < (uint)(local_38[1] - iVar3 >> 2));
    }
    if (local_4c != (undefined2 *)0x0) {
      FUN_0059ade0();
    }
  }
  return;
}

