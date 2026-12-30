// FUN_00f5464c at 00f5464c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f5464c(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  local_8 = 0xf54659;
  local_10 = 0;
  iVar1 = (*FUN_0041cffd)(0x80000006,0x41ded8,&local_8);
  if (iVar1 == 0) {
    local_c = 0;
    while( true ) {
      local_14 = 0xff;
      iVar1 = (*(code *)0x2444c700)(local_8,local_c,local_11c,&local_14,0,0,0,0);
      if (iVar1 != 0) break;
      local_18 = 0;
      iVar1 = (*(code *)0xf89c0019)(local_8,local_11c,0,0x20019,&local_18);
      if (iVar1 == 0) {
        local_120 = 0x1000;
        iVar1 = (*(code *)0x110)(local_18,0x41deec,0,0,local_1124,&local_120);
        if ((iVar1 == 0) && (iVar1 = __strnicmp(local_1124,"\x01",5), iVar1 == 0)) {
          _sprintf(local_2124,(char *)0x41df00,local_1124);
          iVar1 = (*(code *)0xf89c0019)(0x80000002,local_2124,0,0x20019,&local_2128);
          if (iVar1 == 0) {
            local_213c = 0x10;
            iVar1 = (*(code *)0x110)(local_2128,0x41df08,0,0,local_2138,&local_213c);
            if ((iVar1 == 0) && (iVar1 = _strcmp(local_2138,(char *)0x41df10), iVar1 == 0)) {
              local_2180 = 0x40;
              iVar1 = (*(code *)0x110)(local_2128,0x41df18,0,0,local_217c,&local_2180);
              if ((iVar1 == 0) && (local_217c[0] == param_1)) {
                local_2184 = 0x80;
                (*(code *)0x110)(local_2128,0x41df38,0,0,param_3,&local_2184);
                local_2184 = 0x80;
                (*(code *)0x110)(local_2128,0x41df44,0,0,param_2,&local_2184);
                local_2184 = 0x80;
                (*(code *)0x110)(local_2128,0x41df54,0,0,param_4,&local_2184);
                local_10 = 1;
                break;
              }
            }
            (*FUN_0041d02a)(local_2128);
          }
        }
        (*FUN_0041d02a)(local_18);
      }
      local_c = local_c + 1;
    }
    (*FUN_0041d02a)(local_8);
  }
  else {
    local_10 = 0;
  }
  return local_10;
}

