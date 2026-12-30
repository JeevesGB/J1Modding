// thunk_FUN_010598e0 at 004ee4b0

int __thiscall thunk_FUN_010598e0(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = param_1 - param_2 >> 4;
  if (0 < iVar1) {
    param_1 = param_1 - in_EAX;
    do {
      in_EAX = in_EAX + -0x10;
      FUN_004ee5e0(in_EAX + param_1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return in_EAX;
}

