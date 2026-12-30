// FUN_00573490 at 00573490

int FUN_00573490(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                undefined4 param_5)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  int local_1c;
  int local_18;
  int local_14;
  int local_c;
  undefined4 local_4;
  
  _Dst = (void *)*param_2;
  local_18 = param_2[2];
  local_14 = param_2[3];
  iVar2 = local_18 - local_14;
  local_1c = 0;
  if (iVar2 == 0) {
    return 0;
  }
  do {
    iVar1 = FUN_00573090(param_1,(int)_Dst + local_1c + local_14,param_5);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (local_c == 0) break;
    local_1c = local_1c + local_c;
    iVar2 = iVar2 - local_c;
  } while (iVar2 != 0);
  if (param_4 == 0) {
    local_14 = local_14 + local_1c;
  }
  else if (0 < local_1c) {
    _memmove(_Dst,(void *)(local_1c + (int)_Dst),iVar2 + 1);
    local_18 = local_18 - local_c;
  }
  param_2[2] = local_18;
  param_2[3] = local_14;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_4;
  }
  return 0;
}

