// FUN_00b80930 at 00b80930

void FUN_00b80930(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_10 = param_2;
  local_18 = *param_1;
  local_14 = param_1[1];
  local_8 = param_1 + 2;
  local_c = local_14;
  FUN_00b819d0(&local_18,param_3,param_4);
  *local_10 = (char)local_18;
  local_10[1] = (char)((uint)local_18 >> 8);
  local_10[2] = (char)((uint)local_18 >> 0x10);
  local_10[3] = (char)((uint)local_18 >> 0x18);
  local_10[4] = (char)local_14;
  local_10[5] = (char)((uint)local_14 >> 8);
  local_10[6] = (char)((uint)local_14 >> 0x10);
  local_10[7] = (char)((uint)local_14 >> 0x18);
  return;
}

