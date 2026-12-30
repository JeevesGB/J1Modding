// FUN_00f5405c at 00f5405c

void FUN_00f5405c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 auStack_81c [254];
  undefined4 uStack_424;
  undefined1 *puStack_420;
  undefined4 uStack_41c;
  undefined1 local_410 [4];
  undefined1 local_40c [4];
  undefined1 local_408 [4];
  undefined4 local_404 [256];
  
  uStack_41c = 1;
  puStack_420 = local_408;
  uStack_424 = 0xf54078;
  FID_conflict_operator_();
  uStack_41c = 0xf5407f;
  puVar1 = (undefined4 *)FUN_00f5092c();
  puVar3 = local_404;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_41c = param_1;
  puStack_420 = (undefined1 *)0xf54097;
  uStack_41c = FUN_00f53cfc();
  puVar1 = local_404;
  puVar3 = auStack_81c;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FID_conflict_operator_(local_40c,1);
  uVar4 = *puVar1;
  puVar1 = (undefined4 *)FID_conflict_operator_(local_410,1);
  FUN_00f5420c(param_1,*puVar1,uVar4);
  return;
}

