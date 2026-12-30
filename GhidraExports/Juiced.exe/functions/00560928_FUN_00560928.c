// FUN_00560928 at 00560928

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined2 * FUN_00560928(void)

{
  char *pcVar1;
  int iVar2;
  char unaff_retaddr;
  undefined4 in_stack_00000018;
  
  FUN_0059c000("key%d",in_stack_00000018);
  iVar2 = 0;
  while (unaff_retaddr != '\0') {
    (&DAT_0079dda0)[iVar2] = (short)unaff_retaddr;
    pcVar1 = &stack0x00000001 + iVar2;
    iVar2 = iVar2 + 1;
    unaff_retaddr = *pcVar1;
  }
  (&DAT_0079dda0)[iVar2] = 0;
  return &DAT_0079dda0;
}

