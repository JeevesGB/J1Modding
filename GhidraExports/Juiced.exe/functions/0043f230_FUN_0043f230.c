// FUN_0043f230 at 0043f230

void __fastcall FUN_0043f230(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  iVar1 = *(int *)(DAT_00766d30 + 0x34);
  if (iVar1 == 0) {
    *(undefined4 *)(DAT_00766d30 + 0x58) = 1;
  }
  else if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = 1;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  if (DAT_00766d38 != 0) {
    iVar1 = *(int *)(DAT_00766d38 + 0x34);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 1;
    }
    else if (*(int *)(iVar1 + 8) == 0) {
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 8) = 1;
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
      return;
    }
  }
  return;
}

