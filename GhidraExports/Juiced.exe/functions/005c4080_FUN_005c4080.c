// FUN_005c4080 at 005c4080

undefined4 __fastcall FUN_005c4080(int param_1,int param_2,int param_3)

{
  char *in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  if (((in_EAX == (char *)0x0) || (*in_EAX != '1')) || (param_3 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_2 == 0) {
    return 0xfffffffe;
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  if (*(int *)(param_2 + 0x20) == 0) {
    *(code **)(param_2 + 0x20) = FUN_005c51c0;
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  if (*(int *)(param_2 + 0x24) == 0) {
    *(undefined1 **)(param_2 + 0x24) = &LAB_005c5280;
  }
  iVar1 = (**(code **)(param_2 + 0x20))(0x18);
  *(int *)(param_2 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0xc) = 0;
    if (param_1 < 0) {
      param_1 = -param_1;
      *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0xc) = 1;
    }
    if ((param_1 < 8) || (0xf < param_1)) {
      FUN_005c4040();
      return 0xfffffffe;
    }
    *(int *)(*(int *)(param_2 + 0x1c) + 0x10) = param_1;
    uVar2 = FUN_005c52f0(~-(uint)(*(int *)(*(int *)(param_2 + 0x1c) + 0xc) != 0) & 0x5c5e30);
    *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x14) = uVar2;
    if (*(int *)(*(int *)(param_2 + 0x1c) + 0x14) != 0) {
      FUN_005c3fc0();
      return 0;
    }
    FUN_005c4040();
  }
  return 0xfffffffc;
}

