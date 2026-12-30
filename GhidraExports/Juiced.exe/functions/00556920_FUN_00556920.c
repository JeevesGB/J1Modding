// FUN_00556920 at 00556920

void FUN_00556920(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(in_EAX + 0x418) != 0) {
    *(undefined4 *)(in_EAX + 0x418) = 0;
    piVar1 = (int *)(in_EAX + 0x1c);
    iVar3 = 0x10;
    do {
      iVar2 = 2;
      do {
        if (piVar1[-1] != 0) {
          *(undefined4 *)(piVar1[-1] + 0x24) = *(undefined4 *)(piVar1[-1] + 0x2c);
          *(undefined4 *)(piVar1[-1] + 0x28) = 0;
          *(undefined4 *)(piVar1[-1] + 0x2c) = 0;
        }
        if (*piVar1 != 0) {
          *(undefined4 *)(*piVar1 + 0x24) = *(undefined4 *)(*piVar1 + 0x2c);
          *(undefined4 *)(*piVar1 + 0x28) = 0;
          *(undefined4 *)(*piVar1 + 0x2c) = 0;
        }
        if (piVar1[1] != 0) {
          *(undefined4 *)(piVar1[1] + 0x24) = *(undefined4 *)(piVar1[1] + 0x2c);
          *(undefined4 *)(piVar1[1] + 0x28) = 0;
          *(undefined4 *)(piVar1[1] + 0x2c) = 0;
        }
        if (piVar1[2] != 0) {
          *(undefined4 *)(piVar1[2] + 0x24) = *(undefined4 *)(piVar1[2] + 0x2c);
          *(undefined4 *)(piVar1[2] + 0x28) = 0;
          *(undefined4 *)(piVar1[2] + 0x2c) = 0;
        }
        if (piVar1[3] != 0) {
          *(undefined4 *)(piVar1[3] + 0x24) = *(undefined4 *)(piVar1[3] + 0x2c);
          *(undefined4 *)(piVar1[3] + 0x28) = 0;
          *(undefined4 *)(piVar1[3] + 0x2c) = 0;
        }
        if (piVar1[4] != 0) {
          *(undefined4 *)(piVar1[4] + 0x24) = *(undefined4 *)(piVar1[4] + 0x2c);
          *(undefined4 *)(piVar1[4] + 0x28) = 0;
          *(undefined4 *)(piVar1[4] + 0x2c) = 0;
        }
        if (piVar1[5] != 0) {
          *(undefined4 *)(piVar1[5] + 0x24) = *(undefined4 *)(piVar1[5] + 0x2c);
          *(undefined4 *)(piVar1[5] + 0x28) = 0;
          *(undefined4 *)(piVar1[5] + 0x2c) = 0;
        }
        if (piVar1[6] != 0) {
          *(undefined4 *)(piVar1[6] + 0x24) = *(undefined4 *)(piVar1[6] + 0x2c);
          *(undefined4 *)(piVar1[6] + 0x28) = 0;
          *(undefined4 *)(piVar1[6] + 0x2c) = 0;
        }
        piVar1 = piVar1 + 8;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

