// FUN_00f52ffc at 00f52ffc

void FUN_00f52ffc(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_54 [28];
  undefined1 local_38 [40];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c878;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  basic_string<>(0x41ddf0);
  local_8 = 0;
  FID_conflict_length_error(local_54);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_38,&LAB_004221c8);
}

