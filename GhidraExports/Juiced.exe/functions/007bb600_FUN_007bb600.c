// FUN_007bb600 at 007bb600

undefined4 FUN_007bb600(char *param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  int local_c;
  int local_8;
  
  if ((param_1 != (char *)0x0) && (sVar1 = _strlen(param_1), sVar1 == param_3 / param_4 + param_3))
  {
    local_8 = 0;
    local_c = 0;
    while( true ) {
      if (param_3 <= local_c) {
        *(undefined1 *)(param_2 + local_c) = 0;
        return 1;
      }
      *(char *)(param_2 + local_c) = param_1[local_8];
      if ((((local_c + 1) % param_4 == 0) && (local_c != param_3 + -1)) &&
         (local_8 = local_8 + 1, param_1[local_8] != '-')) break;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    }
    return 0;
  }
  return 0;
}

