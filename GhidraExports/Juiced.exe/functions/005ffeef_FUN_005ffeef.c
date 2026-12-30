// FUN_005ffeef at 005ffeef

void __thiscall
FUN_005ffeef(int param_1,double *param_2,double *param_3,double *param_4,byte param_5)

{
  double *pdVar1;
  int iVar2;
  uint uVar3;
  double local_24 [4];
  
  local_24[0] = *param_3 * *param_4;
  uVar3 = 0;
  local_24[1] = *param_3 * param_4[1];
  local_24[2] = *param_4 * param_3[1];
  local_24[3] = param_3[1] * param_4[1];
  *param_2 = *(double *)(param_1 + 0xa0);
  param_2[1] = *(double *)(param_1 + 0xa8);
  do {
    pdVar1 = local_24 + uVar3;
    iVar2 = __isnan(*pdVar1);
    if (iVar2 != 0) {
      if ((param_5 & 0x40) != 0) {
        *param_2 = local_24[uVar3];
        param_2[1] = local_24[uVar3];
        return;
      }
      *pdVar1 = 0.0;
    }
    if (*pdVar1 < *param_2) {
      *param_2 = *pdVar1;
    }
    if (param_2[1] < *pdVar1) {
      param_2[1] = *pdVar1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

