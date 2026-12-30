// FUN_0057fcd0 at 0057fcd0

undefined4 __fastcall FUN_0057fcd0(int *param_1,int param_2)

{
  int iVar1;
  int *in_EAX;
  
  iVar1 = *(int *)(*in_EAX + 0x440);
  while( true ) {
    if (iVar1 == 0) {
      if (param_1 != (int *)0x0) {
        *param_1 = 0;
      }
      return 0;
    }
    if (*(int *)(iVar1 + 0x18) == param_2) break;
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  if (param_1 != (int *)0x0) {
    *param_1 = iVar1;
  }
  return 1;
}

