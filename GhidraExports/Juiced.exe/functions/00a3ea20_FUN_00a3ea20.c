// FUN_00a3ea20 at 00a3ea20

/* WARNING: Instruction at (ram,0x00a3eaac) overlaps instruction at (ram,0x00a3eaa8)
    */

undefined4 FUN_00a3ea20(void)

{
  undefined4 uVar1;
  undefined1 *unaff_EBP;
  undefined1 *local_4;
  
  local_4 = unaff_EBP;
  do {
    uVar1 = FUN_00d3a1b0();
    FUN_00d3a1b0();
    local_4 = (undefined1 *)&local_4;
  } while (&DAT_00000004 <= &stack0x00000004);
  local_4 = (undefined1 *)0xa3ea91;
  FUN_009335c0();
  return uVar1;
}

