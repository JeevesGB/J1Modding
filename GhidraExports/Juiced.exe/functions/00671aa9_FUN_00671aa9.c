// FUN_00671aa9 at 00671aa9

undefined4 __fastcall FUN_00671aa9(int param_1)

{
  undefined1 local_10 [4];
  undefined4 local_c;
  
  FUN_005dcf6f(&DAT_006cc4dc,0,local_10);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) | 2;
  *(undefined4 *)(param_1 + 0x108) = local_c;
  *(undefined4 *)(param_1 + 0x28) = 0x40;
  *(undefined4 *)(param_1 + 0x2c) = 0x40;
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xfffffefe | 0x80000202;
  *(undefined4 *)(param_1 + 0x38) = 0x2000;
  return 0;
}

