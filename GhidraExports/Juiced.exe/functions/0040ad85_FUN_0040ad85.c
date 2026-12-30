// FUN_0040ad85 at 0040ad85

void __fastcall FUN_0040ad85(undefined4 param_1,int param_2)

{
  int *piVar1;
  int in_EAX;
  
  piVar1 = (int *)(in_EAX + 8 + param_2);
  *piVar1 = *piVar1 + -1;
  LOCK();
  UNLOCK();
  return;
}

