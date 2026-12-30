// FUN_00d9c000 at 00d9c000

int FUN_00d9c000(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [24];
  int local_8;
  
  if ((param_1 != 0) && (local_8 = FUN_00d9c0c0(param_1), local_8 != 0)) {
    *(int *)(local_8 + 0x10) = *(int *)(local_8 + 0x10) + 1;
    return local_8;
  }
  uVar1 = FUN_00d9c080(param_1);
  FUN_00d9ca90(uVar1);
  uVar1 = 1;
  puVar3 = local_24;
  FUN_00d9ca30(local_20);
  FID_conflict_operator_(puVar3,uVar1);
  iVar2 = FUN_00d9fbe0();
  return iVar2;
}

