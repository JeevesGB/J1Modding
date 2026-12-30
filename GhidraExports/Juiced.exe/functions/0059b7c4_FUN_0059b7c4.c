// FUN_0059b7c4 at 0059b7c4

undefined4 __thiscall FUN_0059b7c4(undefined4 param_1)

{
  int in_EAX;
  undefined4 *unaff_EBX;
  code *unaff_EBP;
  int unaff_ESI;
  bool in_ZF;
  undefined4 in_stack_00000010;
  
  if (!in_ZF) {
    if (in_EAX == 0) {
      unaff_EBX[1] = 2;
      FUN_0059ac60();
      (*unaff_EBP)(*unaff_EBX);
      unaff_EBX[1] = 1;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)*unaff_EBX);
    param_1 = in_stack_00000010;
  }
  *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  if (unaff_EBX[1] != 2) {
    if (unaff_EBX[1] == 0) {
      unaff_EBX[1] = 2;
      FUN_0059ac60();
      (*unaff_EBP)(*unaff_EBX);
      unaff_EBX[1] = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_EBX);
    return in_stack_00000010;
  }
  return param_1;
}

