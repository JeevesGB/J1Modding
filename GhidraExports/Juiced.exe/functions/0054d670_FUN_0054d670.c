// FUN_0054d670 at 0054d670

void FUN_0054d670(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005335b0(*(int *)(param_1 + 0xc));
    return;
  }
  FUN_00514a50();
  FUN_00514ad0();
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(iVar1 + 0x98) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(param_1 + 0x54);
  FUN_00514810();
  FUN_00514b60();
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x84);
  FUN_005046d0(*(undefined4 *)(iVar1 + 2000));
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(iVar1 + 0x68) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(param_1 + 0x94);
  FUN_005046d0(*(undefined4 *)(iVar1 + 2000));
  FUN_005147a0();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x100) = 0;
  FUN_00514680();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x104) = 0;
  FUN_00514680();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x108) = 0x7f7fffff;
  FUN_00514680();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x10c) = 0x7f7fffff;
  FUN_00514680();
  return;
}

