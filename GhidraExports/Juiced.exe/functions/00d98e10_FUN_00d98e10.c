// FUN_00d98e10 at 00d98e10

void __thiscall FUN_00d98e10(undefined4 *param_1,void *param_2,ushort param_3,int param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  
  *(ushort *)(param_1 + 1) = param_3;
  pvVar1 = operator_new((uint)param_3);
  *param_1 = pvVar1;
  _memcpy((void *)*param_1,param_2,(uint)*(ushort *)(param_1 + 1));
  if (param_4 == 0) {
    uVar2 = FUN_00d98e80();
    param_1[2] = uVar2;
  }
  else {
    param_1[2] = param_4;
  }
  return;
}

