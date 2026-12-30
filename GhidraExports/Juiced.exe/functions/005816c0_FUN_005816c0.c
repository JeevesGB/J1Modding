// FUN_005816c0 at 005816c0

void FUN_005816c0(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  if (0 < param_2) {
    do {
      iVar1 = local_4 + 1;
      param_1[local_4] = ((float)local_4 + 1.0) * 0.25;
      local_4 = iVar1;
    } while (iVar1 < param_2);
  }
  iVar2 = FUN_00580ba0();
  iVar1 = iVar2 * 10;
  *param_1 = (float)(int)(char)(&DAT_0071c4d8)[iVar2 * 10] * 0.0039062 + *param_1;
  param_1[1] = (float)(int)(char)(&DAT_0071c4d9)[iVar1] * 0.0039062 + param_1[1];
  param_1[2] = (float)(int)(char)(&DAT_0071c4da)[iVar1] * 0.0039062 + param_1[2];
  param_1[3] = (float)(int)(char)(&DAT_0071c4db)[iVar1] * 0.0039062 + param_1[3];
  param_1[4] = (float)(int)(char)(&DAT_0071c4dc)[iVar1] * 0.0039062 + param_1[4];
  param_1[5] = (float)(int)(char)(&DAT_0071c4dd)[iVar1] * 0.0039062 + param_1[5];
  param_1[6] = (float)(int)(char)(&DAT_0071c4de)[iVar1] * 0.0039062 + param_1[6];
  param_1[7] = (float)(int)(char)(&DAT_0071c4df)[iVar1] * 0.0039062 + param_1[7];
  param_1[8] = (float)(int)(char)(&DAT_0071c4e0)[iVar1] * 0.0039062 + param_1[8];
  param_1[9] = (float)(int)(char)(&DAT_0071c4e1)[iVar1] * 0.0039062 + param_1[9];
  iVar1 = FUN_00580ba0();
  *param_1 = (float)(int)(char)(&DAT_0071c758)[iVar1 * 5] * 0.0019531 + *param_1;
  param_1[1] = (float)(int)(char)(&DAT_0071c759)[iVar1 * 5] * 0.0019531 + param_1[1];
  param_1[2] = (float)(int)(char)(&DAT_0071c75a)[iVar1 * 5] * 0.0019531 + param_1[2];
  param_1[3] = (float)(int)(char)(&DAT_0071c75b)[iVar1 * 5] * 0.0019531 + param_1[3];
  param_1[4] = (float)(int)(char)(&DAT_0071c75c)[iVar1 * 5] * 0.0019531 + param_1[4];
  iVar1 = FUN_00580ba0();
  *param_1 = (float)(int)(char)(&DAT_0071c898)[iVar1 * 5] * 0.00097656 + *param_1;
  param_1[1] = (float)(int)(char)(&DAT_0071c899)[iVar1 * 5] * 0.00097656 + param_1[1];
  param_1[2] = (float)(int)(char)(&DAT_0071c89a)[iVar1 * 5] * 0.00097656 + param_1[2];
  param_1[3] = (float)(int)(char)(&DAT_0071c89b)[iVar1 * 5] * 0.00097656 + param_1[3];
  param_1[4] = (float)(int)(char)(&DAT_0071c89c)[iVar1 * 5] * 0.00097656 + param_1[4];
  iVar1 = FUN_00580ba0();
  param_1[5] = (float)(int)(char)(&DAT_0071c9d8)[iVar1 * 5] * 0.0019531 + param_1[5];
  param_1[6] = (float)(int)(char)(&DAT_0071c9d9)[iVar1 * 5] * 0.0019531 + param_1[6];
  param_1[7] = (float)(int)(char)(&DAT_0071c9da)[iVar1 * 5] * 0.0019531 + param_1[7];
  param_1[8] = (float)(int)(char)(&DAT_0071c9db)[iVar1 * 5] * 0.0019531 + param_1[8];
  param_1[9] = (float)(int)(char)(&DAT_0071c9dc)[iVar1 * 5] * 0.0019531 + param_1[9];
  iVar1 = FUN_00580ba0();
  param_1[5] = (float)(int)(char)(&DAT_0071cb18)[iVar1 * 5] * 0.00097656 + param_1[5];
  param_1[6] = (float)(int)(char)(&DAT_0071cb19)[iVar1 * 5] * 0.00097656 + param_1[6];
  param_1[7] = (float)(int)(char)(&DAT_0071cb1a)[iVar1 * 5] * 0.00097656 + param_1[7];
  param_1[8] = (float)(int)(char)(&DAT_0071cb1b)[iVar1 * 5] * 0.00097656 + param_1[8];
  param_1[9] = (float)(int)(char)(&DAT_0071cb1c)[iVar1 * 5] * 0.00097656 + param_1[9];
  return;
}

