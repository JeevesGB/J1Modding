// FUN_00556860 at 00556860

void FUN_00556860(void)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_EAX + 0x418) = 1;
  piVar2 = (int *)(in_EAX + 0x1c);
  iVar4 = 0x10;
  do {
    iVar3 = 2;
    do {
      if (piVar2[-1] != 0) {
        iVar1 = piVar2[-1];
        *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x28) + *(float *)(iVar1 + 0x24);
      }
      if (*piVar2 != 0) {
        iVar1 = *piVar2;
        *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x28) + *(float *)(iVar1 + 0x24);
      }
      if (piVar2[1] != 0) {
        iVar1 = piVar2[1];
        *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x28) + *(float *)(iVar1 + 0x24);
      }
      if (piVar2[2] != 0) {
        iVar1 = piVar2[2];
        *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x28) + *(float *)(iVar1 + 0x24);
      }
      if (piVar2[3] != 0) {
        iVar1 = piVar2[3];
        *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x28) + *(float *)(iVar1 + 0x24);
      }
      if (piVar2[4] != 0) {
        iVar1 = piVar2[4];
        *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x28) + *(float *)(iVar1 + 0x24);
      }
      if (piVar2[5] != 0) {
        iVar1 = piVar2[5];
        *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x28) + *(float *)(iVar1 + 0x24);
      }
      if (piVar2[6] != 0) {
        iVar1 = piVar2[6];
        *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x28) + *(float *)(iVar1 + 0x24);
      }
      piVar2 = piVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

