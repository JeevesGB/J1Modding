// FUN_004e94a0 at 004e94a0

void __fastcall FUN_004e94a0(int param_1)

{
  undefined4 in_EAX;
  int iVar1;
  
  FUN_004e9340(param_1 + 2);
  iVar1 = thunk_FUN_0105de20(in_EAX);
  if (((iVar1 != 0) && (DAT_0075e024 != (int *)0x0)) && (*(short *)(param_1 + 0x4c) != 0)) {
    (**(code **)(*DAT_0075e024 + 0x40))
              (*(undefined4 *)(iVar1 + 0xc),param_1 + 0x4e,*(short *)(param_1 + 0x4c));
  }
  return;
}

