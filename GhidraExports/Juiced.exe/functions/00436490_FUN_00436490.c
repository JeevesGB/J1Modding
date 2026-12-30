// FUN_00436490 at 00436490

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00436490(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  float10 fVar12;
  int *piStack_a4;
  undefined1 *puStack_a0;
  undefined1 *puStack_9c;
  char *pcStack_98;
  char *pcStack_94;
  int *piStack_90;
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [88];
  undefined4 local_4;
  
  piStack_90 = (int *)param_2;
  local_4 = DAT_0070374c;
  pcStack_94 = (char *)0x4364b2;
  FUN_005a5d80();
  piStack_90 = (int *)0x1;
  pcStack_94 = (char *)0x4364c1;
  (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x38))();
  pcStack_94 = "BACK_TEXT";
  *(undefined4 *)(param_1 + 0x20) = 0;
  pcStack_98 = (char *)0x4364d4;
  iVar8 = FUN_005a9910();
  if ((**(int **)(DAT_00727c20 + 0x70) == 0) && ((*(int **)(DAT_00727c20 + 0x70))[4] != 0)) {
    pcStack_94 = (char *)0x4364f9;
    FUN_005b2390();
    iVar8 = *(int *)(iVar8 + 0x108);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
LAB_0043652b:
      *(undefined4 *)(iVar8 + 0x18) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0;
      *(undefined4 *)(iVar8 + 0x20) = 0;
      *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
    }
  }
  else {
    pcStack_94 = (char *)0x43651b;
    FUN_005b2390();
    iVar8 = *(int *)(iVar8 + 0x108);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
      goto LAB_0043652b;
    }
  }
  iVar8 = SUB_0075dc74;
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) = 5;
  *(undefined4 *)(*(int *)(iVar8 + 0x6c) + 0x50) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  DAT_0075dcd4 = *(undefined4 *)(iVar8 + 0x80);
  pcStack_94 = "Price";
  pcStack_98 = (char *)0x436572;
  DAT_00766d30 = FUN_005a9910();
  pcStack_94 = "frame_Cash";
  pcStack_98 = (char *)0x436581;
  _DAT_00766d2c = FUN_005a9910();
  pcStack_94 = "PriceBox";
  pcStack_98 = (char *)0x436590;
  DAT_00766d38 = FUN_005a9910();
  pcStack_94 = "frame_Class";
  pcStack_98 = (char *)0x43659f;
  _DAT_00766d48 = FUN_005a9910();
  pcStack_94 = "frame_ClassMeter";
  pcStack_98 = (char *)0x4365ae;
  _DAT_00766d4c = FUN_005a9910();
  pcStack_94 = "frame_Bhp";
  pcStack_98 = (char *)0x4365bd;
  _DAT_00766d50 = FUN_005a9910();
  iVar8 = DAT_00766d30;
  puVar9 = (undefined4 *)(DAT_00766d30 + 0x10c);
  _DAT_00766d3c = param_2;
  DAT_00766d28 = 0;
  puVar3 = (undefined2 *)*puVar9;
  if (puVar3 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
    *puVar3 = 0;
    *(undefined4 *)(iVar8 + 0x110) = *puVar9;
  }
  iVar8 = SUB_0075dc74;
  DAT_00766d54 = 0;
  DAT_00766d40 = 0;
  _DAT_00766d44 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  pcStack_94 = *(char **)(iVar8 + 0x80);
  pcStack_98 = "h(mv";
  FUN_004a39d0();
  pcStack_94 = (char *)&DAT_00766d28;
  pcStack_98 = (char *)0x436632;
  thunk_FUN_01066610();
  pcStack_94 = "FRAME_CAR3D";
  pcStack_98 = (char *)0x43663e;
  iVar8 = FUN_005a9910();
  if (iVar8 != 0) {
    iVar10 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x70);
    pcStack_98 = (char *)0x43665c;
    pcStack_94 = (char *)iVar10;
    FUN_004b5640();
    iVar5 = SUB_0075dc74;
    pcStack_94 = (char *)0x0;
    pcStack_98 = (char *)0x0;
    puStack_9c = (undefined1 *)0x0;
    *(int *)(param_1 + 0x10) = iVar8;
    piStack_a4 = *(int **)(iVar8 + 0xc4);
    puStack_a0 = auStack_6c;
    FUN_00534d40(*(undefined4 *)(iVar5 + 0x24),"don_garage1");
    pcStack_94 = (char *)(*(int *)(SUB_0075dc74 + 0x38) + 0x40);
    pcStack_98 = (char *)0x4366ae;
    thunk_FUN_0040afa5();
    piStack_a4 = *(int **)(SUB_0075dc74 + 0xc);
    pcStack_98 = (char *)0x0;
    puStack_9c = &stack0xffffff7c;
    puStack_a0 = &DAT_006eda14;
    FUN_004f96d0();
    FUN_0059c000("%s_ui",**(int **)(**(int **)(iVar10 + 0x27d8) + *(int *)(iVar10 + 0x27dc) * 4) +
                         0x1c);
    pcVar7 = pcStack_94;
    FUN_004f96d0(pcStack_94,auStack_5c,&DAT_0075dce0,1);
    iVar8 = *(int *)(*(int *)((int)pcVar7 + 4) + 4);
    piVar2 = (int *)(iVar8 + 8 + (int)pcVar7);
    *piVar2 = *piVar2 + -1;
    puVar9 = (undefined4 *)(iVar8 + 4 + (int)pcVar7);
    uVar11 = puVar9[1];
    if (((uVar11 & 0xfffffff) == 0) || ((uVar11 & 0x40000000) != 0)) {
      if ((int)uVar11 < 0) {
        (**(code **)*puVar9)(0);
      }
      else {
        (**(code **)*puVar9)(1);
      }
    }
    uVar4 = *(undefined4 *)(**(int **)(iVar10 + 0x27d8) + *(int *)(iVar10 + 0x27dc) * 4);
    FUN_00435bf0(param_1,DAT_0075dce0,uVar4,&piStack_a4);
    piVar6 = piStack_90;
    FUN_005b3cf0(*(undefined4 *)(param_1 + 0x10),piStack_90,0);
    iVar8 = *(int *)(*piVar6 + 4);
    piVar2 = (int *)(iVar8 + 4 + (int)piVar6);
    *piVar2 = *piVar2 + -1;
    uVar11 = *(uint *)(iVar8 + 4 + (int)piVar6);
    if (((uVar11 & 0xfffffff) == 0) || ((uVar11 & 0x40000000) != 0)) {
      if ((int)uVar11 < 0) {
        (*(code *)**(undefined4 **)(iVar8 + (int)piVar6))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar8 + (int)piVar6))(1);
      }
    }
    piVar6 = piStack_a4;
    FUN_005b3cf0(*(undefined4 *)(param_1 + 0x10),piStack_a4,0);
    iVar8 = *(int *)(*piVar6 + 4);
    piVar2 = (int *)(iVar8 + 4 + (int)piVar6);
    *piVar2 = *piVar2 + -1;
    uVar11 = *(uint *)(iVar8 + 4 + (int)piVar6);
    if (((uVar11 & 0xfffffff) == 0) || ((uVar11 & 0x40000000) != 0)) {
      if ((int)uVar11 < 0) {
        (*(code *)**(undefined4 **)(iVar8 + (int)piVar6))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar8 + (int)piVar6))(1);
      }
    }
    DAT_0075dcdc = *(int *)(param_1 + 0xc);
    DAT_0075dce8 = thunk_FUN_0105e680();
    DAT_00727c40 = uVar4;
    FUN_00447280();
    pcStack_94 = (char *)0x0;
    pcStack_98 = (char *)0x436817;
    FUN_00436310();
    pcStack_94 = *(char **)(**(int **)(iVar10 + 0x27d8) + *(int *)(iVar10 + 0x27dc) * 4);
    pcStack_98 = (char *)0x436830;
    FUN_004360c0();
    pcStack_94 = (char *)0x436835;
    FUN_00498560();
  }
  pcStack_94 = "menu";
  pcStack_98 = (char *)0x436848;
  iVar8 = FUN_005a9910();
  if (iVar8 != 0) {
    *(int *)(param_1 + 0x14) = iVar8;
    pcStack_94 = (char *)0x43685a;
    FUN_005ae960();
    pcStack_94 = "backmenu";
    *(undefined4 *)(param_1 + 0x18) = 0;
    pcStack_98 = (char *)0x436872;
    iVar8 = FUN_005a9910();
    if (iVar8 != 0) {
      pcStack_94 = (char *)0x43687f;
      FUN_005ae960();
    }
    if (*(int *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xb4) == 0) {
LAB_004368ab:
      pcStack_94 = (char *)0x4368b2;
      iVar10 = FUN_0048eb70();
      if (iVar10 == 0) {
        pcStack_94 = (char *)0x4368c3;
        FUN_005af740();
        if (iVar8 != 0) {
          pcStack_94 = (char *)0x4368ce;
          FUN_005af710();
        }
        goto LAB_004368f2;
      }
    }
    else {
      pcStack_94 = (char *)0x43689a;
      fVar12 = (float10)FUN_00557730();
      if (fVar12 == (float10)0.0) goto LAB_004368ab;
    }
    pcStack_94 = (char *)0x0;
    pcStack_98 = (char *)0x4368dc;
    FUN_005af510();
    if (iVar8 != 0) {
      pcStack_94 = (char *)0x0;
      pcStack_98 = (char *)0x4368eb;
      FUN_005af510();
    }
  }
LAB_004368f2:
  iVar8 = *(int *)(DAT_0075dcdc + 0x8c);
  if (*(int *)(iVar8 + 0xb4) == 0) {
LAB_00436921:
    if (((*(float *)(iVar8 + 0x74) <= 0.1) && (*(float *)(iVar8 + 0x7c) <= 0.1)) &&
       ((*(char *)(iVar8 + 0x10) == -1 || (*(int *)(iVar8 + 0x84) == 0x41700000)))) {
      uVar11 = 0;
      if (*(int *)(*(int *)(param_1 + 0x14) + 0x120) - *(int *)(*(int *)(param_1 + 0x14) + 0x11c) >>
          2 != 0) {
        do {
          iVar8 = *(int *)(param_1 + 0x14);
          if (((-1 < (int)uVar11) &&
              ((int)uVar11 < *(int *)(iVar8 + 0x120) - *(int *)(iVar8 + 0x11c) >> 2)) &&
             (puVar9 = *(undefined4 **)(*(int *)(iVar8 + 0x11c) + uVar11 * 4),
             puVar9 != (undefined4 *)0x0)) {
            *puVar9 = 1;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)(*(int *)(*(int *)(param_1 + 0x14) + 0x120) -
                                 *(int *)(*(int *)(param_1 + 0x14) + 0x11c) >> 2));
      }
      goto LAB_00436abe;
    }
  }
  else {
    pcStack_94 = (char *)0x43690c;
    fVar12 = (float10)FUN_00557730();
    if (fVar12 == (float10)0.0) goto LAB_00436921;
  }
  uVar11 = 0;
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x120) - *(int *)(*(int *)(param_1 + 0x14) + 0x11c) >> 2
      != 0) {
    do {
      iVar8 = *(int *)(param_1 + 0x14);
      if (((-1 < (int)uVar11) &&
          ((int)uVar11 < *(int *)(iVar8 + 0x120) - *(int *)(iVar8 + 0x11c) >> 2)) &&
         (puVar9 = *(undefined4 **)(*(int *)(iVar8 + 0x11c) + uVar11 * 4),
         puVar9 != (undefined4 *)0x0)) {
        puVar1 = puVar9 + 10;
        pcStack_98 = "cust";
        puStack_9c = (undefined1 *)0x436a2e;
        pcStack_94 = (char *)puVar1;
        iVar8 = FUN_005cbe06();
        if (iVar8 != 0) {
          pcStack_98 = "race";
          puStack_9c = (undefined1 *)0x436a40;
          pcStack_94 = (char *)puVar1;
          iVar8 = FUN_005cbe06();
          if (iVar8 != 0) {
            pcStack_98 = "testtrack";
            puStack_9c = (undefined1 *)0x436a52;
            pcStack_94 = (char *)puVar1;
            iVar8 = FUN_005cbe06();
            if (iVar8 != 0) {
              pcStack_98 = "shop";
              puStack_9c = (undefined1 *)0x436a64;
              pcStack_94 = (char *)puVar1;
              iVar8 = FUN_005cbe06();
              if (iVar8 != 0) {
                pcStack_98 = "rolling";
                puStack_9c = (undefined1 *)0x436a76;
                pcStack_94 = (char *)puVar1;
                iVar8 = FUN_005cbe06();
                if (iVar8 != 0) {
                  pcStack_98 = "scheme";
                  puStack_9c = (undefined1 *)0x436a88;
                  pcStack_94 = (char *)puVar1;
                  iVar8 = FUN_005cbe06();
                  if (iVar8 != 0) goto LAB_00436a9c;
                }
              }
            }
          }
        }
        *puVar9 = 0;
      }
LAB_00436a9c:
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(*(int *)(*(int *)(param_1 + 0x14) + 0x120) -
                             *(int *)(*(int *)(param_1 + 0x14) + 0x11c) >> 2));
  }
LAB_00436abe:
  pcStack_94 = (char *)0x436ac5;
  thunk_FUN_0106b320();
  pcStack_94 = (char *)0x1;
  pcStack_98 = (char *)0x436aeb;
  FUN_005b3f20();
  pcStack_98 = *(char **)(param_1 + 0x10);
  pcStack_94 = (char *)0x0;
  puStack_9c = (undefined1 *)0x436afc;
  FUN_005b4030();
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 400) = 0xbdcccccd;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  pcStack_94 = (char *)0x436b22;
  thunk_FUN_010680c0();
  pcStack_94 = (char *)(*(int *)(SUB_0075dc74 + 0x38) + 0x40);
  pcStack_98 = (char *)0x436b34;
  thunk_FUN_0040afa5();
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 != 0) {
    iVar10 = *(int *)(iVar8 + 0x184);
    *(undefined4 *)(iVar8 + 0x13c) = 0;
    *(undefined4 *)(iVar8 + 0x148) = 0;
    if (((iVar10 != 0) &&
        (0 < (int)(*(int *)(iVar8 + 0x120) - *(int *)(iVar8 + 0x11c) & 0xfffffffcU))) &&
       (**(int **)(iVar8 + 0x11c) != 0)) {
      pcStack_98 = (char *)0x436b7f;
      FUN_005b2390();
      iVar8 = *(int *)(iVar10 + 0x108);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
        *(undefined4 *)(iVar8 + 0x18) = 1;
        *(undefined4 *)(iVar8 + 0x1c) = 0;
        *(undefined4 *)(iVar8 + 0x20) = 0;
        *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
      }
      pcStack_98 = (char *)0x436ba8;
      FUN_005b4e60();
    }
  }
  iVar8 = *(int *)(param_1 + 0x14);
  if ((((iVar8 != 0) && (iVar10 = *(int *)(iVar8 + 0x184), iVar10 != 0)) &&
      (iVar5 = *(int *)(iVar8 + 0x13c), -1 < iVar5)) &&
     ((iVar5 < *(int *)(iVar8 + 0x120) - *(int *)(iVar8 + 0x11c) >> 2 &&
      (*(int *)(*(int *)(iVar8 + 0x11c) + iVar5 * 4) != 0)))) {
    pcStack_98 = (char *)0x436bf4;
    FUN_005b2390();
    iVar8 = *(int *)(iVar10 + 0x108);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
      *(undefined4 *)(iVar8 + 0x18) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0;
      *(undefined4 *)(iVar8 + 0x20) = 0;
      *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
    }
    pcStack_98 = (char *)0x436c1f;
    FUN_005b4e60();
  }
  iVar8 = *(int *)(DAT_0075dcdc + 0x8c);
  if (*(int *)(iVar8 + 0xb4) != 0) {
    pcStack_98 = (char *)0x436c3a;
    fVar12 = (float10)FUN_00557730();
    if (fVar12 != (float10)0.0) {
      return 1;
    }
  }
  if (((*(float *)(iVar8 + 0x74) <= 0.1) && (*(float *)(iVar8 + 0x7c) <= 0.1)) &&
     ((*(char *)(iVar8 + 0x10) == -1 || (*(int *)(iVar8 + 0x84) == 0x41700000)))) {
    puStack_9c = (undefined1 *)0x436c83;
    pcStack_98 = (char *)param_1;
    FUN_00436d70();
  }
  return 1;
}

