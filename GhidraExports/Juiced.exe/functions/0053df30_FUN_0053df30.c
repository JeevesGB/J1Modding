// FUN_0053df30 at 0053df30

void FUN_0053df30(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_EBX;
  int unaff_ESI;
  
  if (unaff_EBX[3] != 0) {
    if (unaff_EBX[0x1a] != 0) {
      if (unaff_EBX[0x1c] == 0) {
        *(undefined4 *)(unaff_EBX[0x1a] + 4) = unaff_EBX[0x1b];
      }
      else {
        *(undefined4 *)(unaff_EBX[0x1c] + 0x6c) = unaff_EBX[0x1b];
      }
      if (unaff_EBX[0x1b] != 0) {
        *(undefined4 *)(unaff_EBX[0x1b] + 0x70) = unaff_EBX[0x1c];
      }
      unaff_EBX[0x1a] = 0;
    }
    uVar3 = 0;
    if (*(int *)(unaff_ESI + 0x48) - *(int *)(unaff_ESI + 0x44) >> 2 != 0) {
      do {
        *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x44) + uVar3 * 4) + 0xb4) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0x48) - *(int *)(unaff_ESI + 0x44) >> 2));
    }
    uVar3 = 0;
    if (*(int *)(unaff_ESI + 0x58) - *(int *)(unaff_ESI + 0x54) >> 2 != 0) {
      do {
        *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x54) + uVar3 * 4) + 0xb4) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0x58) - *(int *)(unaff_ESI + 0x54) >> 2));
    }
    if (*(int *)(unaff_EBX[0x32] + 0xa4) == 0) {
      uVar3 = 0;
      if (*(int *)(unaff_ESI + 0x68) - *(int *)(unaff_ESI + 100) >> 2 != 0) {
        do {
          if (*(undefined4 **)(*(int *)(unaff_ESI + 100) + uVar3 * 4) == unaff_EBX) {
            *(undefined4 *)(*(int *)(unaff_ESI + 100) + uVar3 * 4) =
                 *(undefined4 *)(*(int *)(unaff_ESI + 0x68) + -4);
            *(int *)(unaff_ESI + 0x68) = *(int *)(unaff_ESI + 0x68) + -4;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0x68) - *(int *)(unaff_ESI + 100) >> 2));
      }
      uVar3 = 0;
      if (*(int *)(unaff_ESI + 0x58) - *(int *)(unaff_ESI + 0x54) >> 2 != 0) {
        do {
          puVar1 = *(undefined4 **)(*(int *)(unaff_ESI + 0x54) + uVar3 * 4);
          if (puVar1 == unaff_EBX) {
            puVar1[1] = puVar1[1] + -1;
            uVar2 = puVar1[1];
            if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
              if ((int)uVar2 < 0) {
                (**(code **)*puVar1)(0);
              }
              else {
                (**(code **)*puVar1)(1);
              }
            }
            *(undefined4 *)(*(int *)(unaff_ESI + 0x54) + uVar3 * 4) =
                 *(undefined4 *)(*(int *)(unaff_ESI + 0x58) + -4);
            *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + -4;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0x58) - *(int *)(unaff_ESI + 0x54) >> 2));
      }
    }
    else {
      uVar3 = 0;
      if (*(int *)(unaff_ESI + 0x48) - *(int *)(unaff_ESI + 0x44) >> 2 != 0) {
        do {
          puVar1 = *(undefined4 **)(*(int *)(unaff_ESI + 0x44) + uVar3 * 4);
          if (puVar1 == unaff_EBX) {
            puVar1[1] = puVar1[1] + -1;
            uVar2 = puVar1[1];
            if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
              if ((int)uVar2 < 0) {
                (**(code **)*puVar1)(0);
              }
              else {
                (**(code **)*puVar1)(1);
              }
            }
            *(undefined4 *)(*(int *)(unaff_ESI + 0x44) + uVar3 * 4) =
                 *(undefined4 *)(*(int *)(unaff_ESI + 0x48) + -4);
            *(int *)(unaff_ESI + 0x48) = *(int *)(unaff_ESI + 0x48) + -4;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0x48) - *(int *)(unaff_ESI + 0x44) >> 2));
        unaff_EBX[3] = 0;
        return;
      }
    }
    unaff_EBX[3] = 0;
  }
  return;
}

