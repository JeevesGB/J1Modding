// thunk_FUN_01069d50 at 0049f600

void __fastcall thunk_FUN_01069d50(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  iVar1 = *(int *)(param_1 + 0x168);
  *in_EAX = *(undefined4 *)(iVar1 + 0x1a8);
  in_EAX[1] = *(undefined4 *)(iVar1 + 0x1ac);
  in_EAX[2] = *(undefined4 *)(iVar1 + 0x1b0);
  in_EAX[3] = *(undefined4 *)(iVar1 + 0x1b4);
  return;
}

