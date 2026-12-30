// FUN_00b7a4e6 at 00b7a4e6

/* WARNING: Instruction at (ram,0x00b7a532) overlaps instruction at (ram,0x00b7a52e)
    */

void __fastcall FUN_00b7a4e6(undefined4 param_1,undefined4 param_2)

{
  int unaff_EBP;
  int in_GS_OFFSET;
  int local_8 [2];
  
  local_8[0] = unaff_EBP + -0x100;
  local_8[1] = param_2;
                    /* WARNING: Call to offcut address within same function */
  func_0x00b7a50b();
  *(int *)((int)local_8 + in_GS_OFFSET) = *(int *)((int)local_8 + in_GS_OFFSET) + 0x36;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

