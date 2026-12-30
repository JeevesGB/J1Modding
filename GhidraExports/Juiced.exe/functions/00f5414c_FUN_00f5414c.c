// FUN_00f5414c at 00f5414c

void FUN_00f5414c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  while (local_8 = (param_2 + -1) / 2, param_3 < param_2) {
    puVar4 = &stack0x00000010;
    FUN_00f5307c(local_c,local_8);
    FUN_00f5092c(puVar4);
    iVar1 = FUN_00f5383c(puVar4);
    if (iVar1 == 0) break;
    FUN_00f5307c(local_14,local_8);
    puVar2 = (undefined4 *)FUN_00f5092c();
    FUN_00f5307c(local_10,param_2);
    puVar3 = (undefined4 *)FUN_00f5092c();
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    param_2 = local_8;
  }
  FUN_00f5307c(local_18,param_2);
  puVar3 = (undefined4 *)FUN_00f5092c();
  puVar2 = (undefined4 *)&stack0x00000010;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

