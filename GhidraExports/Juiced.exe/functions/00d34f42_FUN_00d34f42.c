// FUN_00d34f42 at 00d34f42

/* WARNING: Instruction at (ram,0x00d34f8f) overlaps instruction at (ram,0x00d34f8b)
    */

undefined1 FUN_00d34f42(void)

{
  char *pcVar1;
  undefined1 uVar2;
  int extraout_EDX;
  int unaff_EBP;
  byte bVar3;
  char cVar4;
  char in_AF;
  char cVar5;
  char cVar6;
  int local_8;
  undefined1 local_4 [4];
  
  local_8 = unaff_EBP + -0x470;
  bVar3 = local_4 < &DAT_00000004;
  cVar6 = (int)&local_8 < 0;
  cVar5 = &stack0x00000000 == &DAT_00000008;
  cVar4 = (POPCOUNT((uint)&local_8 & 0xff) & 1U) == 0;
  FUN_00d34f69();
  uVar2 = DAT_c33b44c7;
  pcVar1 = (char *)(unaff_EBP + 0x5a + extraout_EDX * 2);
  *pcVar1 = *pcVar1 + (cVar6 << 7 | cVar5 << 6 | in_AF << 4 | cVar4 << 2 | 2U | bVar3);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar2;
}

