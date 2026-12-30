// FUN_004fbc60 at 004fbc60

int * FUN_004fbc60(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_EAX;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  piVar2 = param_2;
  bVar5 = true;
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  while (iVar1 != 0) {
    iVar3 = FUN_005cbe06(*in_EAX,*(undefined4 *)(iVar1 + 0x10));
    bVar5 = iVar3 < 0;
    iVar3 = iVar1;
    if (bVar5) {
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
  }
  param_2 = (int *)iVar3;
  if (bVar5) {
    if (iVar3 == *(int *)(*(int *)(param_1 + 4) + 8)) {
      piVar4 = (int *)FUN_004fbd40(&param_1,iVar3,0);
      *piVar2 = *piVar4;
      *(undefined1 *)(piVar2 + 1) = 1;
      return piVar2;
    }
    FUN_00518ba0();
  }
  iVar3 = FUN_005cbe06(*(undefined4 *)((int)param_2 + 0x10),*in_EAX);
  if (-1 < iVar3) {
    *piVar2 = (int)param_2;
    *(undefined1 *)(piVar2 + 1) = 0;
    return piVar2;
  }
  piVar4 = (int *)FUN_004fbd40(&param_1,0,0);
  *piVar2 = *piVar4;
  *(undefined1 *)(piVar2 + 1) = 1;
  return piVar2;
}

