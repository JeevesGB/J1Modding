// thunk_FUN_0105b0c0 at 00409460

void thunk_FUN_0105b0c0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if ((unaff_EBX != param_1) && (puVar4 = unaff_EBX + 1, puVar4 != param_1)) {
    iVar6 = (int)puVar4 - (int)unaff_EBX;
    do {
      iVar2 = _rand();
      iVar3 = iVar6 >> 2;
      uVar1 = *puVar4;
      puVar5 = puVar4 + 1;
      iVar6 = iVar6 + 4;
      *puVar4 = unaff_EBX[iVar2 % (iVar3 + 1)];
      unaff_EBX[iVar2 % (iVar3 + 1)] = uVar1;
      puVar4 = puVar5;
    } while (puVar5 != param_1);
  }
  return;
}

