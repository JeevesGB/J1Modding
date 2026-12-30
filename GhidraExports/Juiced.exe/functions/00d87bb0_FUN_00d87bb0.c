// FUN_00d87bb0 at 00d87bb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00d87c39) overlaps instruction at (ram,0x00d87c38)
    */
/* WARNING: Removing unreachable block (ram,0x00d87c38) */

undefined4 FUN_00d87bb0(void)

{
  short sVar1;
  char cVar2;
  undefined6 *puVar3;
  undefined2 uVar5;
  int extraout_ECX;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  bool in_CF;
  byte bVar6;
  bool bVar7;
  char in_AF;
  char cVar8;
  char cVar9;
  undefined6 uVar10;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  char *pcVar4;
  
  if (!in_CF) {
    uStack_8 = 0xffffffff;
    puStack_c = &DAT_00de76e4;
    local_10 = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &local_10;
                    /* WARNING: Call to offcut address within same function */
    puVar3 = (undefined6 *)func_0x00d87bf2();
    if ((byte)puVar3 < 0x81) {
      LOCK();
      pcVar4 = *(char **)(&DAT_00af2404 + extraout_ECX);
      *(int *)(&DAT_00af2404 + extraout_ECX) = (int)*puVar3;
      UNLOCK();
      *pcVar4 = *pcVar4 + (char)pcVar4;
      LOCK();
      UNLOCK();
      func_0x1728d4c2();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    sVar1 = 0x4b;
    do {
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
    LOCK();
    UNLOCK();
    return local_10;
  }
  while( true ) {
    uStack_8 = 0xffffffff;
    puStack_c = &DAT_00de76e4;
    local_10 = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &local_10;
    bVar6 = 0;
    cVar9 = '\0';
    cVar8 = '\0';
    bVar7 = true;
    uVar10 = FUN_00d87e00();
    uVar5 = (undefined2)((uint6)uVar10 >> 0x10);
    cVar2 = (char)uVar10;
    pcVar4 = (char *)CONCAT22(uVar5,CONCAT11(cVar9 << 7 | cVar8 << 6 | in_AF << 4 | bVar7 << 2 | 2U
                                             | bVar6,cVar2));
    if (bVar7) break;
    *pcVar4 = *pcVar4 + cVar2;
    *(char *)(unaff_EBX + 0x48904ec) = *(char *)(unaff_EBX + 0x48904ec) + cVar2;
    puRam00000000 = (undefined1 *)register0x00000010;
  }
  out(*unaff_ESI,(short)((uint6)uVar10 >> 0x20));
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT22(uVar5,(short)*(undefined4 *)pcVar4);
}

