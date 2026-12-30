// thunk_FUN_01061020 at 0042a530

undefined4 thunk_FUN_01061020(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_01060b10();
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_01060b10();
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}

