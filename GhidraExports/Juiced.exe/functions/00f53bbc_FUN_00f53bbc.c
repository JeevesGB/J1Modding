// FUN_00f53bbc at 00f53bbc

void FUN_00f53bbc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = FUN_00f530ac(&param_1);
  if (iVar1 < 0x29) {
    FUN_00f53e4c(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_00f530ac(&param_1);
    local_8 = (int)(iVar1 + 1 + (iVar1 + 1 >> 0x1f & 7U)) >> 3;
    puVar2 = (undefined4 *)FUN_00f5307c(local_c,local_8 << 1);
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_00f5307c(local_10,local_8);
    FUN_00f53e4c(param_1,*puVar2,uVar4);
    puVar2 = (undefined4 *)FUN_00f5307c(local_14,local_8);
    uVar4 = *puVar2;
    uVar3 = param_2;
    puVar2 = (undefined4 *)FID_conflict_operator_(local_18,local_8);
    FUN_00f53e4c(*puVar2,uVar3,uVar4);
    uVar3 = param_3;
    puVar2 = (undefined4 *)FID_conflict_operator_(local_1c,local_8);
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FID_conflict_operator_(local_20,local_8 << 1);
    FUN_00f53e4c(*puVar2,uVar4,uVar3);
    puVar2 = (undefined4 *)FID_conflict_operator_(local_24,local_8);
    uVar4 = *puVar2;
    uVar3 = param_2;
    puVar2 = (undefined4 *)FUN_00f5307c(local_28,local_8);
    FUN_00f53e4c(*puVar2,uVar3,uVar4);
  }
  return;
}

