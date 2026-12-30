// FUN_00c2d980 at 00c2d980

undefined4 FUN_00c2d980(double *param_1,double *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 <= *param_2) {
    if (*param_2 <= *param_1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

