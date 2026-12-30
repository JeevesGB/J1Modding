// FUN_00548770 at 00548770

int __fastcall FUN_00548770(int param_1)

{
  int in_EAX;
  int unaff_EBX;
  
  for (; in_EAX != unaff_EBX; in_EAX = in_EAX + 0x58) {
    if (param_1 != 0) {
      FUN_005487a0();
    }
    param_1 = param_1 + 0x58;
  }
  return param_1;
}

