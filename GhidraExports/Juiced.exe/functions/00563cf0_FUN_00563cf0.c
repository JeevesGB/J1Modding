// FUN_00563cf0 at 00563cf0

undefined4 FUN_00563cf0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  
  piVar4 = param_2;
  iVar5 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  piVar8 = (int *)(param_1 + 0x28);
  iVar3 = iVar5 >> 0x1f;
  uVar7 = 0;
  if (iVar5 / 0x30 + iVar3 != iVar3) {
    iVar3 = param_2[1];
    param_2 = (int *)(*piVar8 + 4);
    do {
      iVar5 = *param_2;
      if (iVar5 == -1) {
        bVar9 = iVar3 == -1;
LAB_00563d73:
        if (bVar9) {
          FUN_00563f40(param_1);
          piVar8 = (int *)(*piVar8 + uVar7 * 0x30);
          *piVar8 = *piVar4;
          piVar8[1] = piVar4[1];
          piVar8[2] = piVar4[2];
          piVar8[3] = piVar4[3];
          piVar8[4] = piVar4[4];
          piVar8[5] = piVar4[5];
          piVar8[6] = piVar4[6];
          FUN_004ee5e0(piVar4 + 7);
          piVar8[0xb] = piVar4[0xb];
          return 1;
        }
      }
      else if (iVar3 != -1) {
        iVar1 = DAT_0079d29c + iVar5 * 0x18;
        iVar2 = DAT_0079d29c + iVar3 * 0x18;
        if (((*(int *)(DAT_0079d29c + 0x14 + iVar5 * 0x18) != 0) && (*(int *)(iVar2 + 0x14) != 0))
           && (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8))) {
          bVar9 = *(short *)(iVar1 + 6) == *(short *)(iVar2 + 6);
          goto LAB_00563d73;
        }
      }
      param_2 = param_2 + 0xc;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((*(int *)(param_1 + 0x2c) - *piVar8) / 0x30));
  }
  if ((uint)((*(int *)(param_1 + 0x2c) - *piVar8) / 0x30) < *(uint *)(param_1 + 0x24)) {
    piVar4 = *(int **)(param_1 + 0x3c);
    iVar3 = (*(int *)(param_1 + 0x2c) - *piVar8) / 0x30;
    if (piVar4 == *(int **)(param_1 + 0x44)) {
      param_1 = iVar3;
      FUN_00596120(piVar4,&param_1,1,1);
    }
    else {
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar3;
      }
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 4;
      param_1 = iVar3;
    }
    FUN_00564420(piVar8);
    return 1;
  }
  iVar5 = *(int *)(param_1 + 0x2c) - *piVar8;
  uVar7 = 0;
  iVar3 = iVar5 >> 0x1f;
  if (iVar5 / 0x30 + iVar3 != iVar3) {
    piVar6 = (int *)*piVar8;
    do {
      if (((*piVar6 != 0) && (*piVar4 != 0)) &&
         (((float)piVar6[0xb] < (float)piVar4[0xb] && (uVar7 != *(uint *)(param_1 + 0x48))))) {
        FUN_00563f40(param_1);
        piVar8 = (int *)(*piVar8 + uVar7 * 0x30);
        *piVar8 = *piVar4;
        piVar8[1] = piVar4[1];
        piVar8[2] = piVar4[2];
        piVar8[3] = piVar4[3];
        piVar8[4] = piVar4[4];
        piVar8[5] = piVar4[5];
        piVar8[6] = piVar4[6];
        FUN_004ee5e0(piVar4 + 7);
        piVar8[0xb] = piVar4[0xb];
        return 1;
      }
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 0xc;
    } while (uVar7 < (uint)((*(int *)(param_1 + 0x2c) - *piVar8) / 0x30));
  }
  return 0;
}

