// FUN_006609b1 at 006609b1

undefined4 __fastcall FUN_006609b1(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  uint uVar8;
  int *piVar9;
  int local_c;
  uint local_8;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + 0x1c) * 4) + 0x48);
  if (iVar1 == -1) {
    return 1;
  }
  puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + iVar1 * 4);
  uVar8 = *puVar2 & 0xfff00000;
  if ((uVar8 != 0x10000000) && (uVar8 != 0x50000000)) {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  local_c = -1;
  iVar3 = *(int *)(iVar1 + 0x18);
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
  iVar5 = *(int *)(iVar4 + 0x48);
  if ((((iVar5 != -1) && (*(int *)(iVar4 + 0x3c) == 0)) &&
      (puVar6 = *(uint **)(*(int *)(param_1 + 0x18) + iVar5 * 4),
      (*puVar6 & 0xfff00000) == 0x10000000)) && (local_8 = 0, puVar6[1] != 0)) {
    do {
      if (*(int *)(puVar6[4] + local_8 * 4) == iVar3) {
        local_c = *(int *)(local_8 * 4 + puVar6[2]);
      }
      local_8 = local_8 + 1;
    } while (local_8 < puVar6[1]);
  }
  bVar7 = false;
  if (uVar8 == 0x10000000) {
    uVar8 = 0;
    if (puVar2[1] == 0) {
      return 1;
    }
    do {
      iVar4 = *(int *)(puVar2[2] + uVar8 * 4);
      if ((iVar4 == iVar3) && (*(int *)(puVar2[4] + uVar8 * 4) == *(int *)(iVar1 + 0x1c))) {
        bVar7 = true;
      }
      if ((iVar4 == local_c) && (*(int *)(puVar2[4] + uVar8 * 4) == *(int *)(iVar1 + 0x1c))) {
        bVar7 = true;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < puVar2[1]);
  }
  else {
    uVar8 = puVar2[1];
    if (uVar8 == 0) {
      return 1;
    }
    piVar9 = (int *)puVar2[4];
    do {
      if (local_c == *piVar9) {
        bVar7 = true;
      }
      piVar9 = piVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (!bVar7) {
    return 1;
  }
  **(undefined4 **)(param_1 + 0x100) = 0x72e00003;
  *(undefined4 *)(*(int *)(param_1 + 0x100) + 4) = 6;
  iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
  iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0x14);
  iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x18);
  return 0;
}

