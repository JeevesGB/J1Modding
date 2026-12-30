// FUN_00519050 at 00519050

void FUN_00519050(void)

{
  int *in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (0 < in_EAX[4]) {
    do {
      FUN_0051af70(*(undefined4 *)(*in_EAX + iVar2 * 4),in_EAX[5]);
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_EAX[4]);
  }
  puVar3 = &DAT_00718474;
  do {
    uVar1 = (**(code **)(**(int **)(*(int *)*in_EAX + 8) + 0x24))
                      (*(int **)(*(int *)*in_EAX + 8),0,puVar3[-1]);
    *puVar3 = uVar1;
    puVar3 = puVar3 + 2;
  } while ((int)puVar3 < 0x718484);
  if (0x6ffff < *(int *)(DAT_0075e0e0 + 0x684)) {
    if (DAT_0079d620 <= 0.1) {
      FUN_005198c0();
      iVar2 = 0;
      if (0 < in_EAX[4]) {
        do {
          FUN_00519940();
          iVar2 = iVar2 + 1;
        } while (iVar2 < in_EAX[4]);
      }
    }
    else if (*(int *)(DAT_0075e0e0 + 0x684) < 0xf0000) {
      FUN_005198c0();
      iVar2 = 0;
      if (0 < in_EAX[4]) {
        do {
          FUN_00519940();
          iVar2 = iVar2 + 1;
        } while (iVar2 < in_EAX[4]);
        return;
      }
    }
    else {
      FUN_005198c0();
      iVar2 = 0;
      if (0 < in_EAX[4]) {
        do {
          FUN_00519940();
          iVar2 = iVar2 + 1;
        } while (iVar2 < in_EAX[4]);
        return;
      }
    }
  }
  return;
}

