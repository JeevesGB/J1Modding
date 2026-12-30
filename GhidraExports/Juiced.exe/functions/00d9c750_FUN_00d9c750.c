// FUN_00d9c750 at 00d9c750

int FUN_00d9c750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_b8 [40];
  int local_90;
  undefined1 local_2c [40];
  
  FUN_00d9c8b0();
  FUN_00d9c8b0();
  cVar1 = FUN_00d9f980(param_1,param_2);
  if (cVar1 == '\0') {
    FUN_00d9c900();
    FUN_00d9c900();
    iVar3 = 5;
  }
  else {
    uVar2 = FUN_007b8de0();
    FUN_00d9b4b0(uVar2);
    iVar3 = FUN_00d9b850(param_3);
    local_90 = iVar3;
    if (iVar3 == 0) {
      iVar3 = FUN_00d9c450(local_2c);
      local_90 = iVar3;
      if (iVar3 == 0) {
        iVar3 = FUN_00d9c570(local_b8,local_2c,param_4);
        FUN_00d9c950();
        FUN_00d9c900();
        FUN_00d9c900();
      }
      else {
        FUN_00d9c950();
        FUN_00d9c900();
        FUN_00d9c900();
      }
    }
    else {
      FUN_00d9c950();
      FUN_00d9c900();
      FUN_00d9c900();
    }
  }
  return iVar3;
}

