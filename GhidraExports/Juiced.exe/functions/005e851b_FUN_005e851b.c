// FUN_005e851b at 005e851b

undefined4 __fastcall FUN_005e851b(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint local_c;
  uint local_8;
  
  iVar4 = param_1[1];
  iVar10 = *param_1;
  if ((*(int *)(iVar4 + 4) != *(int *)(iVar10 + 4)) || (*(int *)(iVar10 + 0x18) != 0)) {
    return 0x80004005;
  }
  if ((((*(int *)(iVar4 + 0x68) == *(int *)(iVar10 + 0x68)) &&
       (*(int *)(iVar4 + 0x6c) == *(int *)(iVar10 + 0x6c))) &&
      (*(int *)(iVar4 + 0x70) == *(int *)(iVar10 + 0x70))) &&
     (*(int *)(iVar4 + 0x10) == *(int *)(iVar10 + 0x10))) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      uVar1 = FUN_005e751e();
      return uVar1;
    }
    if (*(int *)(iVar4 + 0x1c) != 0) {
      if (*(int **)(iVar4 + 0x38) != *(int **)(iVar10 + 0x38)) {
        iVar3 = 0x100;
        bVar13 = true;
        piVar8 = *(int **)(iVar4 + 0x38);
        piVar11 = *(int **)(iVar10 + 0x38);
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar13 = *piVar8 == *piVar11;
          piVar8 = piVar8 + 1;
          piVar11 = piVar11 + 1;
        } while (bVar13);
        if (!bVar13) goto LAB_005e861b;
      }
    }
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(*param_1 + 0x10) = 0;
    iVar4 = param_1[1];
    local_8 = 0;
    if (*(int *)(iVar4 + 0x70) != 0) {
      iVar10 = *param_1;
      uVar6 = *(uint *)(iVar4 + 0x6c);
      do {
        puVar2 = (undefined4 *)(*(int *)(param_1[1] + 100) * local_8 + *(int *)(param_1[1] + 0x20));
        puVar7 = (undefined4 *)(*(int *)(iVar10 + 100) * local_8 + *(int *)(iVar10 + 0x20));
        local_c = 0;
        if (uVar6 != 0) {
          do {
            uVar6 = *(uint *)(iVar4 + 0x74);
            puVar9 = puVar7;
            puVar12 = puVar2;
            for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar12 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar12 = puVar12 + 1;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            iVar4 = param_1[1];
            iVar10 = *param_1;
            puVar2 = (undefined4 *)((int)puVar2 + *(int *)(iVar4 + 0x60));
            puVar7 = (undefined4 *)((int)puVar7 + *(int *)(iVar10 + 0x60));
            local_c = local_c + 1;
            uVar6 = *(uint *)(iVar4 + 0x6c);
          } while (local_c < uVar6);
        }
        local_8 = local_8 + 1;
        iVar4 = param_1[1];
      } while (local_8 < *(uint *)(iVar4 + 0x70));
    }
    uVar1 = 0;
  }
  else {
LAB_005e861b:
    uVar1 = 0x80004005;
  }
  return uVar1;
}

