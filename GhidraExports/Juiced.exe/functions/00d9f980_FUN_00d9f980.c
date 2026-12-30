// FUN_00d9f980 at 00d9f980

undefined4 __thiscall FUN_00d9f980(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_14;
  int local_c;
  undefined4 *local_8;
  
  local_c = param_3;
  piVar4 = &local_c;
  iVar3 = param_2;
  FUN_00d9c1d0(param_2,piVar4,param_1);
  cVar1 = FUN_00d9f6d0(iVar3,piVar4);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else if (param_3 < local_c + 0xc) {
    uVar2 = 0;
  }
  else {
    local_8 = (undefined4 *)(param_2 + local_c);
    if (param_3 < local_c + 0xc + local_8[2] * 2) {
      uVar2 = 0;
    }
    else {
      FUN_00d9c550(local_8[1]);
      FUN_00d9c530(*local_8);
      for (local_14 = 0; local_14 < (int)local_8[2]; local_14 = local_14 + 1) {
        uVar2 = FUN_00d9c1a0(0,*(undefined2 *)((int)local_8 + local_14 * 2 + 0xc));
        FUN_00d9cc80(uVar2);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}

