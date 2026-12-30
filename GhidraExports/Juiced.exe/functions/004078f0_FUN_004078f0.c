// FUN_004078f0 at 004078f0

void __fastcall FUN_004078f0(int param_1)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)(param_1 + 0x10) = *in_EAX;
  *(undefined4 *)(param_1 + 0x20) = in_EAX[1];
  *(undefined4 *)(param_1 + 0x30) = in_EAX[2];
  FUN_00534170();
  return;
}

