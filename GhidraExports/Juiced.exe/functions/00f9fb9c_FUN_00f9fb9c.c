// FUN_00f9fb9c at 00f9fb9c

undefined4 __thiscall FUN_00f9fb9c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00fa04ac(param_1);
  if (uVar1 < param_2) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00fa04ec(param_2);
    uVar3 = *puVar2;
  }
  return uVar3;
}

