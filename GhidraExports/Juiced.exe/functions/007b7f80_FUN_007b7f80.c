// FUN_007b7f80 at 007b7f80

int FUN_007b7f80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  int iVar1;
  char local_204 [512];
  
  iVar1 = FUN_007bbba0(param_1,param_2,param_3,param_4);
  if ((iVar1 == 0) || (param_5 != 0)) {
    iVar1 = 0;
  }
  else {
    _sprintf(local_204,s_7001B7B69925565A37940C5329576FF0_0102c500,param_1,param_2,iVar1);
    FUN_0083a1c0(local_204);
  }
  return iVar1;
}

