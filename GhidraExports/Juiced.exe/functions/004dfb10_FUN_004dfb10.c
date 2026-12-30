// FUN_004dfb10 at 004dfb10

undefined4 __fastcall FUN_004dfb10(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004f8410();
    FUN_0059ade0();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return 1;
}

