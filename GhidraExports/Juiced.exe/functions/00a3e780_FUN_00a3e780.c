// FUN_00a3e780 at 00a3e780

/* WARNING: Instruction at (ram,0x00a3e7de) overlaps instruction at (ram,0x00a3e7da)
    */

void __thiscall FUN_00a3e780(undefined4 param_1,uint param_2)

{
  uint uVar1;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    uVar1 = FUN_00d3a1b0(param_1);
    FUN_009335c0(uVar1 | param_2);
    FUN_00d3a1b0();
    return;
  }
  uVar1 = FUN_00d3a1b0(param_1);
  FUN_009335c0(uVar1 | param_2);
  FUN_00d3a1b0();
  return;
}

