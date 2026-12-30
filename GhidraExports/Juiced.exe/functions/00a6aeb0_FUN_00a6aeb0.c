// FUN_00a6aeb0 at 00a6aeb0

/* WARNING: Instruction at (ram,0x00a6aeed) overlaps instruction at (ram,0x00a6aee9)
    */

void __thiscall FUN_00a6aeb0(int param_1,undefined4 param_2)

{
  bool in_ZF;
  
  if (!in_ZF) {
    *(undefined4 *)(param_1 + 4) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}

