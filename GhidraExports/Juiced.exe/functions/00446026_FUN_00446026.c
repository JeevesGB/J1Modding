// FUN_00446026 at 00446026

float10 FUN_00446026(void)

{
  char cVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  
  if ((*(int *)(*(int *)(in_EAX + 0x8c) + 0x84) == 0x41700000) ||
     (cVar1 = *(char *)(*(int *)(in_EAX + 0x8c) + 0x10), cVar1 == -1)) {
    return (float10)0.0;
  }
  iVar3 = (int)cVar1;
  if (iVar3 == -1) {
    return (float10)0 * (float10)0.1;
  }
  piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x58) + 0x30);
  if (iVar3 < *(int *)(*(int *)(SUB_0075dc74 + 0x58) + 0x34) - (int)piVar2 >> 2) {
    return (float10)*(int *)(piVar2[iVar3] + 0x20) * (float10)0.1;
  }
  return (float10)*(int *)(*piVar2 + 0x20) * (float10)0.1;
}

