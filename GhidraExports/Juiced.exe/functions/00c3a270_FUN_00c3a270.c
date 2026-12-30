// FUN_00c3a270 at 00c3a270

void __fastcall FUN_00c3a270(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_00d3ae00(*(undefined4 *)(param_1 + 4));
  local_8 = *piVar2;
  puVar3 = (undefined4 *)FUN_00d3ae00(*(undefined4 *)(param_1 + 4));
  *puVar3 = *(undefined4 *)(param_1 + 4);
  puVar3 = (undefined4 *)FUN_00d3ad50(*(undefined4 *)(param_1 + 4));
  *puVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  while (local_8 != *(int *)(param_1 + 4)) {
    piVar2 = (int *)FUN_00d3ae00(local_8);
    iVar1 = *piVar2;
    FUN_00c3a530(local_8);
    deallocate(local_8,1);
    local_8 = iVar1;
  }
  return;
}

