// FUN_00649112 at 00649112

int __fastcall FUN_00649112(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_8;
  
  local_8 = 0;
  piVar3 = &local_8;
  while( true ) {
    if (param_1 == (int *)0x0) {
      return local_8;
    }
    if (param_1[1] != 1) break;
    iVar1 = FUN_005f890c(0x14);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0064840b();
    }
    *piVar3 = iVar1;
    if (iVar1 == 0) {
      return local_8;
    }
    *(int *)(iVar1 + 0x10) = param_1[4];
    if (param_1[2] != 0) {
      uVar2 = (**(code **)(*(int *)param_1[2] + 4))();
      *(undefined4 *)(*piVar3 + 8) = uVar2;
      if (*(int *)(*piVar3 + 8) == 0) {
        *piVar3 = 0;
        return local_8;
      }
    }
    param_1 = (int *)param_1[3];
    piVar3 = (int *)(*piVar3 + 0xc);
  }
  iVar1 = (**(code **)(*param_1 + 4))();
  *piVar3 = iVar1;
  return local_8;
}

