// FUN_00522200 at 00522200

void __fastcall FUN_00522200(int param_1)

{
  *(undefined ***)(param_1 + -0x5c) = &PTR_DAT_006f75cc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x58) + 4) + -0x58 + param_1) = &PTR_LAB_006f74c4;
  FUN_00524370();
  if (DAT_0075a274 != 0) {
    FUN_00518f10();
    FUN_0059ade0();
    DAT_0075a274 = 0;
  }
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_0051ccd0(*(undefined4 *)(*(int *)(param_1 + -0x18) + 0x204));
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  if (*(int *)(param_1 + -8) != 0) {
    FUN_00522390(*(undefined4 *)(*(int *)(param_1 + -0xc) + 4));
    *(int *)(*(int *)(param_1 + -0xc) + 8) = *(int *)(param_1 + -0xc);
    *(undefined4 *)(*(int *)(param_1 + -0xc) + 4) = 0;
    *(int *)(*(int *)(param_1 + -0xc) + 0xc) = *(int *)(param_1 + -0xc);
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (*(int *)(param_1 + -0xc) != 0) {
    FUN_0059ade0();
  }
  FUN_005243b0();
  return;
}

