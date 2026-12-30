// FUN_00fa53fc at 00fa53fc

undefined4
FUN_00fa53fc(undefined4 param_1,uint param_2,int param_3,uint *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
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
    FUN_00fa63bc(param_3,param_1,param_2);
    for (local_14 = 0; local_14 < uVar1 - param_2; local_14 = local_14 + 1) {
      *(undefined1 *)(param_3 + param_2 + local_14) = (undefined1)local_14;
    }
    uVar2 = 0;
  }
  return uVar2;
}

