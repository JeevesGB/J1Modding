// FUN_0069ee40 at 0069ee40

void FUN_0069ee40(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_8;
  
  iVar2 = (int)param_1;
  puVar3 = (undefined4 *)(*(code *)**(undefined4 **)((int)param_1 + 4))(param_1,1,0x54);
  iVar4 = *(int *)((int)param_1 + 0x24);
  iVar1 = *(int *)((int)param_1 + 0xdc);
  iVar5 = 0;
  *(undefined4 **)((int)param_1 + 0x1c4) = puVar3;
  *puVar3 = FUN_0069eae0;
  if (0 < iVar4) {
    local_8 = (undefined4 *)(iVar1 + 0x50);
    param_1 = puVar3 + 0xb;
    do {
      puVar3 = (undefined4 *)(*(code *)**(undefined4 **)(iVar2 + 4))(iVar2,1,0x100);
      *local_8 = puVar3;
      for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *param_1 = 0xffffffff;
      param_1 = param_1 + 1;
      iVar5 = iVar5 + 1;
      local_8 = local_8 + 0x15;
    } while (iVar5 < *(int *)(iVar2 + 0x24));
  }
  return;
}

