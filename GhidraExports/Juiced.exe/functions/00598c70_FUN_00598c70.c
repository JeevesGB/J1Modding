// FUN_00598c70 at 00598c70

undefined4 FUN_00598c70(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24 [9];
  
  iVar1 = FUN_00598480();
  if (iVar1 != 0) {
    FUN_005979a0();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar2 = *(int *)(param_1 + 0x5c) + param_4;
    if (*(uint *)(param_1 + 0x60) < uVar2) {
      return 0;
    }
    *(uint *)(param_1 + 0x5c) = uVar2;
  }
  local_24[0] = param_2;
  local_24[1] = param_3;
  if (param_3 != -1) {
    piVar4 = (int *)(DAT_0079d29c + param_3 * 0x18);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = *(int **)(param_1 + 0x78);
  local_24[2] = param_4;
  local_24[3] = 0;
  local_24[4] = 0x3d4ccccd;
  local_24[5] = 0x3d4ccccd;
  local_24[6] = 0x3d4ccccd;
  local_24[7] = 0x3d4ccccd;
  local_24[8] = 0;
  if (piVar4 == *(int **)(param_1 + 0x80)) {
    FUN_00531410(param_1 + 0x74,piVar4,local_24,1,1);
  }
  else {
    if (piVar4 != (int *)0x0) {
      piVar3 = local_24;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
    }
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 0x24;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    if (*(int *)(param_1 + 0xe4) != -1) {
      piVar4 = (int *)(DAT_0079d29c + *(int *)(param_1 + 0xe4) * 0x18);
      *piVar4 = *piVar4 + -1;
    }
    if (param_3 != -1) {
      piVar4 = (int *)(DAT_0079d29c + param_3 * 0x18);
      *piVar4 = *piVar4 + 1;
    }
    *(int *)(param_1 + 0xe4) = param_3;
  }
  if (*(code **)(param_1 + 0xc4) != (code *)0x0) {
    local_30[0] = 0xdf;
    local_2c = param_2;
    local_28 = param_4;
    (**(code **)(param_1 + 0xc4))(local_30,0,*(undefined4 *)(param_1 + 200));
  }
  return 1;
}

