// FUN_005e751e at 005e751e

undefined4 __fastcall FUN_005e751e(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  
  iVar4 = *param_1;
  if (((*(uint *)(iVar4 + 0x48) | *(uint *)(iVar4 + 0x44) | *(uint *)(iVar4 + 0x3c) |
       *(uint *)(iVar4 + 0x40)) & 3) != 0) {
    return 0x80004005;
  }
  iVar1 = param_1[1];
  if (((*(uint *)(iVar1 + 0x48) | *(uint *)(iVar1 + 0x44) | *(uint *)(iVar1 + 0x40) |
       *(uint *)(iVar1 + 0x3c)) & 3) == 0) {
    iVar1 = *(int *)(param_1[1] + 4);
    if (iVar1 == 0x31545844) {
      local_8 = 8;
    }
    else {
      if ((((iVar1 != 0x32545844) && (iVar1 != 0x33545844)) && (iVar1 != 0x34545844)) &&
         (iVar1 != 0x35545844)) goto LAB_005e7563;
      local_8 = 0x10;
    }
    iVar1 = param_1[1];
    uVar5 = (*(uint *)(iVar1 + 0x68) >> 2) * local_8;
    local_10 = 0;
    puVar6 = (undefined4 *)
             ((*(uint *)(iVar1 + 0x40) >> 2) * *(int *)(iVar1 + 0x60) +
              *(int *)(iVar1 + 100) * *(int *)(iVar1 + 0x4c) +
              (*(uint *)(iVar1 + 0x3c) >> 2) * local_8 + *(int *)(iVar1 + 0x20));
    local_c = (undefined4 *)
              ((*(uint *)(iVar4 + 0x40) >> 2) * *(int *)(iVar4 + 0x60) +
               *(int *)(iVar4 + 100) * *(int *)(iVar4 + 0x4c) +
               (*(uint *)(iVar4 + 0x3c) >> 2) * local_8 + *(int *)(iVar4 + 0x20));
    if (*(int *)(param_1[1] + 0x70) != 0) {
      uVar3 = *(uint *)(param_1[1] + 0x6c);
      do {
        local_8 = 0;
        puVar8 = local_c;
        puVar10 = puVar6;
        if (uVar3 != 0) {
          do {
            local_8 = local_8 + 4;
            puVar7 = puVar8;
            puVar9 = puVar10;
            for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar9 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar9 = puVar9 + 1;
            }
            for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
              *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
              puVar7 = (undefined4 *)((int)puVar7 + 1);
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
            puVar10 = (undefined4 *)((int)puVar10 + *(int *)(param_1[1] + 0x60));
            puVar8 = (undefined4 *)((int)puVar8 + *(int *)(*param_1 + 0x60));
            uVar3 = *(uint *)(param_1[1] + 0x6c);
          } while (local_8 < uVar3);
        }
        local_c = (undefined4 *)((int)local_c + *(int *)(*param_1 + 100));
        puVar6 = (undefined4 *)((int)puVar6 + *(int *)(param_1[1] + 100));
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(param_1[1] + 0x70));
    }
    uVar2 = 0;
  }
  else {
LAB_005e7563:
    uVar2 = 0x80004005;
  }
  return uVar2;
}

