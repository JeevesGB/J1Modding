// FUN_00b8c0d0 at 00b8c0d0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00b8c0d0(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_2184;
  undefined4 local_2180;
  char local_217c [64];
  undefined4 local_213c;
  char local_2138 [16];
  undefined4 local_2128;
  char local_2124 [4096];
  char local_1124 [4100];
  undefined4 local_120;
  undefined1 local_11c [260];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0xb8c0dd;
  local_10 = 0;
  iVar1 = (*DAT_0104d896)(0x80000006,s_Config_Manager_Enum_01035d80,&local_8);
  if (iVar1 == 0) {
    local_c = 0;
    while( true ) {
      local_14 = 0xff;
      iVar1 = (*DAT_0104d8c2)(local_8,local_c,local_11c,&local_14,0,0,0,0);
      if (iVar1 != 0) break;
      local_18 = 0;
      iVar1 = (*DAT_0104d8a6)(local_8,local_11c,0,0x20019,&local_18);
      if (iVar1 == 0) {
        local_120 = 0x1000;
        iVar1 = (*DAT_0104d89e)(local_18,s_HardWareKey_01035d94,0,0,local_1124,&local_120);
        if ((iVar1 == 0) && (iVar1 = __strnicmp(local_1124,s_SCSI__01035da0,5), iVar1 == 0)) {
          _sprintf(local_2124,s_ENUM__s_01035da8,local_1124);
          iVar1 = (*DAT_0104d8a6)(0x80000002,local_2124,0,0x20019,&local_2128);
          if (iVar1 == 0) {
            local_213c = 0x10;
            iVar1 = (*DAT_0104d89e)(local_2128,s_Class_01035db0,0,0,local_2138,&local_213c);
            if ((iVar1 == 0) && (iVar1 = _strcmp(local_2138,s_CDROM_01035db8), iVar1 == 0)) {
              local_2180 = 0x40;
              iVar1 = (*DAT_0104d89e)(local_2128,s_CurrentDriveLetterAssignment_01035dc0,0,0,
                                      local_217c,&local_2180);
              if ((iVar1 == 0) && (local_217c[0] == param_1)) {
                local_2184 = 0x80;
                (*DAT_0104d89e)(local_2128,s_ProductId_01035de0,0,0,param_3,&local_2184);
                local_2184 = 0x80;
                (*DAT_0104d89e)(local_2128,s_Manufacturer_01035dec,0,0,param_2,&local_2184);
                local_2184 = 0x80;
                (*DAT_0104d89e)(local_2128,s_RevisionLevel_01035dfc,0,0,param_4,&local_2184);
                local_10 = 1;
                break;
              }
            }
            (*DAT_0104d8aa)(local_2128);
          }
        }
        (*DAT_0104d8aa)(local_18);
      }
      local_c = local_c + 1;
    }
    (*DAT_0104d8aa)(local_8);
  }
  else {
    local_10 = 0;
  }
  return local_10;
}

