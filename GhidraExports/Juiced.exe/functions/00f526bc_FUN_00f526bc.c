// FUN_00f526bc at 00f526bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00f526bc(undefined4 *param_1)

{
  int local_8;
  
  *param_1 = 0x41de6c;
  (*FUN_0041d056)(param_1[1]);
  (*FUN_0041d056)(param_1[9]);
  (*FUN_0041d056)(param_1[10]);
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    (*FUN_0041d056)(param_1[local_8 + 2]);
  }
  return;
}

