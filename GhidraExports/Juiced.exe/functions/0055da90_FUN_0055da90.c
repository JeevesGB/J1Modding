// FUN_0055da90 at 0055da90

int __fastcall FUN_0055da90(int param_1)

{
  int in_EAX;
  int unaff_ESI;
  
  for (; in_EAX != unaff_ESI; in_EAX = in_EAX + 0x10) {
    if (param_1 != 0) {
      FUN_0055d9d0();
    }
    param_1 = param_1 + 0x10;
  }
  return param_1;
}

