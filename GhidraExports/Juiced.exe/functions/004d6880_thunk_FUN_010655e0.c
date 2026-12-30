// thunk_FUN_010655e0 at 004d6880

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_010655e0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_24 [32];
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  if (*(int *)(param_2 + 0x18) == DAT_00727ccc) {
    FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    return;
  }
  iVar1 = 0;
  if (0 < DAT_00727ccc) {
    piVar2 = (int *)(param_2 + 0xc);
    while (*piVar2 != -1) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (DAT_00727ccc <= iVar1) {
        LOCK();
        UNLOCK();
        return;
      }
    }
    *(int *)(param_2 + 0xc + iVar1 * 4) = param_3;
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
    FUN_0059c000("selection%d",param_3 + 1);
    iVar1 = FUN_005a9910(auStack_24);
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  return;
}

