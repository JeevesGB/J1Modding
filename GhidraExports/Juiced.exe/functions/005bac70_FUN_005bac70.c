// FUN_005bac70 at 005bac70

void FUN_005bac70(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d6e8);
  }
  piVar2 = (int *)*DAT_0079d6e4;
  if (piVar2 != DAT_0079d6e4) {
    do {
      piVar1 = (int *)piVar2[2];
      if (DAT_0075e760 == 0) {
        if (piVar1[0x4a] == 3) {
          piVar1[0x4c] = 1;
          (**(code **)(*piVar1 + 0x10))(1);
        }
      }
      else if ((piVar1[0x4a] == 2) && (piVar1[0x4c] == 1)) {
        piVar1[0x4c] = 0;
        (**(code **)(*piVar1 + 0x10))(0);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != DAT_0079d6e4);
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d6e8);
  }
  return;
}

