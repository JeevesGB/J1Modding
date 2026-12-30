// FUN_00561620 at 00561620

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_00561620(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_0070374c;
  if ((*(int *)(param_2 + 0x454) != 0) && (*(int *)(param_2 + 0x48c) != 0)) {
    if (param_3 == 0) {
      if (*(int *)(param_2 + 0x5ac) != -1) {
        piVar1 = (int *)(DAT_0079d29c + *(int *)(param_2 + 0x5ac) * 0x18);
        *piVar1 = *piVar1 + -1;
      }
      iVar2 = FUN_00597680();
      *(int *)(param_2 + 0x5ac) = iVar2;
      iVar2 = DAT_0079d29c + iVar2 * 0x18;
      *(undefined4 *)(iVar2 + 4) = *param_1;
      *(undefined4 *)(iVar2 + 8) = param_1[1];
      *(undefined4 *)(iVar2 + 0xc) = param_1[2];
      *(undefined4 *)(iVar2 + 0x10) = param_1[3];
      *(undefined4 *)(iVar2 + 0x14) = 1;
      iVar2 = *(int *)(param_2 + 0x454);
      if (*(int *)(iVar2 + 0xc) != 0) {
        return iVar2;
      }
      if (*(int *)(param_2 + 0x5a0) == 0) {
        FUN_00560e10();
        FUN_00560e60();
        iVar2 = thunk_FUN_0041d92b(*(undefined4 *)(param_2 + 0x5ac),1);
      }
      else {
        iVar2 = FUN_00598c70(iVar2,*(int *)(param_2 + 0x5a0),*(undefined4 *)(param_2 + 0x5ac),
                             *(undefined4 *)(param_2 + 0x5a4));
      }
    }
    else {
      iVar2 = param_3 + -1;
    }
    *(undefined4 *)(param_2 + 0x48c) = 0;
  }
  return iVar2;
}

