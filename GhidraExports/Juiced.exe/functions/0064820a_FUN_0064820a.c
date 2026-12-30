// FUN_0064820a at 0064820a

undefined4 * __thiscall FUN_0064820a(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  _SYSTEM_INFO local_28;
  
  *param_1 = 0;
  GetSystemInfo(&local_28);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = local_28.dwPageSize;
  uVar1 = (local_28.dwPageSize - 1) + param_3 & ~(local_28.dwPageSize - 1);
  param_1[1] = uVar1;
  if (param_2 == 0) {
    param_2 = 0x100000;
  }
  param_1[5] = (uVar1 - 1) + param_2 & ~(uVar1 - 1);
  return param_1;
}

