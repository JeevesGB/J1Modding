// FUN_00d38e70 at 00d38e70

undefined4 __thiscall
FUN_00d38e70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00d38df0(param_1);
  if (cVar1 == '\0') {
    uVar2 = FUN_00d868b0(param_2,param_3,param_4,param_5);
  }
  else {
    (**(code **)*param_5)(s_70014A3F7B656013ED8CE139DD18883E_01042908);
    uVar2 = 0x8c8301be;
  }
  return uVar2;
}

