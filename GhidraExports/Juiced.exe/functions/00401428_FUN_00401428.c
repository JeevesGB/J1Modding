// FUN_00401428 at 00401428

uint __fastcall FUN_00401428(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *unaff_EBP;
  uint uVar2;
  
  puVar1 = param_1 + 2;
  if (param_1[3] != 2) {
    if (param_1[3] == 0) {
      param_1[3] = 2;
      FUN_0059ac60();
      (*unaff_EBP)(*puVar1);
      param_1[3] = 1;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)*puVar1);
  }
  param_1[1] = param_1[1] + -1;
  uVar2 = param_1[1] & 0xfffffff;
  if ((uVar2 != 0) && ((param_1[1] & 0x40000000) == 0)) {
    if (param_1[3] != 2) {
      if (param_1[3] == 0) {
        param_1[3] = 2;
        FUN_0059ac60();
        (*unaff_EBP)(*puVar1);
        param_1[3] = 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    return uVar2;
  }
  if (param_1[3] != 2) {
    if (param_1[3] == 0) {
      param_1[3] = 2;
      FUN_0059ac60();
      (*unaff_EBP)(*puVar1);
      param_1[3] = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
  }
  if ((*(byte *)((int)param_1 + 7) & 0x80) != 0) {
    (**(code **)*param_1)(0);
    return 0;
  }
  (**(code **)*param_1)(1);
  return 0;
}

