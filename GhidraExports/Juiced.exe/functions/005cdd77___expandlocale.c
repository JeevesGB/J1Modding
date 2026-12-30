// __expandlocale at 005cdd77

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __expandlocale
   
   Library: Visual Studio 2003 Release */

undefined * __expandlocale(char *param_1,undefined *param_2,undefined2 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  undefined1 local_98 [144];
  wchar_t local_8 [2];
  
  local_8 = (wchar_t  [2])DAT_0070374c;
  if (param_1 == (char *)0x0) {
    param_2 = (undefined *)0x0;
  }
  else if ((*param_1 == 'C') && (param_1[1] == '\0')) {
    *param_2 = 0x43;
    param_2[1] = 0;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
  }
  else {
    uVar1 = FUN_005cd6d0(param_1);
    if ((0x81 < uVar1) ||
       ((iVar2 = FUN_005d5330(&DAT_00703480,param_1), iVar2 != 0 &&
        (iVar2 = FUN_005d5330(&DAT_007033f8,param_1), iVar2 != 0)))) {
      iVar2 = ___lc_strtolc(local_98,param_1);
      if ((iVar2 != 0) ||
         (BVar3 = ___get_qualified_locale
                            ((LPLC_STRINGS)local_98,(UINT *)&DAT_007248f8,(LPLC_STRINGS)local_98),
         BVar3 == 0)) {
        return (undefined *)0x0;
      }
      _DAT_00724900 = (uint)DAT_007248fc;
      ___lc_lctostr(&DAT_00703480,local_98);
      if ((*param_1 == '\0') || (uVar1 = FUN_005cd6d0(param_1), 0x81 < uVar1)) {
        param_1 = "";
      }
      DAT_0070347a = 0;
      _strncpy(&DAT_007033f8,param_1,0x82);
    }
    if (param_3 != (undefined2 *)0x0) {
      FUN_005d1ea0(param_3,&DAT_007248f8,6);
    }
    if (param_4 != (undefined4 *)0x0) {
      FUN_005d1ea0(param_4,&DAT_00724900,4);
    }
    FUN_005d2cb0(param_2,&DAT_00703480);
    param_2 = &DAT_00703480;
  }
  return param_2;
}

