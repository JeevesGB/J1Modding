// FUN_00a67870 at 00a67870

/* WARNING: Instruction at (ram,0x00a678b0) overlaps instruction at (ram,0x00a678ac)
    */

void __thiscall FUN_00a67870(int param_1,undefined4 param_2)

{
  bool in_OF;
  
  if (in_OF) {
    *(undefined4 *)(param_1 + 0x804) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x804) = param_2;
  return;
}

