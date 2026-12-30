// FUN_0069bf50 at 0069bf50

void FUN_0069bf50(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int local_8;
  
  iVar2 = *(int *)(in_EAX + 0x24);
  iVar3 = *(int *)(in_EAX + 0x1ac);
  local_8 = 0;
  if (0 < iVar2) {
    iVar4 = *(int *)(in_EAX + 0x140);
    iVar5 = *(int *)(iVar3 + 0x40);
    piVar9 = (int *)(*(int *)(in_EAX + 0xdc) + 0xc);
    do {
      uVar8 = piVar9[6] * *piVar9;
      iVar6 = (int)uVar8 / iVar4;
      uVar10 = (uint)piVar9[8] % uVar8;
      if ((uint)piVar9[8] % uVar8 == 0) {
        uVar10 = uVar8;
      }
      if (local_8 == 0) {
        *(int *)(iVar3 + 0x48) = (int)(uVar10 - 1) / iVar6 + 1;
      }
      iVar6 = iVar6 * 2;
      if (0 < iVar6) {
        puVar1 = (undefined4 *)
                 (*(int *)(*(int *)(iVar3 + 0x38 + iVar5 * 4) + local_8 * 4) + uVar10 * 4);
        puVar7 = puVar1;
        do {
          *puVar7 = puVar1[-1];
          puVar7 = puVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      local_8 = local_8 + 1;
      piVar9 = piVar9 + 0x15;
    } while (local_8 < iVar2);
  }
  return;
}

