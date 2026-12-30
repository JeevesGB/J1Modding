// FUN_00679518 at 00679518

void FUN_00679518(int param_1,int param_2,int param_3)

{
  if ((((*(uint *)(param_1 + 0x58) & 1) == 0) || ((*(uint *)(param_1 + 0x58) & 4) == 0)) &&
     (FUN_006430f5(param_1,"No image in file"), param_2 == 0)) {
    return;
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x18;
  if (param_3 != 0) {
    FUN_00643116(param_1,"Incorrect IEND chunk length");
  }
  FUN_0067917c(param_1,param_3);
  return;
}

