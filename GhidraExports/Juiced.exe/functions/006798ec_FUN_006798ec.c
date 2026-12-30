// FUN_006798ec at 006798ec

void FUN_006798ec(int param_1,int param_2,undefined4 param_3)

{
  FUN_0067890f(param_1,(byte *)(param_1 + 0x10c));
  if (((*(byte *)(param_1 + 0x10c) & 0x20) == 0) &&
     (FUN_00643131(param_1,"unknown critical chunk"), param_2 == 0)) {
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 4) != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
  }
  FUN_0067917c(param_1,param_3);
  return;
}

