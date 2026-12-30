// FUN_005574b0 at 005574b0

void FUN_005574b0(void)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)(in_EAX + 0x1c);
  iVar4 = 0x10;
  do {
    iVar3 = 2;
    do {
      iVar1 = piVar2[-1];
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      iVar1 = piVar2[1];
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      iVar1 = piVar2[2];
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      iVar1 = piVar2[3];
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      iVar1 = piVar2[4];
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      iVar1 = piVar2[5];
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      iVar1 = piVar2[6];
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      piVar2 = piVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

