// FUN_0043cb00 at 0043cb00

bool __fastcall FUN_0043cb00(int *param_1,int *param_2)

{
  if (((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
      ((((float)param_1[3] == (float)param_2[3] && ((float)param_1[4] == (float)param_2[4])) &&
       ((param_1[5] == param_2[5] &&
        ((param_1[6] == param_2[6] && ((float)param_1[7] == (float)param_2[7])))))))) &&
     ((param_1[8] == param_2[8] &&
      (((((param_1[9] == param_2[9] && (param_1[0xb] == param_2[0xb])) &&
         (param_1[0xc] == param_2[0xc])) &&
        ((param_1[0xd] == param_2[0xd] && (param_1[0xe] == param_2[0xe])))) &&
       ((param_1[0xf] == param_2[0xf] && (param_1[0x10] == param_2[0x10])))))))) {
    if (param_1[10] != 0) {
      return param_1[10] == param_2[10];
    }
    return true;
  }
  return false;
}

