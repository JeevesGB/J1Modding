// FUN_005492e0 at 005492e0

void FUN_005492e0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006f8df8;
  piVar5 = &DAT_0075e198;
  iVar2 = DAT_0075e198;
  do {
    if (iVar2 == 0) {
LAB_0054930c:
      piVar5 = (int *)unaff_EDI[5];
      if (piVar5 != (int *)0x0) {
        iVar2 = *(int *)(*piVar5 + 4);
        piVar1 = (int *)(iVar2 + 4 + (int)piVar5);
        *piVar1 = *piVar1 + -1;
        puVar6 = (undefined4 *)(iVar2 + (int)piVar5);
        uVar3 = puVar6[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        unaff_EDI[5] = 0;
      }
      if (unaff_EDI[0xe] != 0) {
        thunk_FUN_00419ca3();
        unaff_EDI[0xe] = 0;
      }
      puVar6 = (undefined4 *)unaff_EDI[0x10];
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + -1;
        uVar3 = puVar6[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        unaff_EDI[0x10] = 0;
      }
      puVar6 = (undefined4 *)unaff_EDI[0x11];
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + -1;
        uVar3 = puVar6[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        unaff_EDI[0x11] = 0;
      }
      iVar2 = unaff_EDI[0x12];
      if (iVar2 != 0) {
        iVar4 = *(int *)(*(int *)(iVar2 + 4) + 4);
        piVar5 = (int *)(iVar4 + 8 + iVar2);
        *piVar5 = *piVar5 + -1;
        puVar6 = (undefined4 *)(iVar4 + 4 + iVar2);
        uVar3 = puVar6[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        unaff_EDI[0x12] = 0;
      }
      if (unaff_EDI[0xf] != 0) {
        thunk_FUN_00419ca3();
        unaff_EDI[0xf] = 0;
      }
      puVar6 = (undefined4 *)unaff_EDI[0x24d0];
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + -1;
        uVar3 = puVar6[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        unaff_EDI[0x24d0] = 0;
      }
      iVar2 = unaff_EDI[0x24cf];
      if (iVar2 != 0) {
        iVar4 = *(int *)(*(int *)(iVar2 + 4) + 4);
        piVar5 = (int *)(iVar4 + 8 + iVar2);
        *piVar5 = *piVar5 + -1;
        puVar6 = (undefined4 *)(iVar4 + 4 + iVar2);
        uVar3 = puVar6[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        unaff_EDI[0x24cf] = 0;
      }
      iVar2 = unaff_EDI[0x24cd];
      if (iVar2 != 0) {
        iVar4 = *(int *)(*(int *)(iVar2 + 4) + 4);
        piVar5 = (int *)(iVar4 + 8 + iVar2);
        *piVar5 = *piVar5 + -1;
        puVar6 = (undefined4 *)(iVar4 + 4 + iVar2);
        uVar3 = puVar6[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        unaff_EDI[0x24cd] = 0;
      }
      *unaff_EDI = &PTR_FUN_006f8de0;
      FUN_00552840();
      return;
    }
    puVar6 = (undefined4 *)*piVar5;
    if (puVar6 == unaff_EDI) {
      *piVar5 = unaff_EDI[0xc];
      goto LAB_0054930c;
    }
    iVar2 = puVar6[0xc];
    piVar5 = puVar6 + 0xc;
  } while( true );
}

