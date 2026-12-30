// FUN_0066c84b at 0066c84b

int __fastcall FUN_0066c84b(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x220) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x224) = 0xffffffff;
  uVar8 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint *)(param_1 + 0xfc) = uVar8;
      *(undefined4 *)(param_1 + 0x100) = *puVar1;
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar2 = (uint *)*puVar1;
      *(uint **)(param_1 + 0x100) = puVar2;
      uVar4 = *puVar2 & 0xfff00000;
      if (((uVar4 == 0x20300000) || (uVar4 == 0x20200000)) && (*(int *)(param_1 + 0x220) == -1)) {
        uVar5 = FUN_0064b154(&DAT_006d1704,0x311,1,4);
        uVar6 = FUN_0064b1ad(uVar5,0,0,0);
        *(undefined4 *)(param_1 + 0x220) = uVar6;
        uVar5 = FUN_0064b1ad(uVar5,0,1,0x3ff0000000000000);
        *(undefined4 *)(param_1 + 0x224) = uVar5;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  if (((*(byte *)(param_1 + 0xcc) & 4) == 0) && (uVar8 = 0, *(int *)(param_1 + 0xc) != 0)) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar2;
      uVar4 = *puVar2;
      uVar7 = uVar4 & 0xfff00000;
      if (((uVar7 == 0x10300000) || ((uVar7 == 0x10500000 || (uVar7 == 0x10600000)))) ||
         (uVar7 == 0x10700000)) {
LAB_0066c975:
        local_8 = FUN_0067e61f();
LAB_0066c97f:
        if (local_8 < 0) {
          return local_8;
        }
      }
      else {
        if (uVar7 == 0x50000000) {
          if (2 < (uVar4 & 0xfffff)) goto LAB_0066c975;
          goto LAB_0066c97f;
        }
        local_8 = 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  uVar8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
      if ((((*(int *)(iVar3 + 0x54) == -1) &&
           ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) & 1) != 0))
          && (*(uint *)(param_1 + 0x224) != uVar8)) && (*(uint *)(param_1 + 0x220) != uVar8)) {
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x74);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 8));
  }
  return 0;
}

