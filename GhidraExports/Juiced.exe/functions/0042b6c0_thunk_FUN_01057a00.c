// thunk_FUN_01057a00 at 0042b6c0

void __fastcall thunk_FUN_01057a00(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_EAX;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)(in_EAX + 0x18) = *param_1;
  *(undefined4 *)(in_EAX + 0x24) = 0x3f000000;
  *(undefined4 *)(in_EAX + 0x28) = 0x3dcccccd;
  *(undefined4 *)(in_EAX + 0x1c) = uVar1;
  *(undefined4 *)(in_EAX + 0x20) = uVar2;
  *(undefined4 *)(in_EAX + 0x24) = param_1[3];
  *(undefined4 *)(in_EAX + 0x28) = param_1[4];
  if (param_1[6] != -1) {
    *(undefined1 *)(in_EAX + 0x12) = *(undefined1 *)(param_1 + 6);
    if ((*(char *)((int)param_1 + 0x16) == '\x01') && (*(char *)((int)param_1 + 0x15) == '\x01')) {
      *(undefined4 *)(in_EAX + 0x40) = 0;
    }
    else {
      *(undefined4 *)(in_EAX + 0x3c) = param_1[5];
      *(undefined4 *)(in_EAX + 0x40) = 1;
    }
  }
  if ((*(char *)((int)param_1 + 0x1e) == '\x01') && (*(char *)((int)param_1 + 0x1d) == '\x01')) {
    *(undefined1 *)(in_EAX + 0xd) = 0xff;
  }
  else {
    *(undefined1 *)(in_EAX + 0xd) = 1;
    *(undefined4 *)(in_EAX + 0x2c) = param_1[7];
  }
  if (param_1[8] != -1) {
    *(undefined1 *)(in_EAX + 0xc) = *(undefined1 *)(param_1 + 8);
    *(undefined4 *)(in_EAX + 0x38) = param_1[9];
  }
  return;
}

