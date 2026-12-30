// FUN_004d5050 at 004d5050

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004d5050(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  undefined2 *local_58;
  undefined2 *local_54;
  int local_48;
  undefined1 local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  if (param_1 == 999) {
    if (local_58 != (undefined2 *)0x0) {
      FUN_0059ade0();
      return;
    }
  }
  else {
    *(undefined4 *)(*(int *)(unaff_EDI + 0x18) + 0x58) = 0;
    local_48 = *(int *)(*piVar1 + param_1 * 4);
    FUN_004a3a30((int)ROUND(*(float *)(local_48 + 0x88)),local_44);
    if (local_58 != local_54) {
      *local_58 = 0;
      local_54 = local_58;
    }
    FUN_0040abc0();
    iVar2 = *(int *)(unaff_EDI + 0x18);
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    iVar2 = FUN_0048ca80();
    if ((undefined2 **)(&DAT_00765ce0 + iVar2 * 4) != &local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    iVar2 = *(int *)(unaff_EDI + 0x1c);
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    if (local_58 != (undefined2 *)0x0) {
      FUN_0059ade0();
    }
  }
  return;
}

