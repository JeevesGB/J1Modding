// FUN_004bb8e0 at 004bb8e0

int __fastcall FUN_004bb8e0(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  int in_EAX;
  bool bVar2;
  
  fVar1 = 0.0;
  switch(param_1) {
  case 1:
    if (in_EAX == 0) {
      fVar1 = 80.0;
      goto switchD_004bb8f3_default;
    }
    bVar2 = in_EAX == 1;
    break;
  case 2:
    if (in_EAX == 0) {
      fVar1 = 80.0;
      goto switchD_004bb8f3_default;
    }
    bVar2 = in_EAX == 2;
    break;
  case 3:
    if (in_EAX == 0) {
      fVar1 = 80.0;
      goto switchD_004bb8f3_default;
    }
    if (in_EAX == 1) {
      fVar1 = 50.0;
      goto switchD_004bb8f3_default;
    }
    bVar2 = in_EAX == 3;
    break;
  case 4:
    if (in_EAX == 0) {
      fVar1 = 80.0;
      goto switchD_004bb8f3_default;
    }
    if (in_EAX == 1) {
      fVar1 = 50.0;
      goto switchD_004bb8f3_default;
    }
    if (in_EAX == 3) {
      fVar1 = -10.0;
      goto switchD_004bb8f3_default;
    }
    bVar2 = in_EAX == 4;
    break;
  case 5:
    if (in_EAX == 0) {
      fVar1 = 80.0;
      goto switchD_004bb8f3_default;
    }
    if (in_EAX == 1) {
      fVar1 = 50.0;
      goto switchD_004bb8f3_default;
    }
    if (in_EAX == 3) {
      fVar1 = -8.0;
      goto switchD_004bb8f3_default;
    }
    if (in_EAX == 4) {
      fVar1 = -12.0;
      goto switchD_004bb8f3_default;
    }
    bVar2 = in_EAX == 5;
    break;
  default:
    goto switchD_004bb8f3_default;
  }
  if (bVar2) {
    fVar1 = -20.0;
  }
switchD_004bb8f3_default:
  if (*(int *)(param_2 + 0x70) < 0x2bd) {
    if (400 < *(int *)(param_2 + 0x70)) {
      fVar1 = fVar1 * 0.8;
    }
  }
  else {
    fVar1 = fVar1 * 0.6;
  }
  if (param_3 != 0) {
    *(float *)(param_2 + 0x34) = fVar1 * *(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x34);
  }
  return (int)ROUND(fVar1 * *(float *)(param_2 + 0xc));
}

