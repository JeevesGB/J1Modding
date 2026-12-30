// FUN_00849e70 at 00849e70

/* WARNING: Instruction at (ram,0x00849f25) overlaps instruction at (ram,0x00849f21)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00849e70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint *puVar2;
  uint *puVar3;
  bool in_OF;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  if (!in_OF) {
    local_c = &param_2;
    local_10 = &param_1;
    uStack_14 = 0x849ead;
    uVar1 = FUN_0084b3a0();
    local_8 = CONCAT13(uVar1,(undefined3)local_8);
    local_c = (undefined4 *)CONCAT31((int3)((uint)extraout_EDX >> 8),uVar1);
    local_10 = (undefined4 *)param_3;
    uStack_14 = param_2;
    uStack_18 = param_1;
    puVar2 = &uStack_1c;
    uStack_1c = 0x849f05;
    FUN_0084b3f0();
    *puVar2 = 0x2f0;
    *puVar2 = *puVar2 ^ 0x2e0;
    return;
  }
  local_c = &param_2;
  local_10 = &param_1;
  uStack_14 = 0x849f62;
  uVar1 = FUN_0084b3a0();
  local_8 = CONCAT13(uVar1,(undefined3)local_8);
  local_c = (undefined4 *)CONCAT31((int3)((uint)extraout_EDX_00 >> 8),uVar1);
  local_10 = (undefined4 *)param_3;
  uStack_14 = param_2;
  uStack_18 = param_1;
  puVar3 = &uStack_1c;
  uStack_1c = 0x849fba;
  FUN_0084b3f0();
  *puVar3 = 0x309;
  *puVar3 = *puVar3 ^ 0x319;
  return;
}

