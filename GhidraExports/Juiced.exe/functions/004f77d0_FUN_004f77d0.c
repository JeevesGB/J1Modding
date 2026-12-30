// FUN_004f77d0 at 004f77d0

float10 FUN_004f77d0(float param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  
  if (-1.5707964 <= param_4) {
    if (param_4 <= 1.5707964) {
      fVar1 = (float10)param_4;
    }
    else {
      fVar1 = (float10)1.5707964;
    }
  }
  else {
    fVar1 = (float10)-1.5707964;
  }
  fVar1 = (float10)fcos(fVar1);
  return ((float10)param_1 * (float10)param_2) / (fVar1 * (float10)param_3 + (float10)1.1920929e-07)
         - (float10)1.0;
}

