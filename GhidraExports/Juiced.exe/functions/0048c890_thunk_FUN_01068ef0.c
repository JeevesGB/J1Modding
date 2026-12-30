// thunk_FUN_01068ef0 at 0048c890

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall thunk_FUN_01068ef0(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBX;
  int *piVar4;
  char acStack_44 [64];
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  iVar2 = FUN_005ca650(param_1,"_STOCK");
  if (iVar2 == 0) {
    FUN_0059c000("%s_STOCK",param_1);
  }
  else {
    iVar2 = -(int)param_1;
    do {
      cVar1 = *param_1;
      param_1[(int)(acStack_44 + iVar2)] = cVar1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  piVar4 = (int *)*unaff_EBX;
  if (piVar4 != (int *)unaff_EBX[1]) {
    do {
      iVar2 = *piVar4;
      iVar3 = FUN_005cbe06(acStack_44,iVar2 + 0x9c);
      if (iVar3 == 0) {
        return iVar2;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)unaff_EBX[1]);
  }
  return *(int *)*unaff_EBX;
}

