// FUN_005978c0 at 005978c0

void __fastcall FUN_005978c0(int param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (in_EAX != (undefined4 *)0x0) {
      *in_EAX = *param_2;
      in_EAX[1] = param_2[1];
      in_EAX[2] = param_2[2];
      in_EAX[3] = param_2[3];
      in_EAX[4] = param_2[4];
      in_EAX[5] = param_2[5];
    }
    in_EAX = in_EAX + 6;
  }
  return;
}

