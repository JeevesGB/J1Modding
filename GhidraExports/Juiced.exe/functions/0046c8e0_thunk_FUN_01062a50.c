// thunk_FUN_01062a50 at 0046c8e0

void thunk_FUN_01062a50(void)

{
  undefined4 *unaff_EBX;
  int iVar1;
  
  unaff_EBX[2] = 1;
  *unaff_EBX = &PTR_FUN_006f1bbc;
  iVar1 = 6;
  do {
    thunk_FUN_0105cbb0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 6;
  do {
    FUN_004e6830();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

