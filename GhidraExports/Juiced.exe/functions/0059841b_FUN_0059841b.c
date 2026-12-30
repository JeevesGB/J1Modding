// FUN_0059841b at 0059841b

int * __thiscall FUN_0059841b(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  uint uVar3;
  
  iVar1 = (int)((ulonglong)((longlong)in_EAX * (longlong)param_1) >> 0x20);
  uVar3 = 0;
  if (iVar1 >> 3 != iVar1 >> 0x1f) {
    piVar2 = *(int **)(unaff_ESI + 0x74);
    do {
      if (*piVar2 == param_2) {
        return *(int **)(unaff_ESI + 0x74) + uVar3 * 9;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 9;
    } while (uVar3 < (uint)((*(int *)(unaff_ESI + 0x78) - *(int *)(unaff_ESI + 0x74)) / 0x24));
  }
  return (int *)0x0;
}

