// thunk_FUN_01067290 at 00436e00

void thunk_FUN_01067290(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = SUB_0075dc74;
  iVar1 = *(int *)(SUB_0075dc74 + 0x48);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) && (*(int *)(iVar1 + 0x10) != 0)) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  iVar1 = *(int *)(iVar2 + 0x38);
  if (iVar1 != 0) {
    FUN_0046bc60();
    if (*(int *)(iVar1 + 8) != 0) {
      if (*(int *)(iVar1 + 0xc) != 0) {
        *(undefined4 *)(iVar1 + 0x14) =
             *(undefined4 *)(*(int *)(*(int *)(PTR_DAT_01056da8 + -0xbae82) + 100) + 0x54);
      }
    }
  }
  *(undefined4 *)(unaff_EDI + 0x3c) = 0;
  return;
}

