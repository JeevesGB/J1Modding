// FUN_005403a0 at 005403a0

void FUN_005403a0(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = &DAT_0079c9e0;
  do {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 2;
  } while ((int)piVar2 < 0x79d1e0);
  return;
}

