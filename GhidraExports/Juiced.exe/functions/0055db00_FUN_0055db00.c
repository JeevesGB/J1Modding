// FUN_0055db00 at 0055db00

int __fastcall FUN_0055db00(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    if (param_2 != 0) {
      FUN_0055d9d0();
    }
    param_2 = param_2 + 0x10;
  }
  return param_2;
}

