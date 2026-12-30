// FUN_00d99300 at 00d99300

undefined4 __thiscall
FUN_00d99300(undefined4 param_1,int param_2,int param_3,int *param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_00d992a0(param_1);
  if (param_2 < iVar1) {
    FUN_00b80150(0);
    iVar1 = FUN_00d99510();
    if (param_3 < iVar1) {
      if (param_5 == (uint *)0x0) {
        uVar2 = 1;
      }
      else if (param_4 == (int *)0x0) {
        uVar2 = 1;
      }
      else {
        iVar1 = param_3;
        FUN_00b80150(param_2);
        FUN_00b80150(iVar1);
        iVar1 = FUN_00d98eb0();
        if (iVar1 == 0) {
          uVar2 = 8;
        }
        else {
          FUN_00b80150(param_2);
          piVar3 = (int *)FUN_00b80150(param_3);
          *param_5 = (uint)*(ushort *)(*piVar3 + 4);
          *param_4 = iVar1;
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = 10;
    }
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}

