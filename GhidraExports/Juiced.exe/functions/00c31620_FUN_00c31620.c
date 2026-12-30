// FUN_00c31620 at 00c31620

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00c31620(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *_Format;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1820;
  int local_181c [2];
  undefined1 local_1814 [4100];
  undefined4 local_810;
  char local_80c [2052];
  undefined4 local_8;
  
  local_810 = 0;
  local_8 = 0;
  FUN_0083ab30(&DAT_010394c8,param_1);
  _Format = (char *)FUN_0083adb0();
  _sprintf(local_80c,_Format);
  iVar1 = (*DAT_0104d8a6)(0x80000006,local_80c,0,0x20019,&local_8);
  if (iVar1 == 0) {
    local_181c[1] = 0x1000;
    iVar1 = (*DAT_0104d89e)(local_8,s_HardWareKey_010394e8,0,0,local_1814,local_181c + 1);
    if (iVar1 == 0) {
      FUN_00c55fb0(param_3,local_1814);
      local_1820 = 4;
      FUN_0083ab30(&DAT_010394f4,0,0,local_181c,&local_1820);
      uVar2 = FUN_0083adb0();
      iVar1 = (*DAT_0104d89e)(local_8,uVar2);
      if (iVar1 == 0) {
        if ((param_2 == (char *)0x0) || (local_181c[0] == 0)) {
          FUN_0083ab30(&DAT_01039504);
          uVar2 = FUN_0083adb0();
          FUN_00c55fb0(param_2,uVar2);
        }
        else {
          _sprintf(param_2,&DAT_01039500,local_181c[0]);
        }
        local_810 = 1;
      }
    }
    (*DAT_0104d8aa)(local_8);
  }
  return local_810;
}

