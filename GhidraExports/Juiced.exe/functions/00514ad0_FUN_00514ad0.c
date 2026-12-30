// FUN_00514ad0 at 00514ad0

void __fastcall FUN_00514ad0(int param_1)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)(param_1 + 0x80) = *in_EAX;
  *(undefined4 *)(param_1 + 0x84) = in_EAX[1];
  *(undefined4 *)(param_1 + 0x88) = in_EAX[2];
  *(undefined4 *)(param_1 + 0x8c) = in_EAX[3];
  FUN_005046d0(*(undefined4 *)(param_1 + 2000));
  return;
}

