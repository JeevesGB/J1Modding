// FUN_0049ed40 at 0049ed40

void FUN_0049ed40(float param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8,float param_9,float param_10,
                 float param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_9 - param_5;
  fVar2 = param_10 - param_6;
  fVar3 = param_11 - param_7;
  param_5 = param_1 - param_5;
  param_6 = param_2 - param_6;
  param_7 = param_3 - param_7;
  fVar4 = param_5 * fVar1 + param_6 * fVar2 + param_7 * fVar3;
  if (fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
    if (fVar1 < fVar4 == (fVar1 == fVar4)) {
      FUN_00407c90(fVar4 / fVar1);
      FUN_00407ce0();
      param_5 = param_9 - param_1;
      param_6 = param_10 - param_2;
      param_7 = param_11 - param_3;
    }
    else {
      param_5 = param_1 - param_9;
      param_6 = param_2 - param_10;
      param_7 = param_3 - param_11;
    }
  }
  FUN_00407c80(param_5 * param_5 + param_6 * param_6 + param_7 * param_7);
  return;
}

