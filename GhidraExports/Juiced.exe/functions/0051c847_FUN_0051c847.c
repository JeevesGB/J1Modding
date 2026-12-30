// FUN_0051c847 at 0051c847

int FUN_0051c847(void)

{
  int iVar1;
  int *unaff_EBX;
  undefined4 *unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection((LPCRITICAL_SECTION)unaff_ESI[1]);
  }
  iVar1 = unaff_ESI[4];
  unaff_EBX[1] = iVar1;
  unaff_ESI[4] = unaff_ESI[4] + 1;
  (**(code **)(*unaff_EBX + 4))(*unaff_ESI);
  (**(code **)*unaff_EBX)(1);
  if (in_ZF) {
    return iVar1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)unaff_ESI[1]);
  return iVar1;
}

