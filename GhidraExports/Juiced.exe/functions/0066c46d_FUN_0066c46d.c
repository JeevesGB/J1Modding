// FUN_0066c46d at 0066c46d

int __fastcall FUN_0066c46d(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((*(byte *)(param_1 + 0xcc) & 4) != 0) {
    FUN_0064fd0b();
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar3;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if ((*puVar1 & 0xfff00000) == 0x10000000) {
          FUN_0067be08();
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xc));
    }
    FUN_0064fd24();
    if ((*(byte *)(param_1 + 0xcc) & 4) != 0) goto LAB_0066c7cd;
  }
  uVar3 = 0;
  iVar4 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x10100000) {
        iVar4 = FUN_006864fa(1);
LAB_0066c52c:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (((uVar2 == 0x20000000) || (uVar2 == 0x20100000)) || (uVar2 == 0x30000000)) {
          iVar4 = FUN_0067c7e6();
          FUN_0067acfb();
          goto LAB_0066c52c;
        }
        iVar4 = 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x30000000) {
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_0067be8b(0,0,0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_0067c487(0,0,0);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        iVar4 = 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  iVar4 = FUN_00650cc5();
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_0067acfb();
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if ((uVar2 == 0x20000000) || (uVar2 == 0x70b00000)) {
        iVar4 = FUN_0067c7e6();
        FUN_0067acfb();
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x10500000) {
        iVar4 = FUN_0067b97f();
LAB_0066c687:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (uVar2 == 0x10f00000) {
          iVar4 = FUN_0067ed03();
          goto LAB_0066c687;
        }
        if (uVar2 == 0x20400000) {
          iVar4 = FUN_00681186();
          if (iVar4 != 0) {
            iVar4 = FUN_006865b4(1);
            goto LAB_0066c687;
          }
        }
        else if ((uVar2 == 0x30000000) && (iVar4 = FUN_00681804(), iVar4 != 0)) {
          iVar4 = FUN_006818d6();
          goto LAB_0066c687;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  iVar4 = FUN_00650cc5();
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_0067acfb();
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x20500000) {
        iVar4 = FUN_00680b83();
LAB_0066c71a:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (uVar2 == 0x50000000) {
          iVar4 = FUN_00681446();
          goto LAB_0066c71a;
        }
        if (uVar2 == 0x70300000) {
          iVar4 = FUN_00681e7f(0);
          goto LAB_0066c71a;
        }
        if ((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) {
          iVar4 = FUN_0067f044();
          goto LAB_0066c71a;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x70300000) {
        FUN_00687a64();
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x70300000) {
        iVar4 = FUN_00681e7f(0);
LAB_0066c7c1:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else if ((((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) || (uVar2 == 0x73700000)) ||
              (uVar2 == 0x73800000)) {
        iVar4 = FUN_0067f2f4();
        goto LAB_0066c7c1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
LAB_0066c7cd:
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x50300000) && (iVar4 = FUN_0067b3bc(), iVar4 < 0)) {
        return iVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  iVar4 = FUN_00650cc5();
  if (((-1 < iVar4) && (iVar4 = FUN_00659650(), -1 < iVar4)) &&
     ((iVar4 = FUN_0064bcae(), -1 < iVar4 && (iVar4 = FUN_00652326(), -1 < iVar4)))) {
    FUN_0067acfb();
    iVar4 = 0;
  }
  return iVar4;
}

