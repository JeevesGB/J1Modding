// FUN_0065f948 at 0065f948

int __fastcall FUN_0065f948(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  iVar2 = param_1;
  if (((*(byte *)(param_1 + 0x70) & 0x40) == 0) && (iVar2 = FUN_0065f433(), iVar2 < 0)) {
    return iVar2;
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x11400000) {
        iVar2 = FUN_0067f50c();
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        iVar2 = 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  if ((*(byte *)(param_1 + 0xcc) & 4) != 0) {
    FUN_0064fd0b();
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = local_8;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if ((*puVar1 & 0xfff00000) == 0x10000000) {
          FUN_0067be08();
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
    FUN_0064fd24();
    if ((*(byte *)(param_1 + 0xcc) & 4) != 0) goto LAB_0065fe54;
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x10100000) {
        iVar2 = FUN_006864fa(1);
LAB_0065fa7a:
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        if (((uVar3 == 0x20000000) || (uVar3 == 0x20100000)) || (uVar3 == 0x30000000)) {
          iVar2 = FUN_0067c7e6();
          FUN_0067acfb();
          goto LAB_0065fa7a;
        }
        iVar2 = 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  if (((*(byte *)(param_1 + 0x6c) & 0x80) != 0) && ((*(byte *)(param_1 + 0x71) & 1) != 0)) {
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = local_8;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if ((*puVar1 & 0xfff00000) == 0x30000000) {
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_0067be8b(0,0,0);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_0067c487(0,0,0);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        else {
          iVar2 = 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
    iVar2 = FUN_00650cc5();
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_0067acfb();
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = local_8;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        uVar3 = *puVar1 & 0xfff00000;
        if (uVar3 == 0x20000000) {
LAB_0065fb7f:
          iVar2 = FUN_0067c7e6();
          FUN_0067acfb();
LAB_0065fb8f:
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        else {
          if (uVar3 == 0x30000000) {
            iVar2 = FUN_00681804();
            if (iVar2 < 0) {
              return iVar2;
            }
            iVar2 = FUN_006818d6();
            goto LAB_0065fb8f;
          }
          if (uVar3 == 0x70b00000) goto LAB_0065fb7f;
          iVar2 = 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x10500000) {
        if ((*(uint *)(param_1 + 200) & 0xffff) < 0x200) goto LAB_0065fc52;
        iVar2 = FUN_0067b97f();
      }
      else if (uVar3 == 0x10f00000) {
        iVar2 = FUN_0067e90d();
      }
      else if (uVar3 == 0x11400000) {
        iVar2 = FUN_0067f50c();
      }
      else if (uVar3 == 0x20100000) {
        if ((*(uint *)(param_1 + 200) & 0xffff) < 0x200) goto LAB_0065fc52;
        iVar2 = FUN_00681711();
      }
      else if (uVar3 == 0x20400000) {
        if ((*(byte *)(param_1 + 0x6c) & 0x20) != 0) {
          iVar2 = FUN_00681186();
        }
        if (iVar2 == 1) {
          iVar2 = FUN_006865b4(1);
        }
      }
      else {
LAB_0065fc52:
        iVar2 = 1;
      }
      local_8 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar2 = 1;
        do {
          *(uint *)(param_1 + 0xfc) = local_8;
          puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
          *(uint **)(param_1 + 0x100) = puVar1;
          if ((*puVar1 & 0xfff00000) == 0x70000000) {
            FUN_0068653a();
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0xc));
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  iVar2 = FUN_00650cc5();
  if (iVar2 < 0) {
    return iVar2;
  }
  FUN_0067acfb();
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x20500000) {
        iVar2 = FUN_00680b83();
LAB_0065fd76:
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        if (uVar3 == 0x50000000) {
          if ((*(byte *)(param_1 + 0x6c) & 0x20) != 0) {
            iVar2 = FUN_00681446();
          }
          goto LAB_0065fd76;
        }
        if (uVar3 == 0x70300000) {
          iVar2 = FUN_00681e7f(1);
          goto LAB_0065fd76;
        }
        if ((uVar3 == 0x73500000) || (uVar3 == 0x73600000)) {
          iVar2 = FUN_0067f044();
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_0067f192();
          goto LAB_0065fd76;
        }
        if ((uVar3 == 0x74600000) || (uVar3 == 0x74700000)) {
          iVar2 = FUN_006806bb();
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_00680809();
          goto LAB_0065fd76;
        }
        iVar2 = 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 < 0x74400001) {
        if (uVar3 == 0x74400000) {
LAB_0065fdf3:
          iVar2 = FUN_0068096b();
        }
        else {
          if (((uVar3 != 0x73500000) && (uVar3 != 0x73600000)) &&
             ((uVar3 != 0x73700000 && (uVar3 != 0x73800000)))) goto LAB_0065fe07;
          iVar2 = FUN_0067f2f4();
        }
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else if (((uVar3 == 0x74500000) || (uVar3 == 0x74600000)) || (uVar3 == 0x74700000))
      goto LAB_0065fdf3;
LAB_0065fe07:
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x73700000) && (iVar2 = FUN_0067ef5d(), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
LAB_0065fe54:
  FUN_0067acfb();
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if ((uVar3 == 0x74600000) || (uVar3 == 0x74700000)) {
        iVar2 = FUN_006806bb();
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_00680809();
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar4 = *puVar1 & 0xfff00000;
      if ((((uVar4 == 0x74400000) || (uVar4 == 0x74500000)) || (uVar4 == 0x74600000)) ||
         (uVar4 == 0x74700000)) {
        FUN_0068096b();
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x20900000) && (iVar2 = FUN_0067fe9d(), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x20900000) && (iVar2 = FUN_0067f9c3(), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x11400000) && (iVar2 = FUN_0067b05b(), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x70300000) && (iVar2 = FUN_00681e7f(0), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if ((((uVar3 == 0x10300000) || (uVar3 == 0x10500000)) || (uVar3 == 0x10600000)) ||
         ((uVar3 == 0x10700000 || (uVar3 == 0x50000000)))) {
        iVar2 = FUN_0067e61f();
LAB_00660077:
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else if (uVar3 == 0x70300000) {
        iVar2 = FUN_00687a64();
        goto LAB_00660077;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  iVar2 = FUN_00650cc5();
  if (((-1 < iVar2) && (iVar2 = FUN_00659650(), -1 < iVar2)) &&
     ((iVar2 = FUN_0064bcae(), -1 < iVar2 && (iVar2 = FUN_00652326(), -1 < iVar2)))) {
    FUN_0067acfb();
    iVar2 = 0;
  }
  return iVar2;
}

