// FUN_005313e0 at 005313e0

void __fastcall FUN_005313e0(int param_1)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)(param_1 + 0xac) = *in_EAX;
  *(undefined4 *)(param_1 + 0xb0) = in_EAX[1];
  *(undefined4 *)(param_1 + 0xb4) = in_EAX[2];
  *(undefined4 *)(param_1 + 0xb8) = in_EAX[3];
  return;
}

