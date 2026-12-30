// FUN_00515500 at 00515500

int __fastcall FUN_00515500(int param_1)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(param_1 + 0x200);
  if (iVar1 != in_EAX) {
    *(int *)(param_1 + 0x200) = in_EAX;
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    DAT_0075e148 = (int *)0xffffffff;
  }
  return iVar1;
}

