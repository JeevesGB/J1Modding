// FUN_005772b8 at 005772b8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_005772b8(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  DWORD DVar4;
  int unaff_EDI;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  iVar2 = FUN_0057bc60(param_1,*(undefined4 *)(unaff_EDI + 0x20),0x80e,unaff_EDI + 8);
  if (iVar2 == 0) {
    _sprintf(&stack0x00000000,"\\file\\%d\\reason\\%d",in_stack_00000028,in_stack_0000002c);
    pcVar3 = (char *)register0x00000010;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00573190(param_1,*(undefined4 *)(unaff_EDI + 0x20),&stack0x00000000,
                 (int)pcVar3 - (int)&stack0x00000001);
    FUN_0057bcd0(0);
    DVar4 = GetTickCount();
    *(DWORD *)(unaff_EDI + 0x30) = DVar4;
  }
  return;
}

