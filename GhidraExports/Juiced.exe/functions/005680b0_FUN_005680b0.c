// FUN_005680b0 at 005680b0

float10 FUN_005680b0(int param_1,undefined4 param_2,code *param_3,double param_4)

{
  double *pdVar1;
  
  if ((param_1 == 0) && (param_1 = DAT_0075e470, DAT_0075e470 == 0)) {
    return (float10)param_4;
  }
  pdVar1 = (double *)(*param_3)(*(undefined4 *)(param_1 + 0xc),param_2,&param_4);
  if (pdVar1 == (double *)0x0) {
    pdVar1 = (double *)FUN_0056d860(param_2,1,&param_4);
  }
  return (float10)*pdVar1;
}

