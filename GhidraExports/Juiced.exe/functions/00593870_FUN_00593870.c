// FUN_00593870 at 00593870

void FUN_00593870(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  
  if ((*(int *)(unaff_EBX + 0x4454 + param_1 * 4) != 0) &&
     (*(char *)(unaff_EBX + 0x2220 + param_1) == '\x01')) {
    iVar2 = unaff_EBX + param_1 * 10;
    pcVar1 = (char *)(iVar2 + 0x4814);
    *(undefined1 *)(unaff_EBX + 0x2220 + param_1) = 0;
    if (*pcVar1 == '\x01') {
      iVar3 = unaff_EBX + param_1 * 0xc;
      FUN_005920f0(*(undefined4 *)(iVar3 + 0x4df8),*(undefined4 *)(iVar3 + 0x4dfc),
                   *(undefined4 *)(unaff_EBX + (param_1 * 3 + 0x1380) * 4));
    }
    if (*(char *)(iVar2 + 0x4815) == '\x01') {
      FUN_005924d0(param_1,*(undefined4 *)(unaff_EBX + 0x4e10 + param_1 * 8));
    }
    if (*(char *)(iVar2 + 0x4816) == '\x01') {
      FUN_00592550(unaff_EBX);
    }
    if (*(char *)(iVar2 + 0x4819) == '\x01') {
      FUN_00592b90(*(undefined4 *)(unaff_EBX + 0x4e40 + param_1 * 4));
    }
    if (*(char *)(iVar2 + 0x481a) == '\x01') {
      FUN_00592d80(*(undefined4 *)(unaff_EBX + 0x4e48 + param_1 * 4));
    }
    if (*(char *)(iVar2 + 0x481b) == '\x01') {
      FUN_00592f70(*(undefined4 *)(unaff_EBX + 0x4e50 + param_1 * 4));
    }
    if (*(char *)(unaff_EBX + (param_1 * 5 + 0x240e) * 2) == '\x01') {
      FUN_00593260(unaff_EBX,*(undefined4 *)(unaff_EBX + param_1 * 0xc + 0x4e58),
                   *(undefined4 *)(unaff_EBX + 0x4e5c + param_1 * 0xc),
                   *(undefined4 *)(unaff_EBX + (param_1 * 3 + 0x1398) * 4));
    }
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(undefined4 *)(iVar2 + 0x4818) = 0;
    *(undefined2 *)(iVar2 + 0x481c) = 0;
  }
  return;
}

