// thunk_FUN_01064f40 at 004d96e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_01064f40(int param_1)

{
  int iVar1;
  int unaff_EBP;
  int *piVar2;
  int iVar3;
  int unaff_retaddr;
  
  iVar1 = FUN_004a6420();
  iVar1 = iVar1 + 0x1c + *(char *)(iVar1 + 0x55) * 0x38;
  FUN_005a86c0("CLICK",0x3f800000);
  iVar3 = 0;
  if ('\0' < *(char *)(iVar1 + 0x17)) {
    piVar2 = (int *)(param_1 + 0x18);
    do {
      if (*piVar2 == unaff_retaddr) {
        *piVar2 = -1;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
        FUN_0059c000("selection%d",unaff_retaddr + 1);
        iVar1 = FUN_005a9910(&stack0xffffffd4);
        *(undefined4 *)(iVar1 + 0x58) = 1;
        iVar1 = unaff_EBP;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *(char *)(iVar1 + 0x17));
  }
  return;
}

