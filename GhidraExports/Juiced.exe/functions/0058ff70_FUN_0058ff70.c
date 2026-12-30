// FUN_0058ff70 at 0058ff70

undefined4 * __thiscall
FUN_0058ff70(undefined4 *param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  undefined4 in_EAX;
  
  param_1[2] = in_EAX;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_006fb450;
  param_1[3] = param_2;
  if (param_3 <= param_2) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / (param_3 - param_2);
  }
  param_1[4] = fVar1;
  param_1[5] = param_4;
  param_1[7] = param_6;
  param_1[6] = param_5;
  return param_1;
}

