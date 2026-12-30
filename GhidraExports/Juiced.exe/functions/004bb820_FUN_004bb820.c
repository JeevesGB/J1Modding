// FUN_004bb820 at 004bb820

int __fastcall FUN_004bb820(int param_1,int param_2,int param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(*(int *)(DAT_00727c20 + 4) + 0x62c);
  if (fVar1 <= 7.5) {
    if (3.0 < fVar1) {
      if (param_1 == 0) {
        fVar1 = 5.0;
      }
      else {
        fVar1 = 25.0;
      }
      goto LAB_004bb87d;
    }
    if (param_1 == 0) {
      fVar1 = -20.0;
      goto LAB_004bb87d;
    }
  }
  else if (param_1 != 0) {
    fVar1 = 50.0;
    goto LAB_004bb87d;
  }
  fVar1 = 10.0;
LAB_004bb87d:
  if (*(int *)(param_2 + 0x70) < 0x2bd) {
    if (400 < *(int *)(param_2 + 0x70)) {
      fVar1 = fVar1 * 0.8;
    }
  }
  else {
    fVar1 = fVar1 * 0.6;
  }
  if (param_3 != 0) {
    *(float *)(param_2 + 0x44) = fVar1 * *(float *)(param_2 + 0x1c) + *(float *)(param_2 + 0x44);
  }
  return (int)ROUND(fVar1 * *(float *)(param_2 + 0x1c));
}

