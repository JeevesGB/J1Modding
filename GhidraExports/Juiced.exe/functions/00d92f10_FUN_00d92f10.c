// FUN_00d92f10 at 00d92f10

/* WARNING: Instruction at (ram,0x00d9330d) overlaps instruction at (ram,0x00d93309)
    */

undefined2 __fastcall FUN_00d92f10(undefined4 param_1)

{
  undefined4 extraout_ECX;
  undefined2 unaff_BX;
  undefined2 uVar1;
  char cVar2;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  char in_SF;
  char in_OF;
  undefined8 uVar3;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  if (in_ZF || in_OF != in_SF) {
    do {
      uVar1 = unaff_BX;
      uStack_8 = 0xffffffff;
      puStack_c = &DAT_00deb1b5;
      local_10 = *unaff_FS_OFFSET;
      *unaff_FS_OFFSET = &local_10;
      uVar3 = FUN_00d932e7(param_1);
      cVar2 = (char)((ulonglong)uVar3 >> 8);
      param_1 = extraout_ECX;
      unaff_BX = CONCAT11(cVar2 + (char)extraout_ECX,(char)uVar3);
    } while (!SCARRY1(cVar2,(char)extraout_ECX));
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return uVar1;
  }
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_00deb1b5;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00d92f59(param_1);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

