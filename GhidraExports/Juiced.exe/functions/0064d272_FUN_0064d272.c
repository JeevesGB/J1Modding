// FUN_0064d272 at 0064d272

undefined4 __thiscall FUN_0064d272(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint local_8;
  
  uVar2 = param_2[1];
  uVar5 = *param_2 & 0xfffff;
  local_8 = 0;
  if (uVar2 / uVar5 != 0) {
    puVar1 = param_2 + 2;
    iVar3 = *(int *)(param_1 + 0x14);
    param_2 = (uint *)(*puVar1 + param_4 * 4);
    piVar6 = (int *)(*puVar1 + param_3 * 4);
    do {
      if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                               *(int *)(*(int *)(iVar3 + *piVar6 * 4) + 4) * 4) + 4) & 0x40) != 0)
          && ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                 *(int *)(*(int *)(iVar3 + *param_2 * 4) + 4) * 4) + 4) & 0x40) != 0
             )) && (iVar4 = FUN_0064d1d0(*piVar6,*param_2), iVar4 == 0)) {
        return 1;
      }
      local_8 = local_8 + 1;
      param_2 = (uint *)((int *)param_2 + uVar5);
      piVar6 = piVar6 + uVar5;
    } while (local_8 < uVar2 / uVar5);
  }
  return 0;
}

