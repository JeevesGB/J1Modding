// FUN_007baed0 at 007baed0

int FUN_007baed0(int param_1,char *param_2)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint local_c;
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    param_1 = 0;
  }
  else {
    sVar1 = _strlen(param_2);
    if ((sVar1 >> 1) * 2 - sVar1 == 0) {
      for (local_c = 0; local_c < sVar1 >> 1; local_c = local_c + 1) {
        uVar2 = __crt_strtox::parse_digit(param_2[local_c * 2]);
        uVar3 = __crt_strtox::parse_digit(param_2[local_c * 2 + 1]);
        if (((int)uVar2 < 0) || ((int)uVar3 < 0)) {
          return 0;
        }
        *(byte *)(param_1 + local_c) = (byte)(uVar2 << 4) | (byte)uVar3;
      }
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}

