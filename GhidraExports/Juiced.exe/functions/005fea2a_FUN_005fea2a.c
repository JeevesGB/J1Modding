// FUN_005fea2a at 005fea2a

/* WARNING: Removing unreachable block (ram,0x005fef1d) */

void __thiscall FUN_005fea2a(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  double dVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *local_44 [16];
  
  puVar7 = local_44[1];
  puVar5 = local_44[0];
  uVar6 = param_3;
  if (param_1[0x14] != 0) {
    return;
  }
  while (local_44[0] = puVar5, local_44[1] = puVar7, uVar6 != 0) {
    iVar4 = param_1[0xd];
    if (iVar4 == 0) {
      FUN_005fb3c6(*param_1,param_1 + 4,0,"internal error: stack underflow");
      param_1[0x13] = 1;
      return;
    }
    local_44[uVar6 - 1] = *(undefined4 **)(iVar4 + 8);
    param_1[0xd] = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    puVar7 = local_44[1];
    puVar5 = local_44[0];
    uVar6 = uVar6 - 1;
  }
  uVar6 = 1;
  puVar2 = param_1;
  switch(param_2) {
  case 0:
  case 6:
    break;
  case 1:
  case 2:
  case 4:
  case 5:
  case 10:
  case 0x17:
  case 0x19:
  case 0x1d:
  case 0x23:
  case 0x29:
  case 0x2a:
  case 0x2f:
  case 0x30:
    break;
  case 3:
    FUN_006483e2(puVar7,puVar5);
    break;
  case 7:
    if (param_1[0x1d] == 0) {
      param_1[0x1d] = puVar5[6];
    }
    break;
  case 8:
    goto LAB_005feafc;
  case 9:
    if (((int)param_1[0xe] < 6) || (9 < (int)param_1[0xe])) {
      pcVar8 = "instruction coissue is not supported in this shader version";
      uVar3 = 0x7eb;
      puVar2 = puVar5;
      goto LAB_005fecd6;
    }
    puVar5[0x15] = 1;
LAB_005feafc:
    FUN_005fd071(puVar5);
    break;
  case 0xb:
    iVar4 = param_1[0xe];
    if (((1 < iVar4) && (iVar4 < 6)) || ((10 < iVar4 && (iVar4 < 0xf)))) {
      puVar7[0x10] = puVar5;
      break;
    }
    pcVar8 = "instruction predication is not supported in this shader version";
    uVar3 = 0x7ec;
    puVar2 = puVar7;
    goto LAB_005fecd6;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
    local_44[0] = (undefined4 *)0x0;
    if (1 < param_3) {
      local_44[1] = (undefined4 *)0x0;
      puVar5[0xf] = puVar7;
    }
    uVar6 = 2;
    if (2 < param_3) {
      puVar5 = puVar5 + 0x11;
      do {
        puVar7 = local_44[uVar6];
        local_44[uVar6] = (undefined4 *)0x0;
        *puVar5 = puVar7;
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar6 < param_3);
    }
    break;
  case 0x15:
  case 0x16:
    local_44[0] = (undefined4 *)0x0;
    if (1 < param_3) {
      puVar5 = puVar5 + 0x11;
      do {
        puVar7 = local_44[uVar6];
        local_44[uVar6] = (undefined4 *)0x0;
        *puVar5 = puVar7;
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar6 < param_3);
    }
    break;
  case 0x18:
    if (puVar5[7] == 0) {
      uVar3 = FUN_005fcdf1(puVar7 + 4);
      puVar5[8] = uVar3;
    }
    else {
      FUN_005fb3c6(*param_1,param_1 + 4,0x7e6,"scalar registers cannot be masked");
      param_1[0x13] = 1;
      puVar5[8] = 0xf0000;
    }
    break;
  case 0x1a:
    if (puVar5[5] == 0) {
      puVar5[5] = 0xd000000;
      break;
    }
    pcVar8 = "not cannot be used with other modifiers";
    uVar3 = 0x7e2;
    goto LAB_005fecd6;
  case 0x1b:
    iVar4 = puVar5[5];
    if (iVar4 == 0) {
      puVar5[5] = 0x1000000;
      break;
    }
    if (iVar4 == 0x2000000) {
      puVar5[5] = 0x3000000;
      break;
    }
    if (iVar4 == 0x4000000) {
      puVar5[5] = 0x5000000;
      break;
    }
    if (iVar4 == 0x7000000) {
      puVar5[5] = 0x8000000;
      break;
    }
    if ((iVar4 != 0x9000000) && (iVar4 != 0xa000000)) {
      if (iVar4 == 0xb000000) {
        puVar5[5] = 0xc000000;
      }
      break;
    }
    pcVar8 = "negate and divide modifiers cannot be combined";
    uVar3 = 0x7db;
    goto LAB_005fecd6;
  case 0x1c:
    if (puVar5[6] == 1) {
      if (((int)param_1[0xe] < 6) || (9 < (int)param_1[0xe])) {
        pcVar8 = "complement is not supported in this shader version";
        uVar3 = 0x7ed;
      }
      else {
        if (puVar7[5] == 0) {
          puVar7[5] = 0x6000000;
          break;
        }
        pcVar8 = "complement cannot be used with other modifiers";
        uVar3 = 0x7dc;
      }
    }
    else {
      pcVar8 = "invalid complement expression";
      uVar3 = 0x7da;
    }
    goto LAB_005fecd6;
  case 0x1e:
    if (puVar5[7] == 0) {
      uVar3 = FUN_005fcea6(puVar7 + 4);
      puVar5[9] = uVar3;
    }
    else {
      FUN_005fb3c6(*param_1,param_1 + 4,0x7e6,"scalar registers cannot be swizzled");
      param_1[0x13] = 1;
      puVar5[9] = &DAT_00e40000;
    }
    break;
  case 0x21:
    puVar7 = (undefined4 *)0x0;
    goto LAB_005fed4c;
  case 0x22:
LAB_005fed4c:
    uVar3 = FUN_005fe488(puVar5 + 4,puVar7);
    goto LAB_005feed0;
  case 0x24:
    puVar5[6] = puVar5[6] + puVar7[6];
    if (puVar5[10] == 0) {
      puVar5[10] = puVar7[10];
      puVar7[10] = 0;
      break;
    }
    if (puVar7[10] == 0) break;
    pcVar8 = "only one address register reference allowed in a relative address expression";
    uVar3 = 0x7d9;
LAB_005fecd6:
    FUN_005fb3c6(*param_1,puVar2 + 4,uVar3,pcVar8);
    param_1[0x13] = 1;
    break;
  case 0x25:
    iVar4 = FUN_005f890c(0x2c);
    uVar3 = 0;
    if (iVar4 != 0) {
      uVar3 = 0;
      puVar5 = local_44[0];
LAB_005fedb3:
      uVar3 = FUN_0064a282(0,0,uVar3,0,puVar5);
    }
    goto LAB_005feed0;
  case 0x26:
    iVar4 = FUN_005f890c(0x2c);
    uVar3 = 0;
    if (iVar4 != 0) {
      uVar3 = local_44[0][6];
      puVar5 = (undefined4 *)0x0;
      goto LAB_005fedb3;
    }
    goto LAB_005feed0;
  case 0x27:
    iVar4 = FUN_005f890c(0x30);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00648628(param_1 + 4);
    }
    FUN_005fc4c6(iVar4);
    *(undefined4 *)(iVar4 + 0x10) = 2;
    *(undefined4 *)(iVar4 + 0x18) = 1;
    break;
  case 0x28:
    iVar4 = FUN_005f890c(0x30);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00648628(param_1 + 4);
    }
    FUN_005fc4c6(iVar4);
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x10) = 2;
    break;
  case 0x2b:
    puVar5[6] = -puVar5[6];
    break;
  case 0x2c:
  case 0x2d:
    dVar1 = (double)(int)puVar5[6];
    puVar5[4] = 5;
    if ((int)puVar5[6] < 0) {
      dVar1 = dVar1 + 4294967296.0;
    }
    goto LAB_005fee68;
  case 0x2e:
    dVar1 = (double)(int)puVar5[6];
    puVar5[4] = 5;
    if ((int)puVar5[6] < 0) {
      dVar1 = dVar1 + 4294967296.0;
    }
    goto LAB_005fee8f;
  case 0x31:
    dVar1 = *(double *)(puVar5 + 6);
LAB_005fee8f:
    dVar1 = -dVar1;
LAB_005fee68:
    *(double *)(puVar5 + 6) = dVar1;
    break;
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
    iVar4 = FUN_005f890c(0x60);
    if (iVar4 == 0) {
LAB_005feece:
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0064a1fb(param_1 + 4,param_1[0x10],param_1[0x11],param_1[0x12]);
    }
    goto LAB_005feed0;
  case 0x3d:
  case 0x3e:
  case 0x3f:
    iVar4 = FUN_005f890c(0x30);
    if (iVar4 == 0) goto LAB_005feece;
    uVar3 = FUN_00648628(param_1 + 4);
LAB_005feed0:
    FUN_005fc4c6(uVar3);
  }
  if (param_1[0x14] == 0) {
    iVar4 = FUN_005f890c(0x14);
    if (iVar4 != 0) {
      FUN_00418a15();
      return;
    }
    FUN_005fb3c6(*param_1,param_1 + 4,0,"internal error: out of memory");
    param_1[0x14] = 1;
    param_1[0x13] = 1;
  }
  return;
}

