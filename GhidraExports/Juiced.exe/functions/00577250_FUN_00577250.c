// FUN_00577250 at 00577250

int FUN_00577250(int *param_1)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  piVar1 = *(int **)(*in_EAX + 0x480);
  iVar4 = 0;
  if (0 < *piVar1) {
    do {
      iVar2 = piVar1[2] * iVar4 + piVar1[5];
      iVar3 = 3;
      bVar7 = true;
      piVar5 = (int *)(iVar2 + 8);
      piVar6 = param_1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *piVar5 == *piVar6;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
  }
  return 0;
}

