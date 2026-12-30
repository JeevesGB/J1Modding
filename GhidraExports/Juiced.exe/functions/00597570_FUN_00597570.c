// FUN_00597570 at 00597570

void __fastcall FUN_00597570(int param_1)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)(param_1 + 4) = *in_EAX;
  *(undefined4 *)(param_1 + 8) = in_EAX[1];
  *(undefined4 *)(param_1 + 0xc) = in_EAX[2];
  *(undefined4 *)(param_1 + 0x10) = in_EAX[3];
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}

