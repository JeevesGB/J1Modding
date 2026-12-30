// FUN_00b7b600 at 00b7b600

void FUN_00b7b600(void)

{
  code *pcVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  
  pcStack_10 = FUN_00b7cc40;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  PTR_DAT_00f96674 = &DAT_00a90750;
  PTR_DAT_00f96678 = &DAT_00b10765;
  PTR_DAT_00f9667c = &DAT_00ae077c;
  PTR_DAT_00f96680 = &DAT_00ad0793;
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

