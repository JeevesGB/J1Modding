// FUN_00b7f7e0 at 00b7f7e0

undefined4 FUN_00b7f7e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_stack_00000018;
  uint in_stack_0000001c;
  
  if ((in_stack_0000001c < 4) || (in_stack_00000018 == (undefined4 *)0x0)) {
    uVar1 = 3;
  }
  else {
    puVar2 = (undefined4 *)FUN_00b7f830();
    if (puVar2 == (undefined4 *)0x0) {
      uVar1 = 4;
    }
    else {
      *in_stack_00000018 = *puVar2;
      uVar1 = 0;
    }
  }
  return uVar1;
}

