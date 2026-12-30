// FUN_007aee39 at 007aee39

/* WARNING: Instruction at (ram,0x007aee85) overlaps instruction at (ram,0x007aee81)
    */

ulonglong FUN_007aee39(void)

{
  byte bVar1;
  undefined3 uVar3;
  char *pcVar2;
  undefined4 *unaff_ESI;
  char cVar4;
  undefined8 uVar5;
  
  cVar4 = &stack0x00000000 < &DAT_00000004;
                    /* WARNING: Call to offcut address within same function */
  uVar5 = func_0x007aee5f();
  out(*unaff_ESI,(short)((ulonglong)uVar5 >> 0x20));
  bVar1 = (byte)uVar5;
  uVar3 = (undefined3)
          (CONCAT22((short)((ulonglong)uVar5 >> 0x10),CONCAT11(bVar1 / 0x22,bVar1)) >> 8);
  cVar4 = (bVar1 % 0x22 + 0x84) - cVar4;
  pcVar2 = (char *)CONCAT31(uVar3,cVar4);
  DAT_34240481 = DAT_34240481 + (char)((ulonglong)uVar5 >> 0x20);
  *pcVar2 = *pcVar2 + cVar4;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44((int)((ulonglong)uVar5 >> 0x20),CONCAT31(uVar3,cVar4)) ^ 0x24;
}

