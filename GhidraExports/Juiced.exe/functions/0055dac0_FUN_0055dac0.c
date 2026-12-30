// FUN_0055dac0 at 0055dac0

int __thiscall FUN_0055dac0(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = param_1 - param_2 >> 4;
  if (0 < iVar1) {
    do {
      in_EAX = in_EAX + -0x10;
      FUN_0055dc00();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return in_EAX;
}

