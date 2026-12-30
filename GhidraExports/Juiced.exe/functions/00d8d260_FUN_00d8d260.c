// FUN_00d8d260 at 00d8d260

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00d8d2ba) overlaps instruction at (ram,0x00d8d2b9)
    */
/* WARNING: Removing unreachable block (ram,0x00d8d2b9) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_00d8d260(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  bool in_SF;
  short local_14;
  uint *puStack_10;
  
  if (!in_SF) {
    if (*(int *)(param_1 + 8) != 0) {
      return CONCAT44(param_2,param_1);
    }
    return CONCAT44(param_2,param_1);
  }
  uVar1 = *(uint *)(param_1 + 8);
  func_0x17292b43();
                    /* WARNING: Bad instruction - Truncating control flow here */
  local_14 = 0x4f0;
  puStack_10 = (uint *)0xd8d230;
  uVar2 = 0;
  do {
    uVar2 = uVar2 ^ *puStack_10;
    puStack_10 = puStack_10 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  if (uVar1 != uVar2) {
    return CONCAT44(extraout_EDX,param_1);
  }
  return CONCAT44(extraout_EDX,param_1);
}

