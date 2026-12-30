// FUN_00642ac0 at 00642ac0

void FUN_00642ac0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = param_1[5];
  if (iVar1 != 100) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar1;
    (*(code *)*puVar2)(param_1);
  }
  param_1[0x10] = param_2;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 1;
  param_1[0x39] = 1;
  switch(param_2) {
  case 0:
    iVar1 = param_1[9];
    param_1[0xf] = iVar1;
    if ((iVar1 < 1) || (10 < iVar1)) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x1a;
      puVar2[6] = iVar1;
      puVar2[7] = 10;
      (*(code *)*puVar2)(param_1);
    }
    iVar1 = param_1[0xf];
    iVar3 = 0;
    if (0 < iVar1) {
      piVar4 = (int *)param_1[0x11];
      do {
        *piVar4 = iVar3;
        piVar4[2] = 1;
        piVar4[3] = 1;
        piVar4[4] = 0;
        piVar4[5] = 0;
        piVar4[6] = 0;
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 0x15;
      } while (iVar3 < iVar1);
      return;
    }
    break;
  case 1:
    param_1[0x34] = 1;
    param_1[0xf] = 1;
    puVar2 = (undefined4 *)param_1[0x11];
    *puVar2 = 1;
    puVar2[2] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    return;
  case 2:
    param_1[0x37] = 1;
    param_1[0xf] = 3;
    puVar2 = (undefined4 *)param_1[0x11];
    puVar2[2] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    *puVar2 = 0x52;
    puVar2[0x17] = 1;
    puVar2[0x18] = 1;
    puVar2[0x19] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x15] = 0x47;
    puVar2[0x2c] = 1;
    puVar2[0x2d] = 1;
    puVar2[0x2e] = 0;
    puVar2[0x2f] = 0;
    puVar2[0x30] = 0;
    puVar2[0x2a] = 0x42;
    return;
  case 3:
    param_1[0x34] = 1;
    param_1[0xf] = 3;
    puVar2 = (undefined4 *)param_1[0x11];
    *puVar2 = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[2] = 2;
    puVar2[3] = 2;
    puVar2[0x17] = 1;
    puVar2[0x18] = 1;
    puVar2[0x19] = 1;
    puVar2[0x1a] = 1;
    puVar2[0x1b] = 1;
    puVar2[0x15] = 2;
    puVar2[0x2c] = 1;
    puVar2[0x2d] = 1;
    puVar2[0x2e] = 1;
    puVar2[0x2f] = 1;
    puVar2[0x30] = 1;
    puVar2[0x2a] = 3;
    return;
  case 4:
    param_1[0x37] = 1;
    param_1[0xf] = 4;
    puVar2 = (undefined4 *)param_1[0x11];
    puVar2[2] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    *puVar2 = 0x43;
    puVar2[0x17] = 1;
    puVar2[0x18] = 1;
    puVar2[0x19] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x15] = 0x4d;
    puVar2[0x2c] = 1;
    puVar2[0x2d] = 1;
    puVar2[0x2e] = 0;
    puVar2[0x2f] = 0;
    puVar2[0x30] = 0;
    puVar2[0x2a] = 0x59;
    puVar2[0x41] = 1;
    puVar2[0x42] = 1;
    puVar2[0x43] = 0;
    puVar2[0x44] = 0;
    puVar2[0x45] = 0;
    puVar2[0x3f] = 0x4b;
    return;
  case 5:
    puVar2 = (undefined4 *)param_1[0x11];
    *puVar2 = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[2] = 2;
    puVar2[3] = 2;
    puVar2[0x17] = 1;
    puVar2[0x18] = 1;
    puVar2[0x19] = 1;
    puVar2[0x1a] = 1;
    puVar2[0x1b] = 1;
    puVar2[0x15] = 2;
    puVar2[0x2c] = 1;
    puVar2[0x2d] = 1;
    puVar2[0x2e] = 1;
    puVar2[0x2f] = 1;
    puVar2[0x30] = 1;
    puVar2[0x2a] = 3;
    param_1[0x37] = 1;
    param_1[0xf] = 4;
    puVar2[0x43] = 0;
    puVar2[0x44] = 0;
    puVar2[0x45] = 0;
    puVar2[0x3f] = 4;
    puVar2[0x41] = 2;
    puVar2[0x42] = 2;
    return;
  default:
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 10;
    (*(code *)*puVar2)(param_1);
  }
  return;
}

