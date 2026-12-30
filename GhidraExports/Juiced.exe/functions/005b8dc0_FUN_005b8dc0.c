// FUN_005b8dc0 at 005b8dc0

undefined4 FUN_005b8dc0(void)

{
  int iVar1;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if ((DAT_0075e834 != 0) &&
     (iVar1 = (**(code **)(*DAT_0075e830 + 0xc))
                        (DAT_0075e830,&stack0x00000004,in_stack_00000014,0,0,in_stack_00000018,
                         in_stack_0000001c,&stack0x0000001c), -1 < iVar1)) {
    return 1;
  }
  return 0;
}

