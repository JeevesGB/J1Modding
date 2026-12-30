// FUN_0045ada0 at 0045ada0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ada0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(unaff_ESI + 4) != 0) {
    if (*(int *)(*(int *)(unaff_ESI + 4) + 0x128) == 4) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0xc4354000;
      FUN_005b3f20(1);
      FUN_005b4030(*(undefined4 *)(unaff_ESI + 4),0);
      FUN_005b4030(*(undefined4 *)(unaff_ESI + 4),&local_10);
      *(undefined4 *)(*(int *)(unaff_ESI + 4) + 400) = 0xbe800000;
      iVar2 = *(int *)(unaff_ESI + 4);
      *(undefined4 *)(iVar2 + 0x18c) = 0;
      *(undefined4 *)(iVar2 + 0x188) = 0;
      *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x18c) = 0x3f333333;
      return;
    }
    if ((_DAT_007a18f0 & 1) == 0) {
      _DAT_007a18f0 = _DAT_007a18f0 | 1;
      _DAT_007a18e0 = 0;
      _DAT_007a18e4 = 0x41a00000;
      _DAT_007a18e8 = 0;
      _DAT_007a18ec = 0;
    }
    iVar2 = *(int *)(unaff_ESI + 4);
    uVar1 = *(undefined4 *)(unaff_ESI + 0x20);
    uVar3 = *(undefined4 *)(unaff_ESI + 0x18);
    iVar4 = *(int *)(iVar2 + 200);
    *(undefined4 *)(iVar2 + 0x134) = *(undefined4 *)(unaff_ESI + 0x1c);
    *(undefined4 *)(iVar2 + 0x130) = uVar3;
    *(undefined4 *)(iVar2 + 0x138) = uVar1;
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar2 + 0x134);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar2 + 0x138);
    FUN_00534170();
    FUN_005b3f20(1);
    uVar1 = *(undefined4 *)(unaff_ESI + 0x14);
    iVar2 = *(int *)(unaff_ESI + 4);
    *(undefined4 *)(iVar2 + 0x18c) = uVar1;
    *(undefined4 *)(iVar2 + 0x188) = uVar1;
    *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x18c) = *(undefined4 *)(unaff_ESI + 0x14);
  }
  return;
}

