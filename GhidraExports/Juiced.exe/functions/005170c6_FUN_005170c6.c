// FUN_005170c6 at 005170c6

float10 FUN_005170c6(undefined4 param_1,float param_2)

{
  float fVar1;
  int in_EAX;
  
  fVar1 = (float)*(int *)(in_EAX + 0x198);
  if (*(int *)(in_EAX + 0x198) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if ((-2.0 < param_2) && (param_2 < 2.0)) {
    return (float10)-0.5;
  }
  if ((fVar1 - 2.0 < param_2) && (param_2 < fVar1 + 2.0)) {
    return (float10)fVar1;
  }
  return (float10)param_2;
}

