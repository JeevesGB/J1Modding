// FUN_00f9ea6c at 00f9ea6c

undefined4 FUN_00f9ea6c(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else if (((((*param_1 == 0) || (*param_1 == 1)) || (*param_1 == 2)) ||
           (((*param_1 == 3 || (*param_1 == 4)) ||
            ((*param_1 == 5 || ((*param_1 == 7 || (*param_1 == 6)))))))) ||
          ((*param_1 == 8 ||
           ((((*param_1 == 9 || (*param_1 == 10)) || (*param_1 == 0xb)) || (*param_1 == 0xc)))))) {
    uVar1 = 1;
  }
  else {
    param_1[1] = 4;
    uVar1 = 0;
  }
  return uVar1;
}

