// FUN_00522820 at 00522820

void FUN_00522820(void)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *puVar4;
  
  (**(code **)(**(int **)(in_EAX + 8) + 4))(*(undefined4 *)(in_EAX + 4));
  iVar1 = (**(code **)(**(int **)(in_EAX + 8) + 4))(*(undefined4 *)(in_EAX + 4));
  uVar3 = *(uint *)(&DAT_00718518 + *(int *)(*(int *)(iVar1 + 0x10) + 4 + unaff_EBX * 0x10) * 4);
  puVar4 = *(undefined4 **)(*(int *)(in_EAX + 0xc) + unaff_EBX * 4);
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)unaff_ESI;
    unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return;
}

