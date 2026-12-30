// FUN_005a9fa0 at 005a9fa0

undefined4 FUN_005a9fa0(void)

{
  int in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  for (piVar1 = *(int **)(in_EAX + 0x5c); piVar1 != *(int **)(in_EAX + 0x60); piVar1 = piVar1 + 1) {
    if ((*(int *)(*piVar1 + 0x34) != 0) && (*(float *)(*(int *)(*piVar1 + 0x34) + 0x24) < 1.0)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

