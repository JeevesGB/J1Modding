// FUN_0048dfa0 at 0048dfa0

float10 FUN_0048dfa0(void)

{
  char cVar1;
  int *piVar2;
  int in_EAX;
  
  cVar1 = *(char *)(in_EAX + 0xe);
  if (cVar1 == -1) {
    return (float10)0.0;
  }
  piVar2 = (int *)**(int **)(SUB_0075dc74 + 0x58);
  if ((int)cVar1 < (*(int **)(SUB_0075dc74 + 0x58))[1] - (int)piVar2 >> 2) {
    return (float10)*(float *)(piVar2[cVar1] + 0x1c);
  }
  return (float10)*(float *)(*piVar2 + 0x1c);
}

