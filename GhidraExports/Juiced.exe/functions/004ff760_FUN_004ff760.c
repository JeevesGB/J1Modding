// FUN_004ff760 at 004ff760

int __fastcall FUN_004ff760(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (in_EAX - param_2) / 0x14;
  if (0 < iVar1) {
    do {
      if (param_2 != param_1) {
        thunk_FUN_01060c70();
      }
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      param_2 = param_2 + 0x14;
      param_1 = param_1 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return param_1;
}

