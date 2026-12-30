// FUN_0067115b at 0067115b

int __fastcall FUN_0067115b(int param_1)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  
  bVar2 = false;
  if ((*(int *)(param_1 + 0x5c) != 0) &&
     (*(undefined4 *)(param_1 + 0xfc) = 0, *(int *)(param_1 + 0xc) != 0)) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x20800000) {
        iVar3 = FUN_0067b1c3();
        if (iVar3 < 0) {
          return iVar3;
        }
        bVar2 = (bool)(bVar2 | iVar3 == 0);
      }
      *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
    } while (*(uint *)(param_1 + 0xfc) < *(uint *)(param_1 + 0xc));
    if (bVar2) {
      FUN_0067acfb();
    }
  }
  if ((*(byte *)(param_1 + 0xcc) & 4) == 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar5;
        *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        iVar3 = FUN_00670ad9();
        if (iVar3 == 0) {
          FUN_0067acfb();
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar5;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if (((*puVar1 & 0xfff00000) == 0x50000000) && (iVar3 = FUN_0066fb3b(), iVar3 < 0)) {
          return iVar3;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
    }
    FUN_0067acfb();
    uVar5 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar5;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        uVar4 = *puVar1 & 0xfff00000;
        if (((((uVar4 == 0x10300000) || (uVar4 == 0x10500000)) || (uVar4 == 0x10600000)) ||
            ((uVar4 == 0x10700000 || (uVar4 == 0x50000000)))) && (iVar3 = FUN_0067e61f(), iVar3 < 0)
           ) {
          return iVar3;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    local_c = 0;
    do {
      if (0xf < local_c) goto LAB_0067132c;
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar4 = 0;
      bVar2 = true;
      if (uVar5 != 0) {
        do {
          *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
          iVar3 = FUN_0067b679();
          if (iVar3 < 0) {
            return iVar3;
          }
          if (iVar3 == 0) {
            bVar2 = false;
          }
          iVar3 = FUN_0064b306(*(undefined4 *)(param_1 + 0x100));
          if (iVar3 < 0) {
            return iVar3;
          }
          **(undefined4 **)(param_1 + 0x100) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
      iVar3 = FUN_0064bcae();
      if (iVar3 < 0) {
        return iVar3;
      }
      local_c = local_c + 1;
    } while (!bVar2);
    if (0xf < local_c) {
LAB_0067132c:
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar4 = 0;
      bVar2 = true;
      if (uVar5 != 0) {
        do {
          *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
          iVar3 = FUN_0067b679();
          if (iVar3 < 0) {
            return iVar3;
          }
          if (iVar3 == 0) {
            FUN_0064fe96(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x11c9,
                         "relative address refrences too deep");
            bVar2 = false;
          }
          iVar3 = FUN_0064b306(*(undefined4 *)(param_1 + 0x100));
          if (iVar3 < 0) {
            return iVar3;
          }
          **(undefined4 **)(param_1 + 0x100) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
      iVar3 = FUN_0064bcae();
      if (iVar3 < 0) {
        return iVar3;
      }
      if (!bVar2) {
        return -0x7fffbffb;
      }
    }
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar3 = FUN_00687bed();
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_0067acfb();
    iVar3 = FUN_00652326();
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  return 0;
}

