// FUN_00674ed0 at 00674ed0

void FUN_00674ed0(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int *piVar4;
  int *in_EAX;
  int iVar5;
  int iVar6;
  
  FUN_00674b10(0xdd);
  puVar1 = (undefined4 *)in_EAX[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar2 = 0;
  *puVar1 = puVar2 + 1;
  piVar4 = puVar1 + 1;
  *piVar4 = *piVar4 + -1;
  if (*piVar4 == 0) {
    iVar5 = (*(code *)puVar1[3])();
    if (iVar5 == 0) {
      puVar1 = (undefined4 *)*in_EAX;
      puVar1[5] = 0x18;
      (*(code *)*puVar1)();
    }
  }
  puVar1 = (undefined4 *)in_EAX[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar2 = 4;
  *puVar1 = puVar2 + 1;
  piVar4 = puVar1 + 1;
  *piVar4 = *piVar4 + -1;
  if (*piVar4 == 0) {
    iVar5 = (*(code *)puVar1[3])();
    if (iVar5 == 0) {
      puVar1 = (undefined4 *)*in_EAX;
      puVar1[5] = 0x18;
      (*(code *)*puVar1)();
    }
  }
  piVar3 = (int *)in_EAX[6];
  puVar2 = (undefined1 *)*piVar3;
  iVar5 = in_EAX[0x32];
  *puVar2 = (char)((uint)iVar5 >> 8);
  *piVar3 = (int)(puVar2 + 1);
  piVar4 = piVar3 + 1;
  *piVar4 = *piVar4 + -1;
  if (*piVar4 == 0) {
    iVar6 = (*(code *)piVar3[3])();
    if (iVar6 == 0) {
      puVar1 = (undefined4 *)*in_EAX;
      puVar1[5] = 0x18;
      (*(code *)*puVar1)();
    }
  }
  piVar4 = (int *)in_EAX[6];
  puVar2 = (undefined1 *)*piVar4;
  *puVar2 = (char)iVar5;
  *piVar4 = (int)(puVar2 + 1);
  iVar5 = piVar4[1];
  piVar4[1] = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    iVar5 = (*(code *)piVar4[3])();
    if (iVar5 == 0) {
      puVar1 = (undefined4 *)*in_EAX;
      puVar1[5] = 0x18;
      (*(code *)*puVar1)();
    }
  }
  return;
}

