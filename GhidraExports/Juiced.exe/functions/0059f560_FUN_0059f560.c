// FUN_0059f560 at 0059f560

int __fastcall FUN_0059f560(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (in_EAX - param_2) / 0x24;
  if (0 < iVar1) {
    do {
      if (param_2 != param_1) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      FUN_0059fa80(param_2 + 0x14);
      param_2 = param_2 + 0x24;
      param_1 = param_1 + 0x24;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return param_1;
}

