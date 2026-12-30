// FUN_0056f820 at 0056f820

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0056f820(void)

{
  size_t len;
  int iVar1;
  size_t sVar2;
  int unaff_EDI;
  int in_stack_00001008;
  
  thunk_FUN_0041c387();
  do {
    len = _fread(&stack0x00000000,1,0x1000,*(FILE **)(in_stack_00001008 + 8));
    if (((int)len < 1) ||
       (*(int *)(in_stack_00001008 + 4) = *(int *)(in_stack_00001008 + 4) + len,
       *(int *)(in_stack_00001008 + 0xc) < *(int *)(in_stack_00001008 + 4))) {
      *(undefined4 *)(unaff_EDI + 0x34) = 0xe;
      *(undefined4 *)(unaff_EDI + 0xc0) = 1;
      return 0;
    }
    sVar2 = 0;
    if (*(int *)(unaff_EDI + 0x58) == 0) {
      sVar2 = send(*(SOCKET *)(unaff_EDI + 0x44),&stack0x00000000,len,0);
      if (sVar2 == 0xffffffff) {
        iVar1 = WSAGetLastError();
        if (((iVar1 != 0x2733) && (iVar1 != 0x2734)) && (iVar1 != 0x274c)) {
          *(int *)(unaff_EDI + 0x48) = iVar1;
          *(undefined4 *)(unaff_EDI + 0xc0) = 1;
          *(undefined4 *)(unaff_EDI + 0x34) = 5;
          return 0;
        }
        sVar2 = 0;
      }
      else if (*(int *)(unaff_EDI + 0x10) == 3) {
        *(int *)(unaff_EDI + 0x118) = *(int *)(unaff_EDI + 0x118) + sVar2;
      }
      if (sVar2 != len) goto LAB_0056f8c5;
      iVar1 = 1;
    }
    else {
LAB_0056f8c5:
      iVar1 = FUN_0056fd30(&stack0x00000000 + sVar2);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 2;
    }
    if (*(int *)(in_stack_00001008 + 4) == *(int *)(in_stack_00001008 + 0xc)) {
      return 1;
    }
    if (iVar1 != 1) {
      return 2;
    }
  } while( true );
}

