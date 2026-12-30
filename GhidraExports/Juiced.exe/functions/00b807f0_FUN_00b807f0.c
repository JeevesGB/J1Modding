// FUN_00b807f0 at 00b807f0

undefined4
FUN_00b807f0(void *param_1,uint param_2,void *param_3,uint *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint local_18;
  uint local_14;
  uint local_10;
  
  local_10 = param_5 - param_2 % param_5;
  if (local_10 < param_6) {
    local_10 = param_6;
  }
  local_10 = param_2 + local_10;
  if (local_10 % param_5 == 0) {
    local_18 = local_10 / param_5;
  }
  else {
    local_18 = local_10 / param_5 + 1;
  }
  *param_4 = local_18 * param_5;
  uVar1 = *param_4;
  if (*param_4 < param_2 + (uVar1 - param_2)) {
    uVar2 = 2;
  }
  else {
    _memcpy(param_3,param_1,param_2);
    for (local_14 = 0; local_14 < uVar1 - param_2; local_14 = local_14 + 1) {
      *(undefined1 *)((int)param_3 + local_14 + param_2) = (undefined1)local_14;
    }
    uVar2 = 0;
  }
  return uVar2;
}

