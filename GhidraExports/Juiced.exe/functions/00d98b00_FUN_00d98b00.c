// FUN_00d98b00 at 00d98b00

undefined4 * __fastcall FUN_00d98b00(undefined4 *param_1)

{
  undefined1 local_14 [8];
  char *local_c;
  char *local_8;
  
  FUN_00a6ad60();
  *param_1 = &PTR_FUN_01044e04;
  param_1[1] = 8;
  local_8 = s_X___t_iq_01044dec;
  local_c = s_Fi___2o8_01044df8;
  FUN_00d98bc0(s_X___t_iq_01044dec,local_14);
  FUN_00b80b50(local_14,param_1 + 2);
  FUN_00d98bc0(local_c,local_14);
  FUN_00b80b50(local_14,param_1 + 0x22);
  _memset(param_1 + 0x42,0,8);
  return param_1;
}

