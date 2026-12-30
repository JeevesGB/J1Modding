// FUN_005808e0 at 005808e0

undefined4 FUN_005808e0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    *param_3 = *(int *)(param_1 + 4) * 2;
    return 0;
  }
  if (param_2 != 1) {
    _fwprintf((FILE *)&DAT_00703090,(wchar_t *)"warning: %s %d\n","Unknown wb_mode_query request: ",
              param_2);
    return 0xffffffff;
  }
  if (*param_3 == 0) {
    *param_3 = 4;
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x2c + *param_3 * 4);
  if (iVar1 == 0) {
    *param_3 = -1;
    return 0;
  }
  *param_3 = *(int *)(iVar1 + 0x3c);
  return 0;
}

