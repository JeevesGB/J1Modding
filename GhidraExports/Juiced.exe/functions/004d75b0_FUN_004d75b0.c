// FUN_004d75b0 at 004d75b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004d75b0(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_24 [4];
  undefined1 local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  FUN_005a9910("carmenu");
  if (param_3 == 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x58) = 0;
    FUN_005a9aa0(param_1,"STATS",0);
    iVar2 = FUN_005af7a0();
    FUN_004a3a30((int)ROUND(*(float *)(*(int *)(*piVar1 + (int)ROUND(*(float *)(iVar2 + 0x24)) * 4)
                                      + 0x88)),local_14);
    iVar2 = *(int *)(param_2 + 0x28);
    FUN_0049a580();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    iVar2 = FUN_0048ca80();
    if (&DAT_00765ce0 + iVar2 * 4 != local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    iVar2 = *(int *)(param_2 + 0x2c);
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  if (local_24[0] != 0) {
    FUN_0059ade0();
  }
  return;
}

