// thunk_FUN_010586b0 at 004ec0c0

int __fastcall thunk_FUN_010586b0(int param_1)

{
  int in_EAX;
  int unaff_EDI;
  
  for (; in_EAX != unaff_EDI; in_EAX = in_EAX + 0x208) {
    if (param_1 != 0) {
      thunk_FUN_0105cf60(in_EAX);
    }
    param_1 = param_1 + 0x208;
  }
  return param_1;
}

