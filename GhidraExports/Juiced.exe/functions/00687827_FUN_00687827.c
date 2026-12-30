// FUN_00687827 at 00687827

int __fastcall FUN_00687827(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  
  iVar3 = 1;
  local_8 = 1;
  if (((((**(uint **)(param_1 + 0x100) & 0xfff00000) != 0x20500000) ||
       ((iVar1 = *(int *)(*(int *)(param_1 + 0x14) +
                         *(int *)((*(uint **)(param_1 + 0x100))[2] +
                                 (**(uint **)(param_1 + 0x100) & 0xfffff) * 4) * 4),
        (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 5) & 1) != 0 &&
        (*(double *)(iVar1 + 0x20) == -1.0)))) &&
      (puVar2 = (undefined4 *)
                FUN_00683b8e(**(uint **)(param_1 + 0x100) & 0xfffff | 0x20400000,
                             *(uint **)(param_1 + 0x100),0,2,1), iVar3 = local_8,
      puVar2 != (undefined4 *)0x0)) && (iVar3 = FUN_0068769f(puVar2), iVar3 == 0)) {
    *puVar2 = 0;
  }
  return iVar3;
}

