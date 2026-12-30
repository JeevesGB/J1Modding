// FUN_0059f790 at 0059f790

int __thiscall FUN_0059f790(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1 - param_2) / 0x24;
  iVar2 = in_EAX;
  if (0 < iVar1) {
    do {
      in_EAX = iVar2 + -0x24;
      if (param_1 + -0x24 != in_EAX) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      *(undefined4 *)(iVar2 + -0x14) = *(undefined4 *)(param_1 + -0x14);
      FUN_0059fa80(param_1 + -0x10);
      iVar1 = iVar1 + -1;
      param_1 = param_1 + -0x24;
      iVar2 = in_EAX;
    } while (iVar1 != 0);
  }
  return in_EAX;
}

