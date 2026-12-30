// FUN_00673630 at 00673630

void FUN_00673630(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[0x6a];
  if (*(int *)(iVar1 + 8) == 0) {
    if ((param_1[0x15] != 0) && (param_1[0x22] == 0)) {
      if ((param_1[0x17] == 0) || (param_1[0x1b] == 0)) {
        if (param_1[0x19] == 0) {
          puVar2 = (undefined4 *)*param_1;
          puVar2[5] = 0x2e;
          (*(code *)*puVar2)(param_1);
        }
        else {
          param_1[0x74] = *(int *)(iVar1 + 0x14);
        }
      }
      else {
        param_1[0x74] = *(int *)(iVar1 + 0x18);
        *(undefined4 *)(iVar1 + 8) = 1;
      }
    }
    (**(code **)param_1[0x71])(param_1);
    (**(code **)(param_1[0x6c] + 8))(param_1);
    if (param_1[0x11] == 0) {
      if (*(int *)(iVar1 + 0x10) == 0) {
        (**(code **)param_1[0x73])(param_1);
      }
      (**(code **)param_1[0x72])(param_1);
      if (param_1[0x15] != 0) {
        (**(code **)param_1[0x74])(param_1,*(undefined4 *)(iVar1 + 8));
      }
      (**(code **)param_1[0x6d])(param_1,-(*(int *)(iVar1 + 8) != 0) & 3);
      (**(code **)param_1[0x6b])(param_1,0);
    }
  }
  else {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x30;
    (*(code *)*puVar2)(param_1);
  }
  iVar3 = param_1[2];
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    iVar4 = (*(int *)(iVar1 + 8) != 0) + 1 + *(int *)(iVar1 + 0xc);
    iVar1 = param_1[0x10];
    *(int *)(iVar3 + 0x10) = iVar4;
    if ((iVar1 != 0) && (*(int *)(param_1[0x6e] + 0x14) == 0)) {
      *(uint *)(iVar3 + 0x10) = (param_1[0x1b] != 0) + 1 + iVar4;
    }
  }
  return;
}

