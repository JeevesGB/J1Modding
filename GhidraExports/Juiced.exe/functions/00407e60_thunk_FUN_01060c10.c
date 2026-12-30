// thunk_FUN_01060c10 at 00407e60

void __fastcall thunk_FUN_01060c10(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  iVar1 = *(int *)(param_1 + 0x168);
  *in_EAX = *(undefined4 *)(iVar1 + 0x198);
  in_EAX[1] = *(undefined4 *)(iVar1 + 0x19c);
  in_EAX[2] = *(undefined4 *)(iVar1 + 0x1a0);
  in_EAX[3] = *(undefined4 *)(iVar1 + 0x1a4);
  return;
}

