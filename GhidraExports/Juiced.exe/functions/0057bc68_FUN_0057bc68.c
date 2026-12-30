// FUN_0057bc68 at 0057bc68

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0057bc68(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 *in_stack_00000054;
  
  _sprintf(&stack0x00000000,"\\m\\%d\\xfer\\%d %u %u",in_stack_00000050,*in_stack_00000054,
           in_stack_00000054[1],in_stack_00000054[2]);
  pcVar2 = (char *)register0x00000010;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00573190(in_stack_00000048,in_stack_0000004c,&stack0x00000000,
               (int)pcVar2 - (int)&stack0x00000001);
  return;
}

