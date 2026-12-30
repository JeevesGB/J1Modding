// FUN_004fd160 at 004fd160

int * FUN_004fd160(int *param_1,int *param_2)

{
  bool bVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(in_EAX + 4);
  iVar3 = *(int *)(iVar4 + 4);
  bVar1 = true;
  if (iVar3 != 0) {
    do {
      iVar4 = iVar3;
      bVar1 = *param_2 < *(int *)(iVar4 + 0x10);
      if (bVar1) {
        iVar3 = *(int *)(iVar4 + 8);
      }
      else {
        iVar3 = *(int *)(iVar4 + 0xc);
      }
    } while (iVar3 != 0);
  }
  if (bVar1) {
    iVar5 = iVar4;
    if (iVar4 == *(int *)(*(int *)(in_EAX + 4) + 8)) goto LAB_004fd1ca;
    FUN_00518ba0();
  }
  iVar5 = iVar3;
  if (*param_2 <= *(int *)(iVar4 + 0x10)) {
    *param_1 = iVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_004fd1ca:
  piVar2 = (int *)FUN_004fd200(&param_2,iVar5,0);
  *param_1 = *piVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

