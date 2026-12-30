// thunk_FUN_01062840 at 0042b990

undefined4 thunk_FUN_01062840(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_EAX + 0x4664)) {
    piVar4 = (int *)(in_EAX + 8);
    do {
      iVar2 = 0;
      piVar1 = piVar4;
      do {
        if (((piVar1[0x32] == 0) && (*piVar1 == 0)) && (piVar1[-1] == 0)) {
          return 0;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 0x35;
      } while (iVar2 < 5);
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x109;
    } while (iVar3 < *(int *)(in_EAX + 0x4664));
  }
  return 1;
}

