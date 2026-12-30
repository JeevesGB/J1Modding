// FUN_004e7dc0 at 004e7dc0

void FUN_004e7dc0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = SUB_0075dc74;
  if ((((((DAT_0075df70 == 0xc) && (DAT_0075df7c == 0)) && (DAT_0075df64 != 0)) &&
       ((iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4), DAT_0075e010 != 0 &&
        ((iVar4 == 5 || (iVar4 == 6)))))) && (uVar3 = thunk_FUN_01065010(), 1 < uVar3)) &&
     (*(int *)(*(int *)(iVar5 + 0x80) + 0x90) == 0)) {
    iVar5 = 0;
    if ((DAT_0075df6c == 0) || (*(int *)(DAT_0075df6c + 0xc) == 0)) {
      if (DAT_0075e008 != 0) goto LAB_004e7e5e;
      iVar5 = FUN_004ecee0();
    }
    else if (DAT_0075e008 != 0) {
LAB_004e7e5e:
      uVar3 = 0;
      if (DAT_0075e00c != 0) {
        do {
          iVar7 = thunk_FUN_0106ac70();
          if ((iVar7 != 0) && (iVar7 = thunk_FUN_01068b50(), iVar7 != -1)) {
            thunk_FUN_01068b50();
            iVar7 = thunk_FUN_01062d30();
            if ((iVar7 == 0) || (DAT_00727ccc < 2)) {
              FUN_004ec7b0(extraout_ECX,uVar3 + 1);
              iVar5 = 1;
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < DAT_0075e00c);
      }
    }
    iVar7 = *(int *)(SUB_0075dc74 + 0x34);
    if ((iVar5 != 0) &&
       ((iVar4 != 6 ||
        ((iVar5 = *(int *)**(undefined4 **)(iVar7 + 0xc), iVar4 = *(int *)(iVar5 + 0x1c),
         *(undefined4 *)(iVar5 + 0x1c) = 0, iVar4 == 0 &&
         (*(int *)(*(int *)**(undefined4 **)(iVar7 + 0xc) + 0x18) == 0)))))) {
      (**(code **)(*DAT_0075e26c + 0x20))();
    }
  }
  uVar3 = DAT_0075e00c;
  iVar5 = DAT_007691b0;
  iVar4 = DAT_007691b4;
  if ((*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) ||
     (((DAT_0075df64 != 0 && (DAT_0075df68 == 1)) && (1 < DAT_00727ccc)))) {
    if (DAT_0075df70 != 0xc) goto LAB_004e8036;
  }
  else {
    if (DAT_0075df70 != 0xc) goto LAB_004e8036;
    uVar6 = 0;
    if (DAT_0075e00c != 0) {
      do {
        switch(uVar6) {
        case 0:
          iVar4 = 10;
          break;
        case 1:
          iVar4 = 6;
          break;
        case 2:
          iVar4 = 4;
          break;
        case 3:
          iVar4 = 3;
          break;
        case 4:
          iVar4 = 1;
          break;
        default:
          iVar4 = 0;
        }
        if (*(int *)(iVar5 + 0xcc + (&DAT_00727d20)[uVar6] * 0x208) != 0) {
          piVar1 = (int *)(iVar5 + (&DAT_00727d20)[uVar6] * 0x208 + 0xe0);
          *piVar1 = *piVar1 + iVar4;
          iVar5 = DAT_007691b0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
  }
  iVar7 = DAT_007691b4 - iVar5 >> 0x1f;
  uVar3 = 0;
  iVar4 = DAT_007691b4;
  if ((DAT_007691b4 - iVar5) / 0x208 + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      if (*(int *)(iVar7 + 0xbc + iVar5) == 0) {
        piVar1 = (int *)(iVar7 + 0xe4 + iVar5);
        *piVar1 = *piVar1 + 1;
        iVar5 = DAT_007691b0;
        iVar4 = DAT_007691b4;
      }
      uVar3 = uVar3 + 1;
      iVar7 = iVar7 + 0x208;
    } while (uVar3 < (uint)((iVar4 - iVar5) / 0x208));
  }
LAB_004e8036:
  iVar7 = DAT_007691a4 - DAT_007691a0 >> 0x1f;
  uVar3 = 0;
  if ((DAT_007691a4 - DAT_007691a0) / 0xc + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      *(undefined4 *)(iVar7 + 4 + DAT_007691a0) = 1;
      *(undefined4 *)(iVar7 + 8 + DAT_007691a0) = 0;
      uVar3 = uVar3 + 1;
      iVar7 = iVar7 + 0xc;
      iVar5 = DAT_007691b0;
      iVar4 = DAT_007691b4;
    } while (uVar3 < (uint)((DAT_007691a4 - DAT_007691a0) / 0xc));
  }
  iVar7 = iVar4 - iVar5 >> 0x1f;
  uVar3 = 0;
  if ((iVar4 - iVar5) / 0x208 + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      if (*(int *)(iVar7 + 0xdc + iVar5) == 0) {
        uVar3 = uVar3 + 1;
        iVar7 = iVar7 + 0x208;
      }
      else {
        thunk_FUN_004e7cf7();
        iVar5 = DAT_007691b0;
        iVar4 = DAT_007691b4;
      }
    } while (uVar3 < (uint)((iVar4 - iVar5) / 0x208));
  }
  iVar7 = iVar4 - iVar5 >> 0x1f;
  uVar3 = 0;
  if ((iVar4 - iVar5) / 0x208 + iVar7 != iVar7) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + 0xbc + iVar5) = 1;
      *(undefined4 *)(iVar4 + 0xc0 + DAT_007691b0) = 0;
      *(undefined4 *)(iVar4 + 0xcc + DAT_007691b0) = 0;
      *(undefined4 *)(iVar4 + 0xd0 + DAT_007691b0) = 0;
      *(undefined4 *)(iVar4 + 0xd4 + DAT_007691b0) = 0;
      *(undefined4 *)(iVar4 + 0xd8 + DAT_007691b0) = 0;
      puVar2 = *(undefined4 **)(iVar4 + 0xf0 + DAT_007691b0);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + -1;
        uVar6 = puVar2[1];
        if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
          if ((int)uVar6 < 0) {
            (**(code **)*puVar2)(0);
          }
          else {
            (**(code **)*puVar2)(1);
          }
        }
        *(undefined4 *)(iVar4 + 0xf0 + DAT_007691b0) = 0;
      }
      *(undefined4 *)(iVar4 + 0x138 + DAT_007691b0) = 0;
      *(undefined4 *)(iVar4 + 0x13c + DAT_007691b0) = 0;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x208;
      iVar5 = DAT_007691b0;
    } while (uVar3 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208));
  }
  DAT_0075e004 = 0;
  DAT_0075e008 = 0;
  return;
}

