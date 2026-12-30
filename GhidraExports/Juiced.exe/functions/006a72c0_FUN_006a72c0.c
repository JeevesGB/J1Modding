// FUN_006a72c0 at 006a72c0

void FUN_006a72c0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[0x55];
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_0041d074();
    FUN_006a7100();
    if (param_1[0x2c] == 0) {
      (**(code **)param_1[0x5a])(param_1);
      (**(code **)param_1[0x5b])(param_1);
      (**(code **)param_1[0x57])(param_1,0);
    }
    (**(code **)param_1[0x5c])(param_1);
    (**(code **)param_1[0x5d])(param_1,param_1[0x2e]);
    (**(code **)param_1[0x58])(param_1,(*(int *)(iVar1 + 0x1c) < 2) - 1U & 3);
    (**(code **)param_1[0x56])(param_1,0);
    *(uint *)(iVar1 + 0xc) = (uint)(param_1[0x2e] == 0);
  }
  else {
    if (iVar2 == 1) {
      thunk_FUN_0041d074();
      FUN_006a7100();
      if (((param_1[0x51] != 0) || (param_1[0x53] == 0)) || (param_1[0x2d] != 0)) {
        (**(code **)param_1[0x5d])(param_1,1);
        (**(code **)param_1[0x58])(param_1,2);
        *(undefined4 *)(iVar1 + 0xc) = 0;
        goto LAB_006a7417;
      }
      *(undefined4 *)(iVar1 + 0x14) = 2;
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    }
    else if (iVar2 != 2) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 0x30;
      (*(code *)*puVar3)(param_1);
      goto LAB_006a7417;
    }
    if (param_1[0x2e] == 0) {
      thunk_FUN_0041d074();
      FUN_006a7100();
    }
    (**(code **)param_1[0x5d])(param_1,0);
    (**(code **)param_1[0x58])(param_1,2);
    if (*(int *)(iVar1 + 0x20) == 0) {
      (**(code **)(param_1[0x59] + 4))(param_1);
    }
    (**(code **)(param_1[0x59] + 8))(param_1);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
LAB_006a7417:
  iVar2 = param_1[2];
  *(uint *)(iVar1 + 0x10) = (uint)(*(int *)(iVar1 + 0x18) == *(int *)(iVar1 + 0x1c) + -1);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
  }
  return;
}

