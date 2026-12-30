// FUN_004ea768 at 004ea768

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ea768(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  
  FUN_004e7dc0();
  DAT_0075df74 = DAT_0075df74 + 1;
  iVar2 = 0;
  do {
    cVar1 = (&DAT_0075df80)[iVar2];
    (&stack0x0000000c)[iVar2] = cVar1;
    iVar2 = iVar2 + 1;
  } while (cVar1 != '\0');
  iVar2 = 0;
  do {
    cVar1 = (&DAT_0075dfa0)[iVar2];
    (&stack0x0000002c)[iVar2] = cVar1;
    iVar2 = iVar2 + 1;
  } while (cVar1 != '\0');
  in_stack_00000050 = DAT_0075dfc4;
  in_stack_00000054 = DAT_0075dfc8;
  in_stack_0000004c = DAT_0075dfc0;
  in_stack_0000005c = DAT_0075dfcc;
  in_stack_00000058 = DAT_007181c4;
  DAT_0075df70 = unaff_ESI;
  FUN_00598f30(0xfffffffe,&stack0x00000000,0x60,1);
  FUN_004e6630();
  return;
}

