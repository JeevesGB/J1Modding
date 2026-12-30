// FUN_008b0105 at 008b0105

/* WARNING: Instruction at (ram,0x008b0151) overlaps instruction at (ram,0x008b014d)
    */

ulonglong FUN_008b0105(void)

{
  code *pcVar1;
  char cVar2;
  undefined3 uVar4;
  int unaff_EBP;
  undefined8 uVar5;
  char *pcVar3;
  
                    /* WARNING: Call to offcut address within same function */
  func_0x008b012b(unaff_EBP + -0xe314,0,0x104);
  pcVar1 = (code *)swi(0x81);
  uVar5 = (*pcVar1)();
  uVar4 = (undefined3)((ulonglong)uVar5 >> 8);
  cVar2 = (char)uVar5 + '$';
  pcVar3 = (char *)CONCAT31(uVar4,cVar2);
  *pcVar3 = *pcVar3 + cVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44((int)((ulonglong)uVar5 >> 0x20),CONCAT31(uVar4,cVar2)) ^ 0x24;
}

