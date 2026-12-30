// FUN_00b0d4a0 at 00b0d4a0

/* WARNING: Instruction at (ram,0x00b0d51b) overlaps instruction at (ram,0x00b0d517)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_00b0d4a0(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined6 uVar4;
  char cVar5;
  undefined6 *puVar6;
  undefined3 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar9;
  int *piVar10;
  bool in_OF;
  undefined4 uStack_a8;
  undefined1 *local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined1 auStack_c [4];
  undefined4 local_8;
  char *pcVar7;
  
  if (in_OF) {
    local_8 = 0x90;
    uStack_9c = 8;
    local_a0 = param_1;
    local_a4 = auStack_c;
    puVar9 = &uStack_a8;
                    /* WARNING: Call to offcut address within same function */
    uStack_a8 = 0xb0d4ed;
    puVar6 = (undefined6 *)func_0x00b0d4f5();
    cVar5 = (char)*puVar6;
    uVar8 = (undefined3)(CONCAT22((short)((uint6)*puVar6 >> 0x10),CONCAT11(0x81,cVar5)) >> 8);
    cVar5 = cVar5 + '$';
    pcVar7 = (char *)CONCAT31(uVar8,cVar5);
    *pcVar7 = *pcVar7 + cVar5;
    *(int *)((int)puVar9 + 1) = *(int *)((int)puVar9 + 1) + -0x34;
    *(undefined4 *)((int)puVar9 + -3) = *(undefined4 *)((int)puVar9 + 1);
    LOCK();
    piVar2 = *(int **)((int)puVar9 + -3);
    *(undefined4 *)((int)puVar9 + -3) = extraout_ECX;
    UNLOCK();
    LOCK();
    *(int *)((int)puVar9 + -3) = *piVar2 + 0x16b6;
    UNLOCK();
    *(undefined4 *)((int)puVar9 + 1) = 0x130004c2;
    return CONCAT31(uVar8,cVar5) ^ 0x24;
  }
  local_8 = 0x90;
  uStack_9c = 8;
  local_a0 = param_1;
  local_a4 = auStack_c;
  piVar10 = &uStack_a8;
                    /* WARNING: Call to offcut address within same function */
  uStack_a8 = 0xb0d59a;
  puVar6 = (undefined6 *)func_0x00b0d5a0();
  uVar4 = *puVar6;
  puVar1 = (undefined4 *)(CONCAT31((int3)((uint)extraout_ECX_00 >> 8),0x33) + 0x322404);
  *puVar1 = *puVar1;
  *piVar10 = *piVar10 + -0x31;
  piVar10[-1] = *piVar10;
  LOCK();
  piVar2 = (int *)piVar10[-1];
  piVar10[-1] = (uint)uVar4 ^ 0x24;
  UNLOCK();
  LOCK();
  uVar3 = piVar10[-1];
  piVar10[-1] = *piVar2 + 0x27ff;
  UNLOCK();
  *piVar10 = 0x580004c2;
  return uVar3;
}

