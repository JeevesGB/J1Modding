// FUN_00b7e6d0 at 00b7e6d0

undefined4 FUN_00b7e6d0(int param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined1 local_c04 [2560];
  char local_204 [512];
  
  *param_2 = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_00c30c70(param_1,local_c04);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      lVar3 = _atol(local_204);
      *param_2 = lVar3;
      uVar1 = 1;
    }
  }
  return uVar1;
}

