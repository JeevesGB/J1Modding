// FUN_00849850 at 00849850

/* WARNING: Instruction at (ram,0x00849898) overlaps instruction at (ram,0x00849894)
    */

undefined4 * __thiscall FUN_00849850(undefined4 *param_1,undefined4 param_2)

{
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
    *param_1 = param_2;
    return param_1;
  }
  *param_1 = param_2;
  return param_1;
}

