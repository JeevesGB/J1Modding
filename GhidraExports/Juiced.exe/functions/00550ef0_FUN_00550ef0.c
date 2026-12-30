// FUN_00550ef0 at 00550ef0

void __fastcall
FUN_00550ef0(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (0x80 < (int)(param_2 - (int)param_1 & 0xfffffff8U)) {
    while (param_4 != 0) {
      puVar1 = param_1 + ((param_2 - (int)param_1 >> 3) - (param_2 - (int)param_1 >> 0x1f) >> 1) * 2
      ;
      param_4 = param_4 + -1;
      puVar2 = param_1;
      if ((float)param_1[1] <= (float)puVar1[1]) {
        if (((float)param_1[1] <= *(float *)(param_2 + -4)) &&
           (puVar2 = (undefined4 *)(param_2 + -8), (float)puVar1[1] <= *(float *)(param_2 + -4)))
        goto LAB_00550f78;
      }
      else if (*(float *)(param_2 + -4) < (float)puVar1[1]) {
LAB_00550f78:
        puVar2 = puVar1;
      }
      else if (*(float *)(param_2 + -4) < (float)param_1[1]) {
        puVar2 = (undefined4 *)(param_2 + -8);
      }
      param_2 = FUN_00550fe0(*puVar2,puVar2[1],param_5);
      FUN_00550ef0(0,param_4,param_5);
      if ((int)(param_2 - (int)param_1 & 0xfffffff8U) < 0x81) {
        return;
      }
    }
    FUN_00551060(param_2,param_2,param_5);
  }
  return;
}

