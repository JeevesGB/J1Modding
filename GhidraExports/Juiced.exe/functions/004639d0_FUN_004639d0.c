// FUN_004639d0 at 004639d0

void __fastcall FUN_004639d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00462c10(param_1);
  }
  else if (*(int *)(param_1 + 8) == 1) {
    FUN_00463330(param_1);
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    return;
  }
  Sleep(5);
  iVar1 = FUN_0051cad0();
  if (iVar1 == 0) {
    FUN_0051cb30();
  }
  return;
}

