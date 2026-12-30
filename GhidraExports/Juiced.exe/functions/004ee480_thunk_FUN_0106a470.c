// thunk_FUN_0106a470 at 004ee480

int __fastcall thunk_FUN_0106a470(int param_1)

{
  int in_EAX;
  int unaff_EBX;
  
  for (; in_EAX != unaff_EBX; in_EAX = in_EAX + 0x10) {
    if (param_1 != 0) {
      FUN_005646c0();
    }
    param_1 = param_1 + 0x10;
  }
  return param_1;
}

