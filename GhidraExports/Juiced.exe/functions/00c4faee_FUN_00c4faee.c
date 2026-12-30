// FUN_00c4faee at 00c4faee

void __fastcall FUN_00c4faee(undefined4 param_1,undefined4 param_2)

{
  undefined1 *unaff_ESI;
  code *UNRECOVERED_JUMPTABLE;
  
  s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380._8_4_ = ZEXT24(CONCAT11(0x3a,*unaff_ESI));
  builtin_strncpy(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,"\\\\.\\",4);
  UNRECOVERED_JUMPTABLE = (code *)0x0;
  FUN_00c61644(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,0x80000000,3,0,3,0,0,param_2,param_1)
  ;
                    /* WARNING: Could not recover jumptable at 0x00c4fb26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

