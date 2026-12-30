// FUN_0051cb30 at 0051cb30

void FUN_0051cb30(void)

{
  int *piVar1;
  DWORD DVar2;
  int *piVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  
  DVar2 = GetCurrentThreadId();
  if (unaff_EDI[5] == DVar2) {
    EnterCriticalSection((LPCRITICAL_SECTION)unaff_EDI[1]);
    piVar1 = (int *)unaff_EDI[3];
    piVar3 = (int *)*piVar1;
    iVar4 = 0;
    if (piVar3 != piVar1) {
      do {
        piVar3 = (int *)*piVar3;
        iVar4 = iVar4 + 1;
      } while (piVar3 != piVar1);
      if (iVar4 != 0) {
        piVar1 = *(int **)unaff_EDI[3];
        iVar4 = *piVar1;
        piVar3 = (int *)piVar1[1];
        piVar1 = (int *)piVar1[2];
        *piVar3 = iVar4;
        *(int **)(iVar4 + 4) = piVar3;
        FUN_0059ade0();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(*unaff_EDI);
          (**(code **)*piVar1)(1);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)unaff_EDI[1]);
  }
  return;
}

