// FUN_00561090 at 00561090

void FUN_00561090(int param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 1;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 2;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 8;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 10;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 6;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 0xb;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 0x32;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 0x33;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 0x34;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    if (*(int *)(in_EAX + 0x100) < 0xfe) {
      *(undefined1 *)(*(int *)(in_EAX + 0x100) + in_EAX) = 0x35;
      *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
    }
    uVar2 = 0;
    if (*(int *)(unaff_EDI + 0x474) - *(int *)(unaff_EDI + 0x470) >> 2 != 0) {
      do {
        iVar1 = **(int **)(*(int *)(unaff_EDI + 0x470) + uVar2 * 4) + 0x36;
        if (((*(int *)(in_EAX + 0x100) < 0xfe) && (0 < iVar1)) && (iVar1 < 0xff)) {
          *(char *)(*(int *)(in_EAX + 0x100) + in_EAX) = (char)iVar1;
          *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(*(int *)(unaff_EDI + 0x474) - *(int *)(unaff_EDI + 0x470) >> 2));
    }
  }
  return;
}

