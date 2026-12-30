// FUN_0069be70 at 0069be70

void FUN_0069be70(void)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int local_14;
  int local_8;
  
  iVar1 = *(int *)(in_EAX + 0x140);
  local_14 = *(int *)(in_EAX + 0x24);
  if (0 < local_14) {
    piVar8 = *(int **)(*(int *)(in_EAX + 0x1ac) + 0x3c);
    piVar5 = (int *)(*(int *)(in_EAX + 0xdc) + 0xc);
    iVar6 = *(int *)(*(int *)(in_EAX + 0x1ac) + 0x38) - (int)piVar8;
    do {
      local_8 = (piVar5[6] * *piVar5) / iVar1;
      puVar7 = (undefined4 *)*piVar8;
      if (0 < local_8) {
        puVar2 = puVar7 + (iVar1 + 2) * local_8;
        puVar4 = puVar7 + -local_8;
        puVar9 = puVar7 + (iVar1 + 1) * local_8;
        iVar3 = *(int *)(iVar6 + (int)piVar8) - (int)puVar7;
        do {
          *(undefined4 *)(iVar3 + (int)puVar4) = *(undefined4 *)(iVar3 + (int)puVar9);
          *puVar4 = *puVar9;
          *(undefined4 *)(iVar3 + (int)puVar2) = *(undefined4 *)(iVar3 + (int)puVar7);
          *puVar2 = *puVar7;
          puVar9 = puVar9 + 1;
          puVar4 = puVar4 + 1;
          puVar7 = puVar7 + 1;
          puVar2 = puVar2 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      piVar8 = piVar8 + 1;
      piVar5 = piVar5 + 0x15;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}

