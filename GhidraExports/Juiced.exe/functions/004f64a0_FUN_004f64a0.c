// FUN_004f64a0 at 004f64a0

void __thiscall FUN_004f64a0(int param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  
  if (*(float *)(param_1 + 0x344) <= 0.0) {
    if (*(float *)(param_1 + 0x358) * 9.549296 <
        **(float **)(*(int *)(param_1 + 200) + 0x104) * 9.64479) {
      *(undefined4 *)(param_1 + 0x338) = 0;
      goto LAB_004f64fb;
    }
  }
  else {
    if (*(int *)(param_1 + 0x338) != 0) goto LAB_004f6513;
    *(undefined4 *)(param_1 + 0x338) = 1;
LAB_004f64fb:
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x33c) = 0;
  }
  if (*(int *)(param_1 + 0x338) == 0) {
    return;
  }
LAB_004f6513:
  if (*(int *)(param_1 + 0x33c) == 0) {
    if ((*(uint *)(param_1 + 0x368) == 2) ||
       (*(uint *)(param_1 + 0x368) < *(uint *)(param_1 + 0x36c))) {
      if (0.0 <= param_2) {
        fVar2 = (float10)param_2;
      }
      else {
        fVar2 = (float10)0.0;
      }
      fVar2 = fVar2 * (float10)5.0;
    }
    else {
      fVar2 = (float10)FUN_00407f00(0,param_2,param_2);
      fVar2 = fVar2 * (float10)2.5;
    }
    *(float *)(param_1 + 0x340) = (float)(fVar2 + (float10)*(float *)(param_1 + 0x340));
    fVar1 = *(float *)(param_1 + 0x340);
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    *(float *)(param_1 + 0x340) = fVar1;
    if (0.99 < *(float *)(param_1 + 0x340)) {
      *(undefined4 *)(param_1 + 0x33c) = 1;
    }
  }
  return;
}

