// FUN_0043d166 at 0043d166

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall
FUN_0043d166(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined2 *param_6,undefined2 *param_7)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int unaff_EBP;
  int *unaff_EDI;
  
  iVar1 = *(int *)(param_1 + 100);
  if (*unaff_EDI != *(int *)(iVar1 + 0xf4)) {
    *(int *)(unaff_EBP + 100) = *(int *)(unaff_EBP + 100) + 1000;
  }
  if ((((*(int *)(unaff_EBP + 0x20) != *(int *)(iVar1 + 0xf8)) && (*(char *)(iVar1 + 0xfa) != '\0'))
      && (*(char *)(iVar1 + 0xf9) != '\0')) && (*(char *)(iVar1 + 0xf8) != '\0')) {
    *(int *)(unaff_EBP + 100) = *(int *)(unaff_EBP + 100) + 3000;
  }
  if ((*(int *)(unaff_EBP + 0x24) != *(int *)(iVar1 + 0xfc)) &&
     (*(int *)(iVar1 + 0xfc) != *(int *)(iVar1 + 0xf4))) {
    *(int *)(unaff_EBP + 100) = *(int *)(unaff_EBP + 100) + 5000;
  }
  if (*(int *)(unaff_EBP + 0x4c) != *(int *)(iVar1 + 0x124)) {
    *(int *)(unaff_EBP + 100) = *(int *)(unaff_EBP + 100) + 500;
  }
  if (*(float *)(unaff_EBP + 0x38) != *(float *)(iVar1 + 0x110)) {
    *(int *)(unaff_EBP + 100) = *(int *)(unaff_EBP + 100) + 299;
  }
  if ((*(int *)(unaff_EBP + 0x54) != *(int *)(iVar1 + 300)) && (-1 < *(int *)(iVar1 + 300))) {
    iVar3 = thunk_FUN_0105c410();
    *(int *)(unaff_EBP + 100) = *(int *)(unaff_EBP + 100) + *(int *)(iVar3 + 0x20);
  }
  if (*(int *)(unaff_EBP + 0x44) != *(int *)(iVar1 + 0x11c)) {
    *(int *)(unaff_EBP + 100) = *(int *)(unaff_EBP + 100) + 2000;
  }
  FUN_004a39d0(DAT_00727c20);
  FUN_0059c000("\n %s \n",&stack0x00000130);
  if (param_6 != param_7) {
    *param_6 = 0;
  }
  bVar2 = *(int *)(*(int *)(DAT_0075dcd4 + 4) + 0xc) <= *(int *)(unaff_EBP + 100);
  if (bVar2) {
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    FUN_0042e410();
    FUN_00429e20();
  }
  else {
    FUN_0042e410();
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_0042e410();
    FUN_00429e20();
  }
  FUN_005a7f40(!bVar2);
  if (param_4 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

