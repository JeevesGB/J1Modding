// FUN_00b3fe22 at 00b3fe22

/* WARNING: Instruction at (ram,0x00b3ff03) overlaps instruction at (ram,0x00b3ff00)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00b3ff0a) */
/* WARNING: Removing unreachable block (ram,0x00b3ff16) */
/* WARNING: Removing unreachable block (ram,0x00b3ff1b) */
/* WARNING: Removing unreachable block (ram,0x00b3ff20) */
/* WARNING: Removing unreachable block (ram,0x00b3ff1f) */
/* WARNING: Removing unreachable block (ram,0x00b3ff2e) */
/* WARNING: Removing unreachable block (ram,0x00b3ff33) */
/* WARNING: Removing unreachable block (ram,0x00b3ff38) */
/* WARNING: Removing unreachable block (ram,0x00b3ff37) */
/* WARNING: Removing unreachable block (ram,0x00b3ff56) */
/* WARNING: Removing unreachable block (ram,0x00b3ff62) */
/* WARNING: Removing unreachable block (ram,0x00b3ff72) */
/* WARNING: Removing unreachable block (ram,0x00b3ff84) */
/* WARNING: Removing unreachable block (ram,0x00b3ff8b) */
/* WARNING: Removing unreachable block (ram,0x00b3ff8a) */
/* WARNING: Removing unreachable block (ram,0x00b3ff90) */

uint FUN_00b3fe22(void)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int unaff_EBP;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = unaff_EBP + -0x17f8;
  uStack_c = 8;
  local_10 = unaff_EBP + -0x1154;
  uStack_14 = 2;
  uStack_18 = 0xb3fe55;
  FUN_00b26ab0();
  *(undefined4 *)(unaff_EBP + -0x16f0) = 8;
  local_8 = unaff_EBP + -0x16e8;
  uStack_c = 8;
  local_10 = unaff_EBP + -0x1258;
  uStack_14 = 2;
  puVar3 = &uStack_18;
  uStack_18 = 0xb3feaf;
  FUN_00b26ab0();
  *puVar3 = 0x3a5;
  *puVar3 = *puVar3 ^ 0x3b1;
  iVar1 = *puVar3;
  uVar2 = *(uint *)(unaff_EBP + -0x17f8) ^ *(uint *)(unaff_EBP + -0x16e8);
  *(uint *)(unaff_EBP + -0x15d0) = uVar2;
  *(uint *)(unaff_EBP + -0x15cc) = *(uint *)(unaff_EBP + -0x17f4) ^ *(uint *)(unaff_EBP + -0x16e4);
  *(undefined4 *)((int)puVar3 + iVar1 + -4) = 0x1dc9;
  *(int *)((int)puVar3 + iVar1 + -4) = *(int *)((int)puVar3 + iVar1 + -4) + 0xb07a21;
  *(int *)((int)puVar3 + iVar1 + -4) = *(int *)((int)puVar3 + iVar1 + -4) + 0x367c3;
  return uVar2;
}

