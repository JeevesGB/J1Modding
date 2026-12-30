// FUN_0048b890 at 0048b890

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0048b890(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 uVar4;
  undefined1 local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = **(int **)(unaff_EDI + 0x8c);
  iVar3 = iVar1 + 0x3e0 + param_1 * 0x18;
  if ((*(int *)(iVar1 + 0x3e4 + param_1 * 0x18) - *(int *)(iVar1 + 0x3e0 + param_1 * 0x18) &
      0xfffffffcU) == 0) {
    return iVar3;
  }
  if (param_1 == 9) {
    return iVar3;
  }
  puVar2 = (undefined1 *)thunk_FUN_010681d0();
  iVar3 = *(int *)(unaff_EDI + 0x8c);
  *(undefined1 *)(iVar3 + 4 + param_1) = param_2;
  switch(param_1) {
  case 0:
    uVar4 = 0;
    break;
  case 1:
    uVar4 = 1;
    break;
  case 2:
    uVar4 = 2;
    break;
  case 3:
    uVar4 = 3;
    break;
  case 4:
    FUN_0059c000(&DAT_006f2cac,puVar2);
    FUN_0048b760(unaff_EDI,4,local_44);
    FUN_0059c000(&DAT_006f2ca4,puVar2);
    puVar2 = local_44;
    uVar4 = 5;
    break;
  default:
    goto switchD_0048b8f9_caseD_5;
  case 8:
    FUN_0048b760(unaff_EDI,9,puVar2);
    iVar3 = 0;
    if (*(int *)(unaff_EDI + 0x130) != 0) {
      iVar3 = thunk_FUN_00419ca3();
      *(undefined4 *)(unaff_EDI + 0x130) = 0;
      return iVar3;
    }
    goto switchD_0048b8f9_caseD_5;
  }
  iVar3 = FUN_0048b760(unaff_EDI,uVar4,puVar2);
switchD_0048b8f9_caseD_5:
  return iVar3;
}

