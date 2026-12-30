// FUN_0069e820 at 0069e820

void FUN_0069e820(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  undefined4 *local_10;
  int *local_c;
  
  piVar6 = param_1;
  iVar1 = param_1[0x65];
  iVar8 = param_1[0x66];
  bVar9 = iVar1 != 0;
  iVar2 = param_1[0x70];
  bVar5 = false;
  if (bVar9) {
    if ((iVar8 < iVar1) || (0x3f < iVar8)) {
      bVar5 = true;
    }
    bVar10 = param_1[0x53] == 1;
  }
  else {
    bVar10 = iVar8 == 0;
  }
  if (!bVar10) {
    bVar5 = true;
  }
  iVar3 = param_1[0x67];
  if ((iVar3 != 0) && (param_1[0x68] != iVar3 + -1)) {
    bVar5 = true;
  }
  if ((0xd < param_1[0x68]) || (bVar5)) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x10;
    puVar4[6] = iVar1;
    iVar1 = param_1[0x68];
    puVar4[7] = iVar8;
    puVar4[8] = iVar3;
    puVar4[9] = iVar1;
    (*(code *)*puVar4)(param_1);
  }
  piVar7 = param_1 + 0x53;
  param_1 = (int *)0x0;
  if (0 < *piVar7) {
    local_c = piVar6 + 0x54;
    do {
      iVar1 = *(int *)(*local_c + 4);
      piVar7 = (int *)(iVar1 * 0x100 + piVar6[0x29]);
      if ((bVar9) && (*piVar7 < 0)) {
        iVar8 = *piVar6;
        *(undefined4 *)(iVar8 + 0x14) = 0x73;
        *(int *)(iVar8 + 0x18) = iVar1;
        *(undefined4 *)(iVar8 + 0x1c) = 0;
        (**(code **)(iVar8 + 4))(piVar6,0xffffffff);
      }
      iVar8 = piVar6[0x65];
      if (iVar8 <= piVar6[0x66]) {
        do {
          if (piVar6[0x67] != (piVar7[iVar8] & (piVar7[iVar8] < 0) - 1)) {
            iVar3 = *piVar6;
            *(undefined4 *)(iVar3 + 0x14) = 0x73;
            *(int *)(iVar3 + 0x18) = iVar1;
            *(int *)(iVar3 + 0x1c) = iVar8;
            (**(code **)(iVar3 + 4))(piVar6,0xffffffff);
          }
          piVar7[iVar8] = piVar6[0x68];
          iVar8 = iVar8 + 1;
        } while (iVar8 <= piVar6[0x66]);
      }
      param_1 = (int *)((int)param_1 + 1);
      local_c = local_c + 1;
    } while ((int)param_1 < piVar6[0x53]);
  }
  if (piVar6[0x67] == 0) {
    if (bVar9) {
      *(code **)(iVar2 + 4) = FUN_0069e160;
    }
    else {
      *(code **)(iVar2 + 4) = FUN_0069df30;
    }
  }
  else if (bVar9) {
    *(code **)(iVar2 + 4) = FUN_0069e480;
  }
  else {
    *(code **)(iVar2 + 4) = FUN_0069e390;
  }
  param_1 = (int *)0x0;
  if (0 < piVar6[0x53]) {
    local_10 = (undefined4 *)(iVar2 + 0x18);
    local_c = piVar6 + 0x54;
    do {
      if (bVar9) {
        iVar1 = *(int *)(*local_c + 0x18);
        puVar4 = (undefined4 *)(iVar2 + 0x2c + iVar1 * 4);
        FUN_0069d390(piVar6,0,iVar1,puVar4);
        *(undefined4 *)(iVar2 + 0x3c) = *puVar4;
      }
      else if (piVar6[0x67] == 0) {
        iVar1 = *(int *)(*local_c + 0x14);
        FUN_0069d390(piVar6,1,iVar1,iVar2 + 0x2c + iVar1 * 4);
      }
      *local_10 = 0;
      local_10 = local_10 + 1;
      param_1 = (int *)((int)param_1 + 1);
      local_c = local_c + 1;
    } while ((int)param_1 < piVar6[0x53]);
  }
  iVar1 = piVar6[0x46];
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(int *)(iVar2 + 0x28) = iVar1;
  return;
}

