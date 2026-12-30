// FUN_007bb560 at 007bb560

undefined4 FUN_007bb560(char *param_1,int param_2,size_t param_3,int param_4)

{
  size_t sVar1;
  int local_c;
  int local_8;
  
  if ((param_1 != (char *)0x0) && (sVar1 = _strlen(param_1), sVar1 == param_3)) {
    local_c = 0;
    for (local_8 = 0; local_8 < (int)param_3; local_8 = local_8 + 1) {
      *(char *)(param_2 + local_c) = param_1[local_8];
      if (((local_8 + 1) % param_4 == 0) && (local_8 != param_3 - 1)) {
        local_c = local_c + 1;
        *(undefined1 *)(param_2 + local_c) = 0x2d;
      }
      local_c = local_c + 1;
    }
    *(undefined1 *)(param_2 + local_c) = 0;
    return 1;
  }
  return 0;
}

