// FUN_00846fa0 at 00846fa0

/* WARNING: Instruction at (ram,0x00846ffd) overlaps instruction at (ram,0x00846ff9)
    */

undefined4 __thiscall FUN_00846fa0(int param_1,undefined4 param_2)

{
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    FUN_00848820(*(undefined4 *)(param_1 + 4));
    return param_2;
  }
  FUN_00848820(*(undefined4 *)(param_1 + 4));
  return param_2;
}

