// FUN_00d13400 at 00d13400

/* WARNING: Instruction at (ram,0x00d134b6) overlaps instruction at (ram,0x00d134b3)
    */
/* WARNING: Removing unreachable block (ram,0x00d13447) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00d13400(void)

{
  undefined4 in_EAX;
  uint extraout_ECX;
  uint uVar1;
  uint uVar2;
  byte in_TF;
  byte bVar3;
  short local_14;
  uint *puStack_10;
  
  bVar3 = (in_TF & 1) != 0;
  func_0x17218cd1();
  uVar1 = extraout_ECX;
  if ((bVar3 & 1) != 0) {
    uVar1 = 0x7be;
  }
  local_14 = 0x437;
  puStack_10 = (uint *)0xd133d0;
  uVar2 = 0;
  do {
    uVar2 = uVar2 ^ *puStack_10;
    puStack_10 = puStack_10 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  if (uVar1 == uVar2) {
    return in_EAX;
  }
  return in_EAX;
}

