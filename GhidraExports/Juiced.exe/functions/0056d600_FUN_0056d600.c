// FUN_0056d600 at 0056d600

void FUN_0056d600(undefined4 *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_EBX;
  undefined4 *puVar5;
  
  if (*unaff_EBX == unaff_EBX[1]) {
    iVar1 = unaff_EBX[1] + unaff_EBX[3];
    unaff_EBX[1] = iVar1;
    pvVar2 = _realloc((void *)unaff_EBX[5],unaff_EBX[2] * iVar1);
    unaff_EBX[5] = (int)pvVar2;
  }
  *unaff_EBX = *unaff_EBX + 1;
  if (param_2 < *unaff_EBX + -1) {
    iVar1 = unaff_EBX[2];
    _memmove((void *)((param_2 + 1) * iVar1 + unaff_EBX[5]),(void *)(iVar1 * param_2 + unaff_EBX[5])
             ,((*unaff_EBX - param_2) + -1) * iVar1);
  }
  uVar4 = unaff_EBX[2];
  puVar5 = (undefined4 *)(uVar4 * param_2 + unaff_EBX[5]);
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  return;
}

