// thunk_FUN_01059d50 at 0041d0e0

void __fastcall thunk_FUN_01059d50(undefined4 *param_1,int param_2)

{
  undefined4 *in_EAX;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (in_EAX != (undefined4 *)0x0) {
      *in_EAX = *param_1;
      in_EAX[1] = param_1[1];
      in_EAX[2] = param_1[2];
      in_EAX[3] = param_1[3];
      in_EAX[4] = param_1[4];
    }
    in_EAX = in_EAX + 5;
  }
  return;
}

