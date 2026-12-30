// FUN_00c46b20 at 00c46b20

void FUN_00c46b20(void)

{
  undefined1 uVar1;
  undefined4 local_8;
  
  DAT_00f126c0 = operator_new(900);
  for (local_8 = 0; local_8 < 900; local_8 = local_8 + 1) {
    uVar1 = FUN_00c46b00();
    *(undefined1 *)((int)DAT_00f126c0 + local_8) = uVar1;
  }
  *(undefined1 *)((int)DAT_00f126c0 + 2) = 0xf3;
  *(undefined1 *)((int)DAT_00f126c0 + 0x3c) = 0x99;
  *(undefined1 *)((int)DAT_00f126c0 + 0x1c9) = 9;
  *(undefined1 *)((int)DAT_00f126c0 + 0x2b) = 0xe3;
  *(undefined1 *)((int)DAT_00f126c0 + 800) = 0xd5;
  *(undefined1 *)((int)DAT_00f126c0 + 5) = 0x6c;
  *(undefined1 *)((int)DAT_00f126c0 + 0x1c) = 0xa4;
  *(undefined1 *)((int)DAT_00f126c0 + 0x12) = 0x67;
  return;
}

