// thunk_FUN_0105efb0 at 004d67f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_0105efb0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  undefined1 auStack_24 [32];
  undefined4 uStack_4;
  
  iVar1 = param_1;
  uStack_4 = DAT_0070374c;
  if ((param_1 != 0) && (param_1 = 0, 0 < DAT_00727ccc)) {
    piVar3 = (int *)(unaff_EDI + 0xc);
    do {
      if (*piVar3 == iVar1) {
        *piVar3 = -1;
        *(int *)(unaff_EDI + 0x18) = *(int *)(unaff_EDI + 0x18) + -1;
        FUN_0059c000("selection%d",iVar1 + 1);
        iVar2 = FUN_005a9910(auStack_24);
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      param_1 = param_1 + 1;
      piVar3 = piVar3 + 1;
    } while (param_1 < DAT_00727ccc);
  }
  return;
}

