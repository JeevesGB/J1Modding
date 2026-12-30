// thunk_FUN_010614d0 at 0048e430

void thunk_FUN_010614d0(void)

{
  int in_EAX;
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  
  uVar1 = thunk_FUN_01068ef0();
  *unaff_EDI = uVar1;
  unaff_EDI[6] = *(undefined4 *)(in_EAX + 0x30);
  unaff_EDI[7] = *(undefined4 *)(in_EAX + 0x34);
  unaff_EDI[8] = *(undefined4 *)(in_EAX + 0x38);
  unaff_EDI[0xb] = *(undefined4 *)(in_EAX + 0x2c);
  unaff_EDI[0xe] = *(undefined4 *)(in_EAX + 0x3c);
  unaff_EDI[0x13] = *(undefined4 *)(in_EAX + 0x40);
  unaff_EDI[0x12] = *(undefined4 *)(in_EAX + 0x44);
  unaff_EDI[0xf] = *(undefined4 *)(in_EAX + 0x58);
  unaff_EDI[0x10] = *(undefined4 *)(in_EAX + 0x5c);
  unaff_EDI[0x11] = *(undefined4 *)(in_EAX + 0x60);
  unaff_EDI[0x16] = *(undefined4 *)(in_EAX + 100);
  unaff_EDI[0x17] = *(undefined4 *)(in_EAX + 0x68);
  unaff_EDI[0x18] = *(undefined4 *)(in_EAX + 0x6c);
  unaff_EDI[9] = *(undefined4 *)(in_EAX + 0x48);
  unaff_EDI[10] = *(undefined4 *)(in_EAX + 0x4c);
  unaff_EDI[0xc] = *(undefined4 *)(in_EAX + 0x50);
  unaff_EDI[0xd] = *(undefined4 *)(in_EAX + 0x54);
  unaff_EDI[0x2c] = *(undefined4 *)(in_EAX + 0x70);
  pcVar2 = (char *)(unaff_EDI + 1);
  pcVar3 = (char *)(in_EAX + 0x18);
  iVar4 = 10;
  do {
    if (*pcVar3 == -1) {
      *pcVar2 = -1;
    }
    else {
      *pcVar2 = *pcVar3;
    }
    pcVar3 = pcVar3 + 1;
    pcVar2 = pcVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  pcVar2 = (char *)(in_EAX + 0x22);
  pcVar3 = (char *)((int)unaff_EDI + 0xe);
  iVar4 = 10;
  do {
    if (*pcVar2 == -1) {
      *pcVar3 = -1;
    }
    else {
      *pcVar3 = *pcVar2;
    }
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

