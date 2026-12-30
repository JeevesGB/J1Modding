// FUN_004ee4f0 at 004ee4f0

int __fastcall FUN_004ee4f0(int param_1)

{
  int in_EAX;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    if (param_1 != 0) {
      FUN_005646c0();
    }
    param_1 = param_1 + 0x10;
  }
  return param_1;
}

