// FUN_004db9d0 at 004db9d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004db9d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  int local_34;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_38 = **(undefined4 **)(SUB_0075dc74 + 0x80);
  iVar1 = (*(undefined4 **)(SUB_0075dc74 + 0x80))[*(int *)(param_1 + 0xc) + 2];
  FUN_004094b0();
  if (*(int *)(param_1 + 0xc) == 0) {
    if (local_34 != 0) {
      FUN_0059ade0();
    }
    return;
  }
  uVar2 = FUN_005a9910("data_logo");
  FUN_005b2d00(uVar2);
  FUN_005a9910("data_location_val");
  if (&DAT_00760eb0 + (&DAT_00710abc)[*(int *)(iVar1 + 0x1c4) * 0x25] * 4 != &local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_00401118();
  return;
}

