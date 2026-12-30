// FUN_004b54c0 at 004b54c0

undefined4 FUN_004b54c0(void)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  
  iVar3 = SUB_0075dc74;
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  if (in_EAX[2] == 0) {
    if (*in_EAX != 1) {
      iVar4 = FUN_0048d6a0();
      piVar2 = *(int **)(*(int *)(iVar3 + 0x80) + 0x58);
      if (iVar4 < 1) {
        *piVar2 = *piVar2 - iVar4;
      }
      else {
        piVar2[1] = piVar2[1] + iVar4;
      }
      piVar2 = (int *)(iVar1 + 0xc);
      *piVar2 = *piVar2 + iVar4;
      if (*piVar2 < 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      in_EAX[2] = 1;
      return 1;
    }
    if (*(int *)(in_EAX[1] + 0x1c) <= *(int *)(iVar1 + 0xc)) {
      FUN_0048eed0((float)*(int *)(in_EAX[1] + 0x1c));
      piVar2 = *(int **)(*(int *)(iVar3 + 0x80) + 0x58);
      iVar3 = -*(int *)(in_EAX[1] + 0x1c);
      if (iVar3 < 1) {
        *piVar2 = *piVar2 + *(int *)(in_EAX[1] + 0x1c);
      }
      else {
        piVar2[1] = piVar2[1] + iVar3;
      }
      piVar2 = (int *)(iVar1 + 0xc);
      *piVar2 = *piVar2 + iVar3;
      if (*piVar2 < 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      thunk_FUN_0105eb90();
      in_EAX[2] = 1;
      return 1;
    }
    FUN_00429e20();
    FUN_005a7f40(1);
  }
  return 0;
}

