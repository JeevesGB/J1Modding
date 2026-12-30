// FUN_00b8a530 at 00b8a530

undefined4
FUN_00b8a530(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00b8a360(local_10,0xc);
  local_10[0] = 0xd8;
  local_e = (undefined1)((uint)param_3 >> 0x18);
  local_d = (undefined1)((uint)param_3 >> 0x10);
  local_c = (undefined1)((uint)param_3 >> 8);
  local_b = (undefined1)param_3;
  local_9 = (undefined1)((uint)param_4 >> 0x10);
  local_8 = (undefined1)((uint)param_4 >> 8);
  local_7 = (undefined1)param_4;
  if ((param_5 != 0) && (iVar1 = (*param_1)(param_2,local_10,0xc,param_5,param_6), iVar1 == 0)) {
    return 0;
  }
  return 1;
}

