// FUN_00542440 at 00542440

int * FUN_00542440(int *param_1,uint *param_2)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  iVar3 = *(int *)(in_EAX + 4);
  iVar2 = *(int *)(iVar3 + 4);
  bVar4 = true;
  if (iVar2 != 0) {
    do {
      iVar3 = iVar2;
      bVar4 = *param_2 < *(uint *)(iVar3 + 0x10);
      if (bVar4) {
        iVar2 = *(int *)(iVar3 + 8);
      }
      else {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
    } while (iVar2 != 0);
  }
  if (bVar4) {
    iVar5 = iVar3;
    if (iVar3 == *(int *)(*(int *)(in_EAX + 4) + 8)) goto LAB_005424aa;
    FUN_00518ba0();
  }
  iVar5 = iVar2;
  if (*param_2 <= *(uint *)(iVar3 + 0x10)) {
    *param_1 = iVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005424aa:
  piVar1 = (int *)FUN_005424e0(&param_2,iVar5,0);
  *param_1 = *piVar1;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

