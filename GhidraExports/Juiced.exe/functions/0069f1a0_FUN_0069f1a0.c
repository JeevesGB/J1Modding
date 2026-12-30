// FUN_0069f1a0 at 0069f1a0

void FUN_0069f1a0(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int local_c;
  
  iVar3 = *param_4;
  iVar4 = *(int *)(param_1 + 0x1c8) + *(int *)(param_2 + 4);
  bVar1 = *(byte *)(iVar4 + 0x8c);
  uVar10 = (uint)bVar1;
  uVar5 = (uint)*(byte *)(iVar4 + 0x96);
  local_c = 0;
  if (0 < *(int *)(param_1 + 0x13c)) {
    param_4 = param_3;
    do {
      puVar7 = (undefined1 *)*param_4;
      puVar9 = *(undefined4 **)(iVar3 + local_c * 4);
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x70) + (int)puVar9);
      while (puVar9 < puVar6) {
        uVar2 = *puVar7;
        puVar7 = puVar7 + 1;
        if (uVar10 != 0) {
          puVar11 = puVar9;
          for (uVar8 = (uint)(bVar1 >> 2); uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar11 = CONCAT22(CONCAT11(uVar2,uVar2),CONCAT11(uVar2,uVar2));
            puVar11 = puVar11 + 1;
          }
          for (uVar8 = uVar10 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined1 *)puVar11 = uVar2;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          puVar9 = (undefined4 *)((int)puVar9 + uVar10);
        }
      }
      if (1 < uVar5) {
        FUN_00674a60(iVar3,local_c,iVar3,local_c + 1,uVar5 - 1,*(undefined4 *)(param_1 + 0x70));
      }
      local_c = local_c + uVar5;
      param_4 = param_4 + 1;
    } while (local_c < *(int *)(param_1 + 0x13c));
  }
  return;
}

