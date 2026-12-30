// FUN_004fa000 at 004fa000

void FUN_004fa000(int param_1)

{
  int iVar1;
  int unaff_EBX;
  undefined1 *puVar2;
  undefined1 local_40 [64];
  
  if ((*(int *)(param_1 + 0x48) != 0) && (*(int *)(unaff_EBX + 0x2c) != 0)) {
    FUN_004fa0c0();
    iVar1 = **(int **)(unaff_EBX + 8);
    FUN_00429e20();
    (**(code **)(iVar1 + 0x20))();
    puVar2 = local_40;
    (**(code **)(**(int **)(unaff_EBX + 8) + 0x38))(puVar2);
    iVar1 = (**(code **)(**(int **)(unaff_EBX + 8) + 8))(*(undefined4 *)(unaff_EBX + 0x2c));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 100) = 1;
      *(undefined4 *)(param_1 + 0x48) = 0;
      FUN_00401580();
      *(undefined4 *)(unaff_EBX + 0x2c) = 0;
      FUN_004fdc70(*(undefined4 *)(unaff_EBX + 0xc));
      FUN_004fa09c(puVar2);
      return;
    }
    FUN_00401580();
    FUN_00401320();
    return;
  }
  return;
}

