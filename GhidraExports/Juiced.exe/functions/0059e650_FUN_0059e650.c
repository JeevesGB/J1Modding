// FUN_0059e650 at 0059e650

void __thiscall FUN_0059e650(int param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 8))(*param_2);
  fVar1 = (float)(iVar2 + (int)param_2);
  if (iVar2 + (int)param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (*param_3 < fVar1) {
    *param_3 = fVar1;
  }
  uVar3 = 0;
  if ((int)(param_2[7] - param_2[6]) >> 2 != 0) {
    do {
      FUN_0059e650(*(undefined4 *)(param_2[6] + uVar3 * 4),(int)param_2 + 0xf,param_3);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((int)(param_2[7] - param_2[6]) >> 2));
  }
  return;
}

