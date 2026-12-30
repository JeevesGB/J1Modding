// FUN_0048e9b0 at 0048e9b0

float10 FUN_0048e9b0(void)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  int local_4;
  
  if ((*(int *)(in_EAX + 0x84) != 0x41700000) && (*(char *)(in_EAX + 0x10) != -1)) {
    iVar2 = (int)*(char *)(in_EAX + 0x10);
    if (iVar2 == -1) {
      local_4 = 0;
    }
    else {
      piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x58) + 0x30);
      if (iVar2 < *(int *)(*(int *)(SUB_0075dc74 + 0x58) + 0x34) - (int)piVar1 >> 2) {
        local_4 = *(int *)(piVar1[iVar2] + 0x20);
      }
      else {
        local_4 = *(int *)(*piVar1 + 0x20);
      }
    }
    fVar3 = (float10)local_4;
    if ((float10)15000.0 < fVar3) {
      fVar3 = (float10)15000.0;
    }
    return fVar3 * (float10)0.1;
  }
  return (float10)0.0;
}

