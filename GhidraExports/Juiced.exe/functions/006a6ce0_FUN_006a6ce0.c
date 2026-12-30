// FUN_006a6ce0 at 006a6ce0

void FUN_006a6ce0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *unaff_ESI;
  bool bVar6;
  int local_a4c [640];
  int local_4c [10];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  if (unaff_ESI[0x2a] < 1) {
    puVar2 = (undefined4 *)*unaff_ESI;
    puVar2[5] = 0x13;
    puVar2[6] = 0;
    (*(code *)*puVar2)();
  }
  piVar5 = (int *)unaff_ESI[0x2b];
  local_c = piVar5;
  if ((piVar5[5] == 0) && (piVar5[6] == 0x3f)) {
    iVar4 = unaff_ESI[0xf];
    unaff_ESI[0x3b] = 0;
    if (iVar4 < 1) goto LAB_006a6d59;
    iVar1 = 0;
    piVar3 = local_4c;
  }
  else {
    unaff_ESI[0x3b] = 1;
    if (unaff_ESI[0xf] < 1) goto LAB_006a6d59;
    iVar4 = (unaff_ESI[0xf] & 0xffffffU) << 6;
    iVar1 = -1;
    piVar3 = local_a4c;
  }
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar3 = iVar1;
    piVar3 = piVar3 + 1;
  }
LAB_006a6d59:
  local_8 = 1;
  if (0 < unaff_ESI[0x2a]) {
    do {
      iVar4 = local_8;
      local_10 = (int *)*piVar5;
      if (((int)local_10 < 1) || (4 < (int)local_10)) {
        puVar2 = (undefined4 *)*unaff_ESI;
        puVar2[5] = 0x1a;
        puVar2[6] = local_10;
        puVar2[7] = 4;
        (*(code *)*puVar2)();
      }
      iVar1 = 0;
      if (0 < (int)local_10) {
        do {
          iVar4 = local_c[iVar1 + 1];
          if ((iVar4 < 0) || (unaff_ESI[0xf] <= iVar4)) {
            puVar2 = (undefined4 *)*unaff_ESI;
            puVar2[5] = 0x13;
            puVar2[6] = local_8;
            (*(code *)*puVar2)();
          }
          if ((0 < iVar1) && (iVar4 <= local_c[iVar1])) {
            puVar2 = (undefined4 *)*unaff_ESI;
            puVar2[5] = 0x13;
            puVar2[6] = local_8;
            (*(code *)*puVar2)();
          }
          iVar1 = iVar1 + 1;
          iVar4 = local_8;
        } while (iVar1 < (int)local_10);
      }
      iVar1 = local_c[5];
      local_18 = local_c[6];
      local_20 = local_c[7];
      local_24 = local_c[8];
      local_1c = iVar1;
      if (unaff_ESI[0x3b] == 0) {
        if ((((iVar1 != 0) || (local_18 != 0x3f)) || (local_20 != 0)) || (local_24 != 0)) {
          puVar2 = (undefined4 *)*unaff_ESI;
          puVar2[5] = 0x11;
          puVar2[6] = iVar4;
          (*(code *)*puVar2)();
        }
        if (0 < (int)local_10) {
          local_14 = local_10;
          piVar5 = local_c;
          do {
            piVar5 = piVar5 + 1;
            iVar4 = *piVar5;
            if (local_4c[iVar4] != 0) {
              puVar2 = (undefined4 *)*unaff_ESI;
              puVar2[5] = 0x13;
              puVar2[6] = local_8;
              (*(code *)*puVar2)();
            }
            piVar3 = (int *)((int)local_14 + -1);
            local_4c[iVar4] = 1;
            local_14 = piVar3;
            iVar4 = local_8;
          } while (piVar3 != (int *)0x0);
        }
      }
      else {
        if (((((iVar1 < 0) || (0x3f < iVar1)) ||
             ((local_18 < iVar1 || ((0x3f < local_18 || (local_20 < 0)))))) || (10 < local_20)) ||
           ((local_24 < 0 || (10 < local_24)))) {
          puVar2 = (undefined4 *)*unaff_ESI;
          puVar2[5] = 0x11;
          puVar2[6] = iVar4;
          (*(code *)*puVar2)();
        }
        if (iVar1 == 0) {
          bVar6 = local_18 == 0;
        }
        else {
          bVar6 = local_10 == (int *)0x1;
        }
        if (!bVar6) {
          puVar2 = (undefined4 *)*unaff_ESI;
          puVar2[5] = 0x11;
          puVar2[6] = iVar4;
          (*(code *)*puVar2)();
        }
        piVar5 = local_10;
        if (0 < (int)local_10) {
          local_10 = local_c + 1;
          local_14 = piVar5;
          do {
            piVar5 = local_a4c + *local_10 * 0x40;
            if ((local_1c != 0) && (*piVar5 < 0)) {
              puVar2 = (undefined4 *)*unaff_ESI;
              puVar2[5] = 0x11;
              puVar2[6] = iVar4;
              (*(code *)*puVar2)();
            }
            iVar4 = local_1c;
            if (local_1c <= local_18) {
              do {
                if (piVar5[iVar4] < 0) {
                  if (local_20 != 0) {
                    puVar2 = (undefined4 *)*unaff_ESI;
                    puVar2[5] = 0x11;
                    puVar2[6] = local_8;
LAB_006a6efd:
                    (*(code *)*puVar2)();
                  }
                }
                else if ((local_20 != piVar5[iVar4]) || (local_24 != local_20 + -1)) {
                  puVar2 = (undefined4 *)*unaff_ESI;
                  puVar2[5] = 0x11;
                  puVar2[6] = local_8;
                  goto LAB_006a6efd;
                }
                piVar5[iVar4] = local_24;
                iVar4 = iVar4 + 1;
              } while (iVar4 <= local_18);
            }
            local_14 = (int *)((int)local_14 + -1);
            local_10 = local_10 + 1;
            iVar4 = local_8;
          } while (local_14 != (int *)0x0);
        }
      }
      piVar5 = local_c + 9;
      local_c = piVar5;
      local_8 = iVar4 + 1;
    } while (iVar4 + 1 <= unaff_ESI[0x2a]);
  }
  iVar4 = 0;
  if (unaff_ESI[0x3b] == 0) {
    if (0 < unaff_ESI[0xf]) {
      do {
        if (local_4c[iVar4] == 0) {
          puVar2 = (undefined4 *)*unaff_ESI;
          puVar2[5] = 0x2d;
          (*(code *)*puVar2)();
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < unaff_ESI[0xf]);
    }
  }
  else if (0 < unaff_ESI[0xf]) {
    piVar5 = local_a4c;
    do {
      if (*piVar5 < 0) {
        puVar2 = (undefined4 *)*unaff_ESI;
        puVar2[5] = 0x2d;
        (*(code *)*puVar2)();
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 0x40;
    } while (iVar4 < unaff_ESI[0xf]);
    return;
  }
  return;
}

