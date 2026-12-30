// FUN_005198c0 at 005198c0

void FUN_005198c0(void)

{
  undefined4 *puVar1;
  int *unaff_EBX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < unaff_EBX[4]) {
    do {
      puVar1 = *(undefined4 **)(*unaff_EBX + iVar2 * 4);
      if (puVar1[8] != 0) {
        if (DAT_0075e10c != 0) {
          FUN_0059ad40("%s end\n",puVar1[0xd]);
        }
        puVar1[8] = 0;
        (**(code **)(*(int *)puVar1[2] + 0x110))((int *)puVar1[2]);
        (**(code **)(*(int *)puVar1[2] + 0x114))((int *)puVar1[2]);
        if (*(int *)(puVar1[7] + 0x2c) != 0) {
          (**(code **)(*(int *)*puVar1 + 0x178))((int *)*puVar1,0,&DAT_0079ace8,0x34);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX[4]);
  }
  return;
}

