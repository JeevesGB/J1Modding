// FUN_00b8b570 at 00b8b570

undefined4 FUN_00b8b570(undefined1 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b8aaf0(param_1);
  if (iVar1 < 0) {
    uVar2 = 3;
  }
  else {
    *param_2 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

