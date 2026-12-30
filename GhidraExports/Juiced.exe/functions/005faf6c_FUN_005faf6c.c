// FUN_005faf6c at 005faf6c

int __thiscall FUN_005faf6c(int param_1,char *param_2,double *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  double dVar8;
  
  bVar1 = false;
  if ((param_2 < *(char **)(param_1 + 4)) &&
     (iVar2 = _isdigit((int)*param_2), pcVar4 = param_2, iVar2 != 0)) {
    do {
      pcVar5 = pcVar4;
      pcVar4 = pcVar5 + 1;
      if (*(char **)(param_1 + 4) <= pcVar4) break;
      iVar2 = _isdigit((int)*pcVar4);
    } while (iVar2 != 0);
    if ((pcVar4 < *(char **)(param_1 + 4)) && (*pcVar4 == '.')) {
      pcVar4 = pcVar5 + 2;
      if (pcVar4 < *(char **)(param_1 + 4)) {
        do {
          iVar2 = _isdigit((int)*pcVar4);
          if (iVar2 == 0) break;
          pcVar4 = pcVar4 + 1;
        } while (pcVar4 < *(char **)(param_1 + 4));
      }
    }
    else {
      bVar1 = true;
    }
LAB_005fb015:
    pcVar5 = pcVar4 + 1;
    if (((pcVar5 < *(char **)(param_1 + 4)) && (iVar2 = _tolower((int)*pcVar4), iVar2 == 0x65)) &&
       (iVar2 = _isdigit((int)*pcVar5), iVar2 != 0)) {
      pcVar4 = pcVar4 + 2;
      while ((pcVar4 < *(char **)(param_1 + 4) && (iVar2 = _isdigit((int)*pcVar4), iVar2 != 0))) {
        pcVar4 = pcVar4 + 1;
      }
    }
    else if (((pcVar4 + 2 < *(char **)(param_1 + 4)) &&
             (iVar2 = _tolower((int)*pcVar4), iVar2 == 0x65)) &&
            ((*pcVar5 == '-' && (iVar2 = _isdigit((int)pcVar4[2]), iVar2 != 0)))) {
      pcVar4 = pcVar4 + 3;
      while ((pcVar4 < *(char **)(param_1 + 4) && (iVar2 = _isdigit((int)*pcVar4), iVar2 != 0))) {
        pcVar4 = pcVar4 + 1;
      }
    }
    else if (bVar1) goto LAB_005fb0eb;
    if (param_3 != (double *)0x0) {
      uVar6 = (int)pcVar4 - (int)param_2;
      thunk_FUN_0041c387();
      pcVar5 = param_2;
      pcVar7 = &stack0xffffffec;
      for (uVar3 = uVar6 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
      (&stack0xffffffec)[uVar6] = 0;
      dVar8 = _atof(&stack0xffffffec);
      *param_3 = dVar8;
    }
    iVar2 = (int)pcVar4 - (int)param_2;
  }
  else {
    if ((param_2 + 1 < *(char **)(param_1 + 4)) &&
       ((*param_2 == '.' && (iVar2 = _isdigit((int)param_2[1]), iVar2 != 0)))) {
      pcVar4 = param_2 + 2;
      while ((pcVar4 < *(char **)(param_1 + 4) && (iVar2 = _isdigit((int)*pcVar4), iVar2 != 0))) {
        pcVar4 = pcVar4 + 1;
      }
      goto LAB_005fb015;
    }
LAB_005fb0eb:
    iVar2 = 0;
  }
  return iVar2;
}

