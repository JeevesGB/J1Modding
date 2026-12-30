// FUN_005a83e0 at 005a83e0

/* WARNING: Removing unreachable block (ram,0x005a84cc) */
/* WARNING: Removing unreachable block (ram,0x005a859c) */

void FUN_005a83e0(void)

{
  float fVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  switch(in_EAX[0x2f]) {
  case 1:
    in_EAX[0x40] = 0;
    in_EAX[0x2f] = 2;
    break;
  case 2:
    fVar1 = (float)in_EAX[0x40];
    in_EAX[0x43] = 0;
    in_EAX[0x40] = (int)(fVar1 - (float)in_EAX[0x41]);
    if (fVar1 - (float)in_EAX[0x41] < 0.0) {
      in_EAX[0x2f] = 0;
      in_EAX[0x40] = 0;
      if (((in_EAX[1] - *in_EAX & 0xfffffffcU) != 0) && (*(int *)(*(int *)*in_EAX + 0xa0) != 0)) {
        uVar4 = FUN_005a8d80(in_EAX + 0x30);
        iVar5 = FUN_005cbe06(uVar4);
        if (iVar5 == 0) break;
      }
      iVar5 = *in_EAX;
      if (iVar5 != in_EAX[1]) {
        do {
          FUN_005a6bb0();
          iVar5 = iVar5 + 4;
        } while (iVar5 != in_EAX[1]);
      }
      in_EAX[1] = *in_EAX;
      iVar5 = in_EAX[0xc];
      if (iVar5 != 0) {
        if (*(int **)(iVar5 + 0xa0) != (int *)0x0) {
          (**(code **)(**(int **)(iVar5 + 0xa0) + 0xc))(iVar5);
        }
        FUN_005a6bb0();
        in_EAX[0xc] = 0;
      }
      FUN_005a6c10(in_EAX + 0x30,0);
    }
    break;
  case 3:
    piVar2 = (int *)*in_EAX;
    iVar5 = in_EAX[1] - (int)piVar2 >> 2;
    if ((iVar5 != 0) && (*(int *)(in_EAX[1] + -4) != 0)) {
      thunk_FUN_0105f180();
      iVar3 = FUN_005a9fa0();
      if (iVar3 == 0) break;
    }
    in_EAX[0x2f] = 0;
    in_EAX[0x40] = 0;
    if ((iVar5 != 0) && (*(int *)(*piVar2 + 0xa0) != 0)) {
      uVar4 = FUN_005a8d80(in_EAX + 0x30);
      iVar5 = FUN_005cbe06(uVar4);
      if (iVar5 == 0) break;
    }
    iVar5 = *in_EAX;
    if (iVar5 != in_EAX[1]) {
      do {
        FUN_005a6bb0();
        iVar5 = iVar5 + 4;
      } while (iVar5 != in_EAX[1]);
    }
    in_EAX[1] = *in_EAX;
    iVar5 = in_EAX[0xc];
    if (iVar5 != 0) {
      if (*(int **)(iVar5 + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0xa0) + 0xc))(iVar5);
      }
      FUN_005a6bb0();
      in_EAX[0xc] = 0;
    }
    FUN_005a6c10(in_EAX + 0x30,0);
    break;
  case 4:
    in_EAX[0x2f] = 0;
    in_EAX[0x40] = 0;
    FUN_005a6df0(0,1);
    break;
  case 5:
    in_EAX[0x2f] = 0;
    in_EAX[0x40] = 0;
    FUN_005a6c10(in_EAX + 0x30,0);
    break;
  case 6:
    in_EAX[0x2f] = 0;
    in_EAX[0x40] = 0;
    FUN_005a8200();
    break;
  case 7:
    in_EAX[0x2f] = 0;
    in_EAX[0x40] = 0;
    FUN_005a8200();
    FUN_005a6c10(in_EAX + 0x30,0);
    break;
  case 8:
    in_EAX[0x2f] = 0;
    in_EAX[0x40] = 0;
    FUN_005a6ea0(in_EAX + 0x30);
  }
  if ((in_EAX[0x11] != 0) && (in_EAX[0x12] != 0)) {
    FUN_005a6bb0();
    in_EAX[0x11] = 0;
    in_EAX[0x13] = 0;
  }
  if ((in_EAX[0xd] != 0) && (in_EAX[0xe] != 0)) {
    FUN_005a6bb0();
    in_EAX[0xd] = 0;
    in_EAX[0xe] = 0;
  }
  if ((in_EAX[0xf] != 0) && (in_EAX[0x10] != 0)) {
    FUN_005a6bb0();
    in_EAX[0xf] = 0;
    in_EAX[0x10] = 0;
  }
  return;
}

