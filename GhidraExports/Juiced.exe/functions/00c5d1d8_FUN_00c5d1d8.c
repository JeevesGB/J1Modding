// FUN_00c5d1d8 at 00c5d1d8

uint FUN_00c5d1d8(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}

