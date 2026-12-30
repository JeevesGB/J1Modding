// FUN_00c6b8bc at 00c6b8bc

/* WARNING: Control flow encountered bad instruction data */

void FUN_00c6b8bc(void)

{
  code *pcVar1;
  uint uVar2;
  int extraout_ECX;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  if (in_ZF) {
    uStack_8 = 0xffffffff;
    puStack_c = &DAT_00db8f1a;
    local_10 = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &local_10;
    uVar2 = FUN_00c6b8fe();
    *(uint *)(extraout_ECX + 0x6a) = *(uint *)(extraout_ECX + 0x6a) ^ uVar2;
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_00db8f1a;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00c6bbec();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

