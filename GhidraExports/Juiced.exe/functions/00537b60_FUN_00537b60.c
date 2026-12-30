// FUN_00537b60 at 00537b60

void __fastcall FUN_00537b60(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xb) {
    if (in_EAX != (undefined4 *)0x0) {
      *in_EAX = *param_1;
      in_EAX[1] = param_1[1];
      in_EAX[2] = param_1[2];
      in_EAX[3] = param_1[3];
      in_EAX[4] = param_1[4];
      in_EAX[8] = param_1[8];
      in_EAX[9] = param_1[9];
      in_EAX[10] = param_1[10];
    }
    in_EAX = in_EAX + 0xb;
  }
  return;
}

