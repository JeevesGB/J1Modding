// FUN_004bb460 at 004bb460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004bb460(int *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  bool bVar4;
  
  piVar2 = param_1;
  param_1 = (int *)0x0;
  iVar3 = FUN_004a6420();
  switch(param_2) {
  case 1:
    if (in_EAX == 0) {
      param_1 = (int *)0x42a00000;
    }
    else {
      bVar4 = in_EAX == 1;
LAB_004bb56a:
      if (bVar4) {
        param_1 = (int *)0xc1a00000;
      }
    }
    break;
  case 2:
    if (in_EAX != 0) {
      bVar4 = in_EAX == 2;
      goto LAB_004bb56a;
    }
    param_1 = (int *)0x42a00000;
    break;
  case 3:
    if (in_EAX == 0) {
      param_1 = (int *)0x42a00000;
    }
    else {
      if (in_EAX != 1) {
        bVar4 = in_EAX == 3;
        goto LAB_004bb56a;
      }
      param_1 = (int *)0x42480000;
    }
    break;
  case 4:
    if (in_EAX == 0) {
      param_1 = (int *)0x42a00000;
    }
    else if (in_EAX == 1) {
      param_1 = (int *)0x42480000;
    }
    else {
      if (in_EAX != 3) {
        bVar4 = in_EAX == 4;
        goto LAB_004bb56a;
      }
      param_1 = (int *)0xc1000000;
    }
    break;
  case 5:
    if (in_EAX == 0) {
      param_1 = (int *)0x42a00000;
    }
    else if (in_EAX == 1) {
      param_1 = (int *)0x42700000;
    }
    else if (in_EAX == 3) {
      param_1 = (int *)0xc1000000;
    }
    else {
      if (in_EAX != 4) {
        bVar4 = in_EAX == 5;
        goto LAB_004bb56a;
      }
      param_1 = (int *)0xc1700000;
    }
  }
  if (param_3 == 0) {
    iVar3 = FUN_0041d52d();
    return iVar3;
  }
  fVar1 = (float)_DAT_0079d810 + (float)param_1;
  if ((*(int *)(iVar3 + 0x10) == 3) && (0.0 < fVar1)) {
    fVar1 = fVar1 * 0.5;
  }
  iVar3 = piVar2[0x1c];
  if (iVar3 < 0x2bd) {
    if (400 < iVar3) {
      fVar1 = fVar1 * 0.8;
    }
  }
  else {
    fVar1 = fVar1 * 0.6;
  }
  if (*piVar2 != 1) {
    if (0x15d < iVar3) {
      fVar1 = 0.0;
      goto LAB_004bb63b;
    }
    if (fVar1 < 0.0) {
      fVar1 = fVar1 * 0.8;
    }
  }
  if (param_3 != 0) {
    piVar2[0xf] = (int)(fVar1 * (float)piVar2[5] + (float)piVar2[0xf]);
  }
LAB_004bb63b:
  return (int)ROUND(fVar1 * (float)piVar2[5]);
}

