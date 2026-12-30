// FUN_0067a2c5 at 0067a2c5

undefined4 __thiscall FUN_0067a2c5(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = *param_2 + 1;
  piVar5 = (int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
  iVar1 = *piVar5;
  if (uVar4 < *(uint *)(param_1 + 8)) {
    while( true ) {
      uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(*piVar5 + 4) * 4) + 4);
      if ((((uVar2 & 0x10) == 0) || ((uVar2 & 0x200) != 0)) && ((uVar2 & 0x20) == 0)) break;
      iVar3 = *(int *)(*piVar5 + 0x68);
      if ((*(int *)(*(int *)(iVar1 + 0x68) + 0x24) != *(int *)(iVar3 + 0x24)) ||
         (*(int *)(*(int *)(iVar1 + 0x68) + 0x20) != *(int *)(iVar3 + 0x20))) break;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
      if (*(uint *)(param_1 + 8) <= uVar4) break;
    }
  }
  *param_2 = uVar4 - 1;
  return 0;
}

