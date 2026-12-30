// FUN_00c648a0 at 00c648a0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00c648a0(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  void *_Dst;
  void *_Dst_00;
  undefined4 local_1018;
  undefined1 local_1014 [4100];
  code *local_10;
  code *local_c;
  undefined4 local_8;
  
  local_8 = 0xc648ad;
  if (param_3 == (char *)0x0) {
    param_3 = &DAT_0103d293;
  }
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_0103d293;
  }
  sVar1 = _strlen(param_2);
  if ((sVar1 == 0) || (iVar2 = _strcmp(&DAT_0103d294,param_2), iVar2 == 0)) {
    local_1018 = 0xffffffff;
  }
  else {
    uVar3 = FUN_00c2faa0(&DAT_0103d298,local_1014,0x1000);
    local_8 = (*DAT_0104d646)(uVar3);
    uVar3 = FUN_00c2faa0(&DAT_0103d2a8,local_1014,0x1000);
    local_c = (code *)(*DAT_0104d64a)(local_8,uVar3);
    uVar3 = FUN_00c2faa0(&DAT_0103d2b8,local_1014,0x1000);
    local_10 = (code *)(*DAT_0104d64a)(local_8,uVar3);
    local_1018 = 0;
    iVar2 = FUN_00c647d0(param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_00c647d0(param_3), iVar2 == 0)) {
      if (local_c != (code *)0x0) {
        local_1018 = (*local_c)(param_1,param_2,param_3,param_4);
      }
    }
    else {
      sVar1 = _strlen(param_2);
      _Dst = operator_new(sVar1 * 2 + 4);
      sVar1 = _strlen(param_3);
      _Dst_00 = operator_new(sVar1 * 2 + 4);
      sVar1 = _strlen(param_2);
      _memset(_Dst,0,sVar1 * 2 + 4);
      sVar1 = _strlen(param_3);
      _memset(_Dst_00,0,sVar1 * 2 + 4);
      FUN_00c64800(param_2,_Dst);
      FUN_00c64800(param_3,_Dst_00);
      if (local_10 != (code *)0x0) {
        local_1018 = (*local_10)(param_1,_Dst,_Dst_00,param_4);
      }
      if (_Dst_00 != (void *)0x0) {
        _free(_Dst_00);
      }
      if (_Dst != (void *)0x0) {
        _free(_Dst);
      }
    }
    (*DAT_0104d642)(local_8);
  }
  return local_1018;
}

