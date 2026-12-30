// FUN_0057c230 at 0057c230

int FUN_0057c230(short param_1)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int unaff_EBX;
  
  piVar1 = *(int **)(in_EAX + 4);
  iVar3 = 0;
  if (0 < *piVar1) {
    do {
      piVar2 = *(int **)(piVar1[2] * iVar3 + piVar1[5]);
      if ((*piVar2 == unaff_EBX) && ((short)piVar2[1] == param_1)) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar1);
  }
  return -1;
}

