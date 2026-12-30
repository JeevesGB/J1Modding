// FUN_004e9890 at 004e9890

void FUN_004e9890(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 2) == '\r') {
    iVar1 = thunk_FUN_0105de20(param_2);
    if (((iVar1 != 0) && (DAT_0075e024 != (int *)0x0)) && (*(short *)(param_1 + 8) != 0)) {
      (**(code **)(*DAT_0075e024 + 0x40))
                (*(undefined4 *)(iVar1 + 0xc),param_1 + 10,*(short *)(param_1 + 8));
    }
  }
  else if (*(char *)(param_1 + 2) == '\x14') {
    FUN_004e94a0();
    return;
  }
  return;
}

