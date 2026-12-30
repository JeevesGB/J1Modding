// FUN_0056f0a8 at 0056f0a8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0056f0a8(undefined4 param_1)

{
  uint uVar1;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000070;
  char *in_stack_00000074;
  
  uVar1 = 0;
  uStack00000024 = 0;
  uStack00000020 = 0;
  uStack00000010 = 0x67452301;
  uStack00000014 = 0xefcdab89;
  uStack00000018 = 0x98badcfe;
  uStack0000001c = 0x10325476;
  FUN_0056e650(param_1,in_stack_00000070);
  FUN_0056e710(&stack0x00000000);
  do {
    _sprintf(in_stack_00000074,"%02x",(uint)(byte)(&stack0x00000000)[uVar1]);
    uVar1 = uVar1 + 1;
    in_stack_00000074 = in_stack_00000074 + 2;
  } while (uVar1 < 0x10);
  return;
}

