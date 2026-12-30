// thunk_FUN_01062d50 at 004bdb00

void __fastcall thunk_FUN_01062d50(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(in_EAX + 0x38) != 0) {
    uVar1 = param_2;
    if (*(int *)(in_EAX + 0x1c) == 0) {
      uVar1 = 1;
    }
    if (*(int *)(in_EAX + 0x3c) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x3c) + 0x58) = uVar1;
    }
    if (*(int *)(in_EAX + 0x48) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x48) + 0x58) = uVar1;
    }
    if (*(int *)(in_EAX + 0x54) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x54) + 0x58) = uVar1;
    }
    uVar1 = param_2;
    if (*(int *)(in_EAX + 0x24) == 0) {
      uVar1 = 1;
    }
    if (*(int *)(in_EAX + 0x40) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x40) + 0x58) = uVar1;
    }
    if (*(int *)(in_EAX + 0x4c) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x4c) + 0x58) = uVar1;
    }
    if (*(int *)(in_EAX + 0x58) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0x58) = uVar1;
    }
    if (*(int *)(in_EAX + 0x2c) == 0) {
      param_2 = 1;
    }
    if (*(int *)(in_EAX + 0x44) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x44) + 0x58) = param_2;
    }
    if (*(int *)(in_EAX + 0x50) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x50) + 0x58) = param_2;
    }
    if (*(int *)(in_EAX + 0x5c) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x5c) + 0x58) = param_2;
    }
  }
  return;
}

