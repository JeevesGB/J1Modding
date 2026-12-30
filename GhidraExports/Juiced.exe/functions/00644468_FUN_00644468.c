// FUN_00644468 at 00644468

undefined4 FUN_00644468(int param_1,int param_2,double *param_3)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 1) == 0)) ||
     (param_3 == (double *)0x0)) {
    uVar1 = 0;
  }
  else {
    *param_3 = (double)*(float *)(param_2 + 0x28);
    uVar1 = 1;
  }
  return uVar1;
}

