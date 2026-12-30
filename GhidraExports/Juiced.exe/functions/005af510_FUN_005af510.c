// FUN_005af510 at 005af510

void __fastcall FUN_005af510(undefined4 param_1,uint param_2,int param_3)

{
  float fVar1;
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x120) - *(int *)(in_EAX + 0x11c) >> 2) - 1U < param_2) {
    param_2 = 0;
  }
  *(uint *)(in_EAX + 0x13c) = param_2;
  if (param_3 == 0) {
    fVar1 = (float)(int)param_2;
    if ((int)param_2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(in_EAX + 0x148) = fVar1;
  }
  if ((((*(int *)(in_EAX + 0x184) != 0) && (-1 < (int)param_2)) &&
      ((int)param_2 < *(int *)(in_EAX + 0x120) - *(int *)(in_EAX + 0x11c) >> 2)) &&
     (*(int *)(*(int *)(in_EAX + 0x11c) + param_2 * 4) != 0)) {
    FUN_005b4de0();
  }
  return;
}

