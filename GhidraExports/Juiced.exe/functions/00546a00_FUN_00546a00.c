// FUN_00546a00 at 00546a00

undefined4 __fastcall FUN_00546a00(float *param_1,float *param_2,float param_3)

{
  float *unaff_ESI;
  
  if ((((*param_1 - param_3 <= *param_2) && (*unaff_ESI <= param_3 + *param_1)) &&
      (param_1[1] - param_3 <= param_2[1])) &&
     (((unaff_ESI[1] <= param_3 + param_1[1] && (param_1[2] - param_3 <= param_2[2])) &&
      (unaff_ESI[2] <= param_3 + param_1[2])))) {
    return 1;
  }
  return 0;
}

