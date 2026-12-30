// FUN_004e0060 at 004e0060

void FUN_004e0060(float param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  int unaff_ESI;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (0.0 <= param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  if (0.0 <= param_2) {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = 0.0;
  }
  if (0.0 <= param_3) {
    if (1.0 < param_3) {
      param_3 = 1.0;
    }
  }
  else {
    param_3 = 0.0;
  }
  if (0.0 <= param_4) {
    if (1.0 < param_4) {
      param_4 = 1.0;
    }
  }
  else {
    param_4 = 0.0;
  }
  local_8 = (param_1 * 530.0 + 56.0) * *(float *)(unaff_ESI + 0x54) * 0.0015625;
  local_4 = (480.0 - (param_2 * 260.0 + 130.0)) * *(float *)(unaff_ESI + 0x58) * 0.0020833334;
  local_10 = (param_3 * 530.0 + 56.0) * *(float *)(unaff_ESI + 0x54) * 0.0015625;
  local_c = (480.0 - (param_4 * 260.0 + 130.0)) * *(float *)(unaff_ESI + 0x58) * 0.0020833334;
  FUN_005173f0(*(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x68),&local_8,&local_10,param_5);
  local_4 = local_4 + 1.0;
  local_c = local_c + 1.0;
  FUN_005173f0(*(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x68),&local_8,&local_10,param_5);
  local_4 = local_4 + 1.0;
  local_c = local_c + 1.0;
  FUN_005173f0(*(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x68),&local_8,&local_10,param_5);
  local_8 = local_8 + 1.0;
  local_4 = local_4 + 1.0;
  local_c = local_c + 1.0;
  local_10 = local_10 + 1.0;
  FUN_005173f0(*(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x68),&local_8,&local_10,0xff000000);
  return;
}

