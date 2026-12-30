// FUN_00b7f610 at 00b7f610

undefined4 __thiscall FUN_00b7f610(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00d99510(param_1);
  if (uVar1 < param_2) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00b80150(param_2);
    uVar3 = *puVar2;
  }
  return uVar3;
}

