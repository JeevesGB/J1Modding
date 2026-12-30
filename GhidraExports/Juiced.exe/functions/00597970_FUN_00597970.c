// FUN_00597970 at 00597970

void __fastcall FUN_00597970(byte param_1,int param_2)

{
  byte *in_EAX;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    param_1 = param_1 * ']' - 0x3d;
    *in_EAX = *in_EAX ^ param_1;
    in_EAX = in_EAX + 1;
  }
  return;
}

