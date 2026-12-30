// FUN_004ecb30 at 004ecb30

uint FUN_004ecb30(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  wchar_t *pwVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  
  iVar13 = DAT_007691b4 - (int)DAT_007691b0 >> 0x1f;
  iVar11 = (DAT_007691b4 - (int)DAT_007691b0) / 0x208 + iVar13;
  uVar12 = 0;
  if (iVar11 != iVar13) {
    piVar8 = DAT_007691b0;
    if (iVar11 == iVar13) goto LAB_004ecb78;
    do {
      if ((*piVar8 == -1) && (piVar8[3] != -1)) break;
LAB_004ecb78:
      uVar12 = uVar12 + 1;
      piVar8 = piVar8 + 0x82;
    } while (uVar12 < (uint)(iVar11 - iVar13));
  }
  if (uVar12 < (uint)(iVar11 - iVar13)) {
    iVar13 = DAT_007691b0[uVar12 * 0x82 + 3];
  }
  else {
    iVar13 = -1;
  }
  if (DAT_0075e020 == (int *)0x0) {
    pwVar4 = L"Guest";
  }
  else {
    pwVar4 = (wchar_t *)(**(code **)(*DAT_0075e020 + 0x1c))(iVar13);
  }
  (**(code **)(*DAT_0075e26c + 8))(iVar13,1);
  uVar5 = (**(code **)(*DAT_0075e26c + 0x14))(1,pwVar4);
  uVar6 = (**(code **)(*DAT_0075e26c + 0x1c))(0x24,0);
  uVar6 = uVar5 & 1 & uVar6;
  iVar11 = FUN_004edd90();
  if (iVar11 != 0) {
    *(undefined4 *)(iVar11 + 0x24) = 0;
  }
  puVar7 = (uint *)FUN_004edd90();
  if (puVar7 != (uint *)0x0) {
    if (uVar12 < (uint)((DAT_007691b4 - (int)DAT_007691b0) / 0x208)) {
      piVar8 = DAT_007691b0 + uVar12 * 0x82 + 0x2f;
    }
    else {
      piVar8 = (int *)0x0;
    }
    if ((piVar8[7] == 0) && (*(int *)(iVar13 + 0x20) == 0)) {
      puVar7[2] = puVar7[2] + 1;
      uVar12 = puVar7[2];
      uVar14 = 0xc;
    }
    else {
      puVar7[3] = puVar7[3] + 1;
      uVar12 = puVar7[3];
      uVar14 = 0xd;
    }
    uVar9 = (**(code **)(*DAT_0075e26c + 0x1c))(uVar14,uVar12);
    uVar5 = DAT_0075e00c;
    uVar12 = *puVar7;
    uVar6 = uVar6 & uVar9;
    uVar15 = 0;
    piVar8 = DAT_007691b0;
    uVar9 = uVar12;
    if (DAT_0075e00c != 0) {
      do {
        uVar2 = (&DAT_00727d20)[uVar15];
        uVar3 = (DAT_007691b4 - (int)piVar8) / 0x208;
        if (((((uVar2 < uVar3) && (piVar8[uVar2 * 0x82] != -1)) && (uVar2 < uVar3)) &&
            ((piVar1 = piVar8 + uVar2 * 0x82, piVar8[uVar2 * 0x82 + 3] != -1 &&
             (piVar8[uVar2 * 0x82 + 0x2f] == 0)))) &&
           ((piVar10 = (int *)FUN_004edd90(), piVar8 = DAT_007691b0, piVar1 != (int *)0xffffff44 &&
            ((piVar10 != (int *)0x0 && (iVar11 = *piVar10, iVar11 != 0)))))) {
          if (*(int *)(iVar13 + 0x20) == 0) {
LAB_004ecd98:
            if ((piVar1[0x37] != 0) && (piVar1[0x33] == 0)) {
              thunk_FUN_01065010();
            }
          }
          else {
            if ((piVar1[0x37] != 0) && (piVar1[0x33] == 0)) goto LAB_004ecdee;
            if (*(int *)(iVar13 + 0x20) == 0) goto LAB_004ecd98;
            thunk_FUN_01065010();
          }
          uVar9 = thunk_FUN_0106b170(iVar11);
          if (999999 < uVar9) {
            uVar9 = 999999;
          }
          iVar11 = thunk_FUN_0106b170(uVar12);
          *piVar10 = iVar11;
          piVar8 = DAT_007691b0;
        }
LAB_004ecdee:
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar5);
    }
    FUN_0059ad40("Got new player rating of %d from %d\n",uVar9,uVar12);
    if (uVar9 != uVar12) {
      uVar12 = (**(code **)(*DAT_0075e26c + 0x1c))(2,uVar9);
      uVar6 = uVar6 & uVar12;
      *puVar7 = uVar9;
    }
  }
  (**(code **)(*DAT_0075e26c + 0xc))();
  return uVar6;
}

