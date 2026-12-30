// FUN_00f5327c at 00f5327c

void FUN_00f5327c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  while ((local_8 = FUN_00f530ac(&param_1), 0x20 < local_8 && (0 < param_3))) {
    FUN_00f534cc(&local_10,param_1,param_2);
    param_3 = (param_3 / 2) / 2 + param_3 / 2;
    iVar1 = FUN_00f530ac(&param_1);
    iVar2 = FUN_00f530ac(&local_c);
    if (iVar1 < iVar2) {
      FUN_00f5327c(param_1,local_10,param_3);
      param_1 = local_c;
    }
    else {
      FUN_00f5327c(local_c,param_2,param_3);
      param_2 = local_10;
    }
  }
  if (local_8 < 0x21) {
    if (1 < local_8) {
      FUN_00f538fc(param_1,param_2);
    }
  }
  else {
    FUN_00f5387c(param_1,param_2);
    FUN_00f538bc(param_1,param_2);
  }
  return;
}

