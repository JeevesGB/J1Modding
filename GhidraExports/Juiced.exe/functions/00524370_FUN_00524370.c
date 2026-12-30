// FUN_00524370 at 00524370

void FUN_00524370(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_EAX + 0xc);
  iVar1 = 8;
  do {
    if (*piVar2 != 0) {
      *(undefined4 *)(*piVar2 + 0xc) = 0;
      thunk_FUN_00419ca3();
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

