// FUN_004a8fdd at 004a8fdd

void __fastcall FUN_004a8fdd(short param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  bool in_ZF;
  
  iVar5 = *(int *)(unaff_EBP + 0x80);
  if (in_ZF) {
    piVar3 = *(int **)(iVar5 + 0x84);
  }
  else {
    piVar3 = *(int **)(iVar5 + 0x80);
  }
  if ((uint)(piVar3[1] - *piVar3 >> 2) <= unaff_EBX) {
    return;
  }
  if (param_1 == 0) {
    piVar3 = *(int **)(iVar5 + 0x84);
  }
  else {
    piVar3 = *(int **)(iVar5 + 0x80);
  }
  piVar3 = *(int **)(*piVar3 + unaff_EBX * 4);
  iVar5 = *(int *)(unaff_EDI + 0x1a4);
  iVar1 = *(int *)(unaff_EDI + 0x1a8);
  iVar2 = *(int *)(unaff_EDI + 0x1ac);
  piVar3[9] = 0x3f000000;
  piVar3[10] = 0x3dcccccd;
  piVar3[6] = iVar5;
  piVar3[7] = iVar1;
  piVar3[8] = iVar2;
  piVar3[9] = *(int *)(unaff_EDI + 0x1b0);
  piVar3[10] = *(int *)(unaff_EDI + 0x1b4);
  iVar5 = *(int *)(unaff_EBP + 0x54);
  *(undefined1 *)((int)piVar3 + 0x12) = *(undefined1 *)(unaff_EDI + 0x1bc);
  *(undefined1 *)((int)piVar3 + 0xd) = 1;
  iVar1 = *(int *)(unaff_EDI + 0x1c0);
  if ((iVar1 < 0) || (*(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x20) >> 2 <= iVar1)) {
    piVar4 = (int *)**(undefined4 **)(iVar5 + 0x20);
  }
  else {
    piVar4 = *(int **)(*(int *)(iVar5 + 0x20) + iVar1 * 4);
  }
  iVar1 = *piVar3;
  piVar3[0xb] = *piVar4;
  piVar3[0x10] = 1;
  piVar3[0xf] = **(int **)(*(int *)(iVar5 + 0x60) + *(int *)(unaff_EDI + 0x1b8) * 4);
  iVar5 = thunk_FUN_0105e680();
  if (iVar5 == 0) {
    switch(*(undefined2 *)(unaff_EDI + 0x78)) {
    case 2:
      iVar5 = *(int *)(iVar1 + 0x4a4);
      iVar1 = *(int *)(iVar1 + 0x4a0);
      piVar3[0xe] = 0;
      *(char *)(piVar3 + 3) = (char)(iVar5 - iVar1 >> 2) + -8;
      FUN_004a8fd0();
      return;
    case 3:
      iVar5 = *(int *)(iVar1 + 0x4a4);
      iVar1 = *(int *)(iVar1 + 0x4a0);
      piVar3[0xe] = 0;
      *(char *)(piVar3 + 3) = (char)(iVar5 - iVar1 >> 2) + -7;
      FUN_004a8fd0();
      return;
    case 4:
      iVar5 = *(int *)(iVar1 + 0x4a4);
      iVar1 = *(int *)(iVar1 + 0x4a0);
      piVar3[0xe] = 0;
      *(char *)(piVar3 + 3) = (char)(iVar5 - iVar1 >> 2) + -1;
      FUN_004a8fd0();
      return;
    case 5:
      iVar5 = *(int *)(iVar1 + 0x4a4);
      iVar1 = *(int *)(iVar1 + 0x4a0);
      piVar3[0xe] = 0;
      *(char *)(piVar3 + 3) = (char)(iVar5 - iVar1 >> 2) + -4;
      FUN_004a8fd0();
      return;
    case 6:
      iVar5 = *(int *)(iVar1 + 0x4a4);
      iVar1 = *(int *)(iVar1 + 0x4a0);
      piVar3[0xe] = 0;
      *(char *)(piVar3 + 3) = (char)(iVar5 - iVar1 >> 2) + -3;
      FUN_004a8fd0();
      return;
    case 7:
      iVar5 = *(int *)(iVar1 + 0x4a4);
      iVar1 = *(int *)(iVar1 + 0x4a0);
      piVar3[0xe] = 0;
      *(char *)(piVar3 + 3) = (char)(iVar5 - iVar1 >> 2) + -5;
      FUN_004a8fd0();
      return;
    case 8:
      iVar5 = *(int *)(iVar1 + 0x4a4);
      iVar1 = *(int *)(iVar1 + 0x4a0);
      piVar3[0xe] = 0;
      *(char *)(piVar3 + 3) = (char)(iVar5 - iVar1 >> 2) + -6;
      FUN_004a8fd0();
      return;
    default:
      iVar5 = *(int *)(iVar1 + 0x4a4);
      iVar1 = *(int *)(iVar1 + 0x4a0);
      piVar3[0xe] = 0;
      *(char *)(piVar3 + 3) = (char)(iVar5 - iVar1 >> 2) + -2;
      FUN_004a8fd0();
      return;
    }
  }
  *(undefined1 *)(piVar3 + 3) = 0;
  piVar3[0xe] = 0;
  FUN_004a8fd0();
  return;
}

