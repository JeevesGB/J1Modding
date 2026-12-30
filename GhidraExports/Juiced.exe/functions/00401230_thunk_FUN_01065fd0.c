// thunk_FUN_01065fd0 at 00401230

void thunk_FUN_01065fd0(int *param_1,int *param_2,int *param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = (uint)param_3;
  piVar2 = param_1;
  param_1 = (int *)(param_1[1] - *param_1 >> 2);
  piVar3 = (int *)&param_3;
  if (param_3 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  param_1 = (int *)(*piVar3 + (int)param_1);
  if (param_1 == (int *)0x0) {
    param_3 = (int *)0x0;
  }
  else {
    param_3 = (int *)FUN_004eea60((int)param_1 * 4);
  }
  piVar3 = param_3;
  for (piVar4 = (int *)*piVar2; piVar4 != in_EAX; piVar4 = piVar4 + 1) {
    if (piVar3 != (int *)0x0) {
      iVar6 = *piVar4;
      *piVar3 = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
    }
    piVar3 = piVar3 + 1;
  }
  if (uVar5 == 1) {
    if (piVar3 != (int *)0x0) {
      iVar6 = *param_2;
      *piVar3 = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
    }
    piVar3 = piVar3 + 1;
  }
  else {
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (piVar3 != (int *)0x0) {
        iVar6 = *param_2;
        *piVar3 = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
      }
      piVar3 = piVar3 + 1;
    }
  }
  if ((param_4 == '\0') && (piVar4 = (int *)piVar2[1], in_EAX != piVar4)) {
    iVar6 = (int)in_EAX - (int)piVar3;
    do {
      if (piVar3 != (int *)0x0) {
        iVar1 = *(int *)((int)piVar3 + iVar6);
        *piVar3 = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
      }
      piVar3 = piVar3 + 1;
    } while ((int *)((int)piVar3 + iVar6) != piVar4);
  }
  FUN_00401500();
  if (*piVar2 != 0) {
    FUN_0059ade0();
  }
  *piVar2 = (int)param_3;
  piVar2[1] = (int)piVar3;
  piVar2[3] = (int)(param_3 + (int)param_1);
  return;
}

