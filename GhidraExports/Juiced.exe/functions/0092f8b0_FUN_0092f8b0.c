// FUN_0092f8b0 at 0092f8b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0092f918) overlaps instruction at (ram,0x0092f917)
    */
/* WARNING: Removing unreachable block (ram,0x0092f8dd) */
/* WARNING: Removing unreachable block (ram,0x0092f9cd) */

undefined4 FUN_0092f8b0(void)

{
  int extraout_ECX;
  int iVar1;
  int extraout_ECX_00;
  int *unaff_EBX;
  int *piVar2;
  undefined1 **unaff_EBP;
  undefined2 in_SS;
  bool bVar3;
  byte in_TF;
  byte bVar4;
  bool bVar5;
  byte in_AC;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte in_ID;
  undefined6 uVar9;
  short sVar10;
  undefined4 uVar11;
  int aiStack_24 [5];
  int iStack_10;
  undefined1 *puStack_4;
  
  bVar4 = (in_TF & 1) != 0;
  bVar6 = (in_ID & 1) != 0;
  bVar7 = (in_AC & 1) != 0;
  func_0x16e35167();
  iStack_10 = extraout_ECX;
  if ((bVar4 & 1) != 0) {
    iStack_10 = 0x7be;
  }
  bVar4 = (bVar6 & 1) != 0;
  bVar6 = (bVar7 & 1) != 0;
  bVar8 = 0;
  bVar7 = 0;
  sVar10 = 0x84e;
  piVar2 = (int *)0x92f880;
  puStack_4 = (undefined1 *)0x3f0292b3;
  do {
    iVar1 = *piVar2;
    puStack_4 = puStack_4 + iVar1;
    piVar2 = piVar2 + 1;
    sVar10 = sVar10 + -1;
  } while (sVar10 != 0);
  while( true ) {
    puStack_4 = (undefined1 *)((uint)puStack_4 | 1);
    puStack_4 = (undefined1 *)((uint)puStack_4 ^ 0xd25c);
    if (puStack_4 < (undefined1 *)0xda70) {
      puStack_4 = (undefined1 *)unaff_EBP;
      iVar1 = iStack_10;
      piVar2 = unaff_EBX;
      unaff_EBP = &puStack_4;
    }
    while( true ) {
      *(int *)((int)unaff_EBP + -4) = iVar1;
      if (aiStack_24 < &DAT_00000004) break;
      iVar1 = -0x3c5df8b4;
    }
    bVar5 = SCARRY4(*(int *)((int)unaff_EBP + -4),0x227304ee);
    aiStack_24[0] = *(int *)((int)unaff_EBP + -4) + 0x227304ee;
    bVar3 = aiStack_24[0] < 0;
    uVar9 = FUN_0092f987();
    uVar11 = (undefined4)uVar9;
    if (bVar5) break;
    if (!bVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in((short)((uint6)uVar9 >> 0x20));
    iVar1 = extraout_ECX_00;
  }
  aiStack_24[0] = aiStack_24[0] + -0xad;
  LOCK();
  UNLOCK();
  func_0x16e35257(CONCAT22((ushort)(bVar4 & 1) * 0x20 | (ushort)(bVar8 & 1) * 0x10 |
                           (ushort)(bVar7 & 1) * 8 | (ushort)(bVar6 & 1) * 4,in_SS),uVar11,piVar2);
  sVar10 = 0x6c;
  do {
    sVar10 = sVar10 + -1;
  } while (sVar10 != 0);
  LOCK();
  UNLOCK();
  return uVar11;
}

