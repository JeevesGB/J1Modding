// FUN_006731f0 at 006731f0

void FUN_006731f0(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  piVar3 = param_1;
  iVar4 = param_1[5];
  if (iVar4 != 0xca) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar4;
    (*(code *)*puVar1)(param_1);
  }
  iVar4 = param_1[0xc];
  uVar2 = param_1[0xd];
  if ((uint)(iVar4 * 8) < uVar2 || iVar4 * 8 - uVar2 == 0) {
    iVar4 = FUN_00674a20(param_1[7],8);
    param_1[0x1c] = iVar4;
    iVar4 = FUN_00674a20(param_1[8],8);
    param_1[0x50] = 1;
  }
  else if ((uint)(iVar4 * 4) < uVar2 || iVar4 * 4 - uVar2 == 0) {
    iVar4 = FUN_00674a20(param_1[7],4);
    param_1[0x1c] = iVar4;
    iVar4 = FUN_00674a20(param_1[8],4);
    param_1[0x50] = 2;
  }
  else if (uVar2 < (uint)(iVar4 * 2)) {
    iVar4 = param_1[8];
    param_1[0x1c] = param_1[7];
    param_1[0x50] = 8;
  }
  else {
    iVar4 = FUN_00674a20(param_1[7],2);
    param_1[0x1c] = iVar4;
    iVar4 = FUN_00674a20(param_1[8],2);
    param_1[0x50] = 4;
  }
  piVar5 = param_1 + 0x37;
  param_1[0x1d] = iVar4;
  param_1 = (int *)param_1[9];
  if (0 < (int)param_1) {
    piVar5 = (int *)(*piVar5 + 0xc);
    do {
      iVar4 = piVar3[0x50];
      if (iVar4 < 8) {
        iVar6 = piVar3[0x4e] * iVar4;
        do {
          iVar7 = piVar5[-1] * iVar4 * 2;
          if ((iVar7 - iVar6 != 0 && iVar6 <= iVar7) ||
             (iVar7 = *piVar5 * iVar4 * 2,
             iVar7 - piVar3[0x4f] * piVar3[0x50] != 0 && piVar3[0x4f] * piVar3[0x50] <= iVar7))
          break;
          iVar4 = iVar4 * 2;
        } while (iVar4 < 8);
      }
      piVar5[6] = iVar4;
      piVar5 = piVar5 + 0x15;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  iVar4 = 0;
  if (0 < piVar3[9]) {
    piVar5 = (int *)(piVar3[0x37] + 0x24);
    do {
      iVar7 = FUN_00674a20(piVar5[-7] * *piVar5 * piVar3[7],piVar3[0x4e] << 3);
      iVar6 = piVar3[0x4f];
      piVar5[1] = iVar7;
      iVar6 = FUN_00674a20(piVar5[-6] * piVar3[8] * *piVar5,iVar6 << 3);
      piVar5[2] = iVar6;
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 0x15;
    } while (iVar4 < piVar3[9]);
  }
  switch(piVar3[0xb]) {
  case 1:
    piVar3[0x1e] = 1;
    break;
  case 2:
  case 3:
    piVar3[0x1e] = 3;
    break;
  case 4:
  case 5:
    piVar3[0x1e] = 4;
    break;
  default:
    piVar3[0x1e] = piVar3[9];
  }
  iVar4 = 1;
  if (piVar3[0x15] == 0) {
    iVar4 = piVar3[0x1e];
  }
  piVar3[0x1f] = iVar4;
  iVar4 = FUN_00673170();
  if (iVar4 == 0) {
    piVar3[0x20] = 1;
    return;
  }
  piVar3[0x20] = piVar3[0x4f];
  return;
}

