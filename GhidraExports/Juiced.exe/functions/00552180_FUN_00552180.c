// FUN_00552180 at 00552180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00552180(undefined4 *param_1,float param_2,float param_3)

{
  int iVar1;
  bool bVar2;
  float10 fVar3;
  
  iVar1 = DAT_0075e0dc;
  bVar2 = DAT_0075e0dc != 0;
  param_1[0x2a] = param_2;
  if (bVar2) {
    param_1[0x2a] = param_2 * 1.333;
  }
  fVar3 = (float10)fsin((float10)(float)param_1[0x2a]);
  param_1[0x2b] = (float)fVar3;
  param_1[0x2c] = (float)(fVar3 * fVar3 * (float10)1.5);
  if (param_3 != 0.0) {
    param_1[0x2d] = param_3;
    (**(code **)*param_1)();
    return;
  }
  if (param_1[0x5e] != 0) {
    param_1[0x2d] = param_2 * (float)param_1[0x30];
    (**(code **)*param_1)();
    return;
  }
  fVar3 = (float10)fptan((float10)(float)param_1[0x2a] * (float10)0.5);
  fVar3 = (float10)fpatan(fVar3 * (float10)(float)param_1[0x30],(float10)1);
  param_1[0x2d] = (float)(fVar3 + fVar3);
  if (iVar1 != 0) {
    param_1[0x2d] = (float)((fVar3 + fVar3) * (float10)_DAT_0072477c);
    (**(code **)*param_1)();
    return;
  }
  (**(code **)*param_1)();
  return;
}

