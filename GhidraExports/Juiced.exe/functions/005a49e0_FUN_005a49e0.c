// FUN_005a49e0 at 005a49e0

int FUN_005a49e0(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return in_EAX;
    }
    if (in_EAX != 0) break;
    param_1 = param_1 + 0x14;
    in_EAX = 0x14;
  }
  iVar1 = FUN_004196db();
  return iVar1;
}

