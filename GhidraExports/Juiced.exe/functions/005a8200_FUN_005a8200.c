// FUN_005a8200 at 005a8200

undefined4 FUN_005a8200(void)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  
  if ((in_EAX[1] - *in_EAX & 0xfffffffcU) != 0) {
    FUN_005a6bb0();
    in_EAX[1] = in_EAX[1] + -4;
  }
  iVar1 = in_EAX[0xc];
  if (iVar1 != 0) {
    if (*(int **)(iVar1 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0xa0) + 0xc))(iVar1);
    }
    FUN_005a6bb0();
    in_EAX[0xc] = 0;
  }
  if ((in_EAX[1] - *in_EAX & 0xfffffffcU) != 0) {
    iVar1 = *(int *)(in_EAX[1] + -4);
    if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 0x5c), piVar3 != *(int **)(iVar1 + 0x60))) {
      do {
        iVar2 = *piVar3;
        piVar3 = piVar3 + 1;
        *(undefined4 *)(iVar2 + 0xb8) = 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
      return 1;
    }
  }
  return 1;
}

