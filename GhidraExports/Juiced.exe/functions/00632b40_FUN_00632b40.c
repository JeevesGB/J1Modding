// FUN_00632b40 at 00632b40

undefined4 * __fastcall FUN_00632b40(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_8;
  
  param_1[2] = 0xffffffff;
  param_1[9] = 0;
  param_1[8] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x22] = 0;
  puVar1 = param_1 + 0x25;
  puVar2 = param_1 + 0x29;
  local_8 = 2;
  do {
    puVar1[2] = 0xffff;
    *puVar2 = 0;
    puVar2[1] = 0;
    *puVar1 = 0;
    puVar1[-2] = 0;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return param_1;
}

