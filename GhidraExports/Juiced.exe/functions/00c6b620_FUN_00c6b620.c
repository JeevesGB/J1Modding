// FUN_00c6b620 at 00c6b620

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00c6b80e) overlaps instruction at (ram,0x00c6b80d)
    */
/* WARNING: Removing unreachable block (ram,0x00c6b80d) */

undefined8 FUN_00c6b620(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  bool bVar3;
  byte bVar4;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar3 = DAT_00f18b08 == 0;
  if (bVar3) {
    FID_conflict___time32((__time32_t *)0x0);
    FUN_00c57cd2();
    DAT_00f18b08 = 1;
  }
  bVar4 = bVar3 && SCARRY4((int)&stack0xfffffff8,4);
  uVar2 = FUN_00c57cdc();
  bVar4 = (bVar4 & 1) != 0;
  func_0x17171097(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
                    /* WARNING: Bad instruction - Truncating control flow here */
  sVar1 = 0x3f;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar4 & 1) != 0) {
    return CONCAT44(extraout_EDX,uVar2);
  }
  return CONCAT44(extraout_EDX,uVar2);
}

