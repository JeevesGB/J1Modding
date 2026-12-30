// FUN_006151e9 at 006151e9

int FUN_006151e9(int param_1,int *param_2,int param_3,int *param_4,undefined4 *param_5)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  byte *local_c;
  
  piVar5 = param_4;
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_4;
  if (((piVar2[1] == piVar3[1]) && (*piVar2 == *piVar3)) && (piVar2[4] == piVar3[4])) {
    if (*(int *)(piVar2[2] + param_1) == 0) {
      local_c = (byte *)0x0;
    }
    else {
      local_c = (byte *)((int *)(piVar2[2] + param_1) + 1);
    }
    if (*(int *)(piVar3[2] + param_3) == 0) {
      pbVar7 = (byte *)0x0;
    }
    else {
      pbVar7 = (byte *)((int *)(piVar3[2] + param_3) + 1);
    }
    piVar8 = (int *)0x0;
    if (*(int *)(piVar2[3] + param_1) == 0) {
      param_4 = (int *)0x0;
    }
    else {
      param_4 = (int *)(piVar2[3] + param_1) + 1;
    }
    if (*(int *)(piVar3[3] + param_3) != 0) {
      piVar8 = (int *)(piVar3[3] + param_3) + 1;
    }
    if (local_c != (byte *)0x0) {
      if (pbVar7 == (byte *)0x0) {
        return -0x7fffbffb;
      }
      do {
        bVar1 = *local_c;
        bVar10 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_006152a9:
          pbVar7 = (byte *)((1 - (uint)bVar10) - (uint)(bVar10 != 0));
          goto joined_r0x006152b0;
        }
        if (bVar1 == 0) break;
        bVar1 = local_c[1];
        bVar10 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_006152a9;
        local_c = local_c + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      pbVar7 = (byte *)0x0;
    }
joined_r0x006152b0:
    if (pbVar7 == (byte *)0x0) {
      if (param_4 != (int *)0x0) {
        if (piVar8 == (int *)0x0) {
          return -0x7fffbffb;
        }
        piVar8 = (int *)FUN_005cbe06(param_4,piVar8);
      }
      if (piVar8 == (int *)0x0) {
        piVar2 = (int *)*param_2;
        iVar6 = piVar2[1];
        if (-1 < iVar6) {
          if (iVar6 < 4) {
            if ((piVar2[5] == *(int *)(*piVar5 + 0x14)) && (piVar2[6] == *(int *)(*piVar5 + 0x18)))
            {
              *param_2 = (int)(piVar2 + 7);
              *piVar5 = *piVar5 + 0x1c;
              return 0;
            }
          }
          else {
            if (iVar6 == 4) {
              iVar6 = *piVar2;
              if ((4 < iVar6) && ((iVar6 < 10 || ((0xe < iVar6 && (iVar6 < 0x11)))))) {
                *param_5 = 1;
              }
              *param_2 = *param_2 + 0x14;
              *piVar5 = *piVar5 + 0x14;
              return 0;
            }
            if ((iVar6 == 5) && (uVar4 = piVar2[5], uVar4 == *(uint *)(*piVar5 + 0x14))) {
              *param_2 = (int)(piVar2 + 6);
              *piVar5 = *piVar5 + 0x18;
              uVar9 = 0;
              if (uVar4 == 0) {
                return 0;
              }
              do {
                iVar6 = FUN_006151e9(param_1,param_2,param_3,piVar5,param_5);
                if (iVar6 < 0) {
                  return iVar6;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar4);
              return iVar6;
            }
          }
        }
      }
    }
  }
  return -0x7fffbffb;
}

