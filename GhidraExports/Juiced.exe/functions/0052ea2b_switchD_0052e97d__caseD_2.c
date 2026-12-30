// switchD_0052e97d::caseD_2 at 0052ea2b

void __fastcall switchD_0052e97d::caseD_2(int param_1,int param_2,undefined4 param_3,float *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)ROUND(*param_4) - param_2;
  if ((int)ROUND(*param_4) == param_2) {
    uVar1 = *(undefined4 *)(param_1 + 0x40);
    *(float *)(param_1 + 0x34) = 1.0 / *(float *)(param_1 + 0x40);
    *(int *)(param_1 + 0x3c) = param_2;
  }
  else {
    if (iVar2 == 1) {
      *(float *)(param_1 + 0x38) = 1.0 / *(float *)(param_1 + 0x40);
      *(int *)(param_1 + 0x34) = param_2;
      *(int *)(param_1 + 0x3c) = param_2;
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
      *(float *)(param_1 + 0x50) = *param_4 * 4.0;
      return;
    }
    if (iVar2 != 2) goto LAB_0052eab9;
    uVar1 = *(undefined4 *)(param_1 + 0x40);
    *(float *)(param_1 + 0x3c) = 1.0 / *(float *)(param_1 + 0x40);
    *(int *)(param_1 + 0x34) = param_2;
  }
  *(int *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x40) = uVar1;
LAB_0052eab9:
  *(float *)(param_1 + 0x50) = *param_4 * 4.0;
  return;
}

