// FUN_00c734e2 at 00c734e2

/* WARNING: Instruction at (ram,0x00c73537) overlaps instruction at (ram,0x00c73533)
    */

void FUN_00c734e2(void)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = &stack0xfffffffc < &DAT_00000004;
  bVar3 = &stack0x00000000 == &DAT_00000008;
  puVar1 = (uint *)FUN_00c73511(0,0);
  if (!bVar2 && !bVar3) {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return;
  }
  *puVar1 = *puVar1 ^ (uint)puVar1;
  *(char *)puVar1 = (char)*puVar1 + (char)puVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

