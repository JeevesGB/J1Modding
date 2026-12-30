// FUN_004cf540 at 004cf540

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004cf540(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint3 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *local_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 *local_30;
  int *local_2c;
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x3c);
  local_2c = (int *)(param_1 + 0x104);
  local_30 = (undefined4 *)(param_1 + 0x158);
  local_3c = (int *)(param_1 + 0x70);
  local_38 = 1;
  do {
    FUN_0059c000("fade%d",local_38);
    if ((local_24[0] != '\0') &&
       (piVar7 = *(int **)(param_2 + 0x5c), piVar7 != *(int **)(param_2 + 0x60))) {
      do {
        iVar5 = *piVar7;
        iVar4 = FUN_005cbe06(iVar5 + 0x38,local_24);
        if (iVar4 == 0) goto LAB_004cf5e5;
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_2 + 0x60));
    }
    iVar5 = 0;
LAB_004cf5e5:
    local_3c[9] = iVar5;
    *(undefined4 *)(iVar5 + 0x58) = 1;
    FUN_0059c000("logo%d",local_38);
    if ((local_24[0] != '\0') &&
       (piVar7 = *(int **)(param_2 + 0x5c), piVar7 != *(int **)(param_2 + 0x60))) {
      do {
        iVar5 = *piVar7;
        iVar4 = FUN_005cbe06(iVar5 + 0x38,local_24);
        if (iVar4 == 0) goto LAB_004cf639;
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_2 + 0x60));
    }
    iVar5 = 0;
LAB_004cf639:
    *local_3c = iVar5;
    FUN_0059c000("meter%d",local_38);
    if ((local_24[0] != '\0') &&
       (piVar7 = *(int **)(param_2 + 0x5c), piVar7 != *(int **)(param_2 + 0x60))) {
      do {
        iVar5 = *piVar7;
        iVar4 = FUN_005cbe06(iVar5 + 0x38,local_24);
        if (iVar4 == 0) goto LAB_004cf685;
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_2 + 0x60));
    }
    iVar5 = 0;
LAB_004cf685:
    local_3c[0x12] = iVar5;
    FUN_0059c000("val%d",local_38);
    if ((local_24[0] != '\0') &&
       (piVar7 = *(int **)(param_2 + 0x5c), piVar7 != *(int **)(param_2 + 0x60))) {
      do {
        iVar5 = *piVar7;
        iVar4 = FUN_005cbe06(iVar5 + 0x38,local_24);
        if (iVar4 == 0) goto LAB_004cf6d6;
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_2 + 0x60));
    }
    iVar5 = 0;
LAB_004cf6d6:
    local_3c[0x1b] = iVar5;
    iStack_34 = 0;
    do {
      iVar5 = iStack_34 + 1;
      FUN_0059c000("comp%d%d",local_38,iVar5);
      if ((local_24[0] != '\0') &&
         (piVar7 = *(int **)(param_2 + 0x5c), piVar7 != *(int **)(param_2 + 0x60))) {
        do {
          iVar4 = *piVar7;
          iVar6 = FUN_005cbe06(iVar4 + 0x38,local_24);
          if (iVar6 == 0) goto LAB_004cf75e;
          piVar7 = piVar7 + 1;
        } while (piVar7 != *(int **)(param_2 + 0x60));
      }
      iVar4 = 0;
LAB_004cf75e:
      *local_2c = iVar4;
      *(undefined4 *)(iVar4 + 0x58) = 1;
      iVar4 = *local_2c;
      local_30[-1] = *(undefined4 *)(iVar4 + 0xa4);
      *local_30 = *(undefined4 *)(iVar4 + 0xa8);
      local_2c[0x36] = 0;
      local_2c[0x4a] = (int)-((float)iStack_34 * 0.1 + (float)local_38 * 0.2);
      local_30 = local_30 + 2;
      local_2c = local_2c + 1;
      iStack_34 = iVar5;
    } while (iVar5 < 2);
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
  } while (local_38 < 9);
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"Respect_Icon");
      if (iVar4 == 0) goto LAB_004cf805;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cf805:
  *(float *)(param_1 + 0x21c) =
       (*(float *)(iVar5 + 0x94) * 0.5 + *(float *)(iVar5 + 0xa4)) -
       *(float *)(*(int *)(param_1 + 0x104) + 0x94) * 0.5;
  *(float *)(param_1 + 0x220) =
       (*(float *)(iVar5 + 0x98) * 0.5 + *(float *)(iVar5 + 0xa8)) -
       *(float *)(*(int *)(param_1 + 0x104) + 0x98) * 0.5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"counter");
      if (iVar4 == 0) goto LAB_004cf881;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cf881:
  *(int *)(param_1 + 0x44) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,&DAT_006f3f98);
      if (iVar4 == 0) goto LAB_004cf8b1;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cf8b1:
  *(int *)(param_1 + 0x40) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"comment");
      if (iVar4 == 0) goto LAB_004cf8e5;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cf8e5:
  *(int *)(param_1 + 0x3c) = iVar5;
  *(undefined4 *)(iVar5 + 0x128) = 1;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"attendtitle");
      if (iVar4 == 0) goto LAB_004cf921;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cf921:
  *(int *)(param_1 + 0x4c) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"racetitle");
      if (iVar4 == 0) goto LAB_004cf951;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cf951:
  *(int *)(param_1 + 0x50) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"illegaltitle");
      if (iVar4 == 0) goto LAB_004cf981;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cf981:
  *(int *)(param_1 + 0x54) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"hosttitle");
      if (iVar4 == 0) goto LAB_004cf9b1;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cf9b1:
  *(int *)(param_1 + 0x58) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,&DAT_006f4a38);
      if (iVar4 == 0) goto LAB_004cf9e1;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cf9e1:
  *(int *)(param_1 + 0x5c) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,&DAT_006f4a30);
      if (iVar4 == 0) goto LAB_004cfa11;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cfa11:
  *(int *)(param_1 + 0x60) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,&DAT_006f4a28);
      if (iVar4 == 0) goto LAB_004cfa41;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cfa41:
  *(int *)(param_1 + 100) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,&DAT_006f4a20);
      if (iVar4 == 0) goto LAB_004cfa71;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cfa71:
  *(int *)(param_1 + 0x68) = iVar5;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"Respect_Icon");
      if (iVar4 == 0) goto LAB_004cfaa1;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_004cfaa1:
  iVar4 = DAT_00727c20;
  *(int *)(param_1 + 0x26c) = iVar5;
  *(undefined4 *)(param_1 + 0x270) = 0x40000000;
  fVar1 = *(float *)(*(int *)(iVar4 + 0x34) + 0x30);
  *(float *)(param_1 + 0x274) = fVar1;
  if (fVar1 <= 0.0) {
    FUN_0059c000(&DAT_006ee9c4,(int)ROUND(fVar1));
    uVar3 = 0xff3200;
  }
  else {
    FUN_0059c000(&DAT_006f0798,(int)ROUND(fVar1));
    uVar3 = 0x32ff00;
  }
  iVar5 = *(int *)(param_1 + 0x44);
  local_38 = CONCAT31(uVar3 >> 8,0x32);
  local_38 = CONCAT13(0xff,(undefined3)local_38);
  *(int *)(iVar5 + 0x11c) = local_38;
  *(int *)(iVar5 + 0x150) = local_38;
  iVar5 = *(int *)(param_1 + 0x44);
  FUN_0049a580();
  iVar5 = *(int *)(iVar5 + 0x108);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(iVar5 + 0x18) = 1;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
  }
  local_38 = 0;
  if (0 < *(int *)(iVar2 + 800)) {
    puVar8 = (undefined4 *)(iVar2 + 400);
    do {
      *(undefined4 *)(param_1 + 0x10) = puVar8[-100];
      *(undefined4 *)(param_1 + 0x14) = puVar8[-0x32];
      *(undefined4 *)(param_1 + 0x18) = *puVar8;
      *(undefined4 *)(param_1 + 0x1c) = puVar8[0x32];
      iVar5 = -1;
      iVar4 = *(int *)(param_1 + 0x10);
      if ((-1 < iVar4) && (iVar4 < 0x14)) {
        iVar5 = 0;
      }
      if (iVar4 == 0xd) {
        iVar5 = 1;
LAB_004cfc44:
        iVar5 = iVar5 + (int)ROUND(*(float *)(param_1 + 0x18)) * 2;
        *(undefined4 *)(param_1 + 0x1d4 + iVar5 * 4) = *(undefined4 *)(param_1 + 0x14);
        if (*(float *)(param_1 + 0x14) < 0.0) {
          FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(param_1 + 0x14)));
          iStack_34 = 0xffff3232;
          local_30 = (undefined4 *)iStack_34;
        }
        else {
          FUN_0059c000(&DAT_006f0798,(int)ROUND(*(float *)(param_1 + 0x14)));
          local_30 = (undefined4 *)0xff32ff32;
        }
        iVar4 = *(int *)(param_1 + 0xfc + iVar5 * 4);
        *(undefined4 **)(iVar4 + 0x11c) = local_30;
        *(undefined4 **)(iVar4 + 0x150) = local_30;
        iVar5 = *(int *)(param_1 + 0xfc + iVar5 * 4);
        FUN_0049a580();
        iVar5 = *(int *)(iVar5 + 0x108);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
          *(undefined4 *)(iVar5 + 0x18) = 1;
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          *(undefined4 *)(iVar5 + 0x20) = 0;
          *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
        }
      }
      else if (-1 < iVar5) goto LAB_004cfc44;
      local_38 = local_38 + 1;
      puVar8 = puVar8 + 1;
    } while (local_38 < *(int *)(iVar2 + 800));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x40000000;
  thunk_FUN_010680c0();
  iVar5 = *(int *)(SUB_0075dc74 + 0x38);
  iVar4 = *(int *)(iVar5 + 8);
  fVar1 = *(float *)(*(int *)(SUB_0075dc74 + 100) + 0x54) * 0.25;
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
    if (*(int *)(iVar4 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar4 + 0xac) + 0x40))(*(int *)(iVar5 + 0xc),fVar1);
    }
    *(float *)(iVar5 + 0x14) = fVar1;
    *(float *)(iVar5 + 0x10) = fVar1;
  }
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x24) = 1;
  piVar7 = (int *)(param_1 + 0xdc);
  iStack_34 = 8;
  do {
    iVar5 = *(int *)((int)piVar7 + *(int *)(SUB_0075dc74 + 0x80) + (-0xd0 - param_1));
    fVar1 = (float)*(int *)(iVar5 + 0x70) * 0.00066666666;
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    *(float *)(piVar7[-9] + 0xf0) = fVar1;
    FUN_004a3a30((int)ROUND((float)*(int *)(iVar5 + 0x70)),local_24);
    iVar5 = *piVar7;
    FUN_0049a580();
    iVar5 = *(int *)(iVar5 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    piVar7 = piVar7 + 1;
    iStack_34 = iStack_34 + -1;
  } while (iStack_34 != 0);
  iVar5 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + iVar5 * 4);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar2 + 200 + iVar5 * 4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 400 + iVar5 * 4);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 600 + iVar5 * 4);
  iVar2 = *(int *)(DAT_00727c20 + 8 + (int)ROUND(*(float *)(param_1 + 0x18)) * 4);
  *(float *)(param_1 + 0x1c) = (float)*(int *)(iVar2 + 0x70);
  fVar1 = (float)*(int *)(iVar2 + 0x70) + *(float *)(param_1 + 0x14);
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(int *)(iVar2 + 0x70) = (int)ROUND(fVar1);
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x34) = 1;
  FUN_005a9aa0(param_2,"SEL2_",0);
  return 1;
}

