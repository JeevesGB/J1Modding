// FUN_004e8f60 at 004e8f60

void __fastcall FUN_004e8f60(int param_1)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = thunk_FUN_0105de20(in_EAX);
  iVar2 = thunk_FUN_0105de20(0xffffffff);
  if (((DAT_0075e024 != (int *)0x0) && (iVar1 != 0)) && (iVar2 != 0)) {
    (**(code **)(*DAT_0075e024 + 0x3c))
              (*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar1 + 0xc),
               *(undefined4 *)(param_1 + 0xc));
  }
  return;
}

