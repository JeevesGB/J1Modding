// FUN_0054a590 at 0054a590

void __thiscall FUN_0054a590(int param_1,float *param_2,float *param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 4);
  if ((*pbVar1 & 1) != 0) {
    FUN_005494e0(pbVar1 + 4);
    return;
  }
  if (*(float *)(pbVar1 + 0x14) <= *param_2) {
    if ((*(float *)(pbVar1 + 0x18) <= param_2[1]) || (param_3[1] <= *(float *)(pbVar1 + 0x18)))
    goto LAB_0054a940;
  }
  else {
    if (*param_3 <= *(float *)(pbVar1 + 0x14)) {
      if ((param_2[1] < *(float *)(pbVar1 + 0x18)) && (*(float *)(pbVar1 + 0x18) < param_3[1])) {
        FUN_0054a590(param_2,param_3,param_4);
      }
      goto LAB_0054a940;
    }
    if (param_2[1] < *(float *)(pbVar1 + 0x18)) {
      if (param_3[1] <= *(float *)(pbVar1 + 0x18)) {
        FUN_0054a590(param_2,param_3,param_4);
        goto LAB_0054a940;
      }
      FUN_0054a590(param_2,param_3,param_4);
      FUN_0054a590(param_2,param_3,param_4);
    }
  }
  FUN_0054a590(param_2,param_3,param_4);
LAB_0054a940:
  FUN_0054a590(param_2,param_3,param_4);
  return;
}

