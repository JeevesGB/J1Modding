// FUN_00506650 at 00506650

void __fastcall FUN_00506650(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 uStack_c;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x160,8);
  if (iVar3 != 0) {
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_005080a0();
    }
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    pcVar5 = (char *)FUN_004fb960();
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if ((uint)((int)pcVar6 - (int)(pcVar5 + 1)) < 0x40) {
      pcVar6 = (char *)(*(int *)(param_1 + 0xc) + 4);
      do {
        cVar1 = *pcVar5;
        *pcVar6 = cVar1;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x13c) = 0;
    iVar3 = *(int *)(param_1 + 0xc);
    uVar4 = FUN_005082f0();
    *(undefined4 *)(iVar3 + 0x144) = uVar4;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88) = 0;
    iVar3 = *(int *)(param_1 + 0xc);
    builtin_strncpy((char *)(iVar3 + 0x44),"smok",4);
    builtin_strncpy((char *)(iVar3 + 0x48),"e_ta",4);
    builtin_strncpy((char *)(iVar3 + 0x4c),"rmac",4);
    *(undefined1 *)(iVar3 + 0x50) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x8c) = 0x32;
    iVar3 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar3 + 0x9c) = 0x420c0000;
    *(undefined4 *)(iVar3 + 0x90) = 0x43000000;
    *(undefined4 *)(iVar3 + 0x94) = 0x43000000;
    *(undefined4 *)(iVar3 + 0x98) = 0x43000000;
    iVar3 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar3 + 0xa0) = 0x43000000;
    *(undefined4 *)(iVar3 + 0xa4) = 0x43000000;
    *(undefined4 *)(iVar3 + 0xa8) = 0x43000000;
    *(undefined4 *)(iVar3 + 0xac) = 0;
    iVar3 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar3 + 0xbc) = 0;
    *(undefined4 *)(iVar3 + 0xb0) = 0x41200000;
    *(undefined4 *)(iVar3 + 0xb4) = 0x41200000;
    *(undefined4 *)(iVar3 + 0xb8) = 0x41200000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = 0x3e800000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc4) = 0x3dcccccd;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 200) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xcc) = 0x41a00000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xd0) = 0x40a00000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xe0) = 0x3e99999a;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xe4) = 0x3e4ccccd;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xe8) = 0x3f333333;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xec) = 0x3ca3d70a;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xf0) = 0x3f733333;
    iVar3 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar3 + 0xf4) = 0;
    *(undefined4 *)(iVar3 + 0xfc) = 0;
    *(undefined4 *)(iVar3 + 0x100) = uStack_c;
    *(undefined4 *)(iVar3 + 0xf8) = 0x3f800000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x104) = 0x41200000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x108) = 0x40400000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10c) = 0x41c00000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xd4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xd8) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xdc) = 0x3f800000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x110) = 0x3f19999a;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x11c) = 0x3f000000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x124) = 0x3f800000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x120) = 0x3a83126f;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x114) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x128) = 0x3f800000;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 300) = 0x3e99999a;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x130) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x134) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x138) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x150) = 0x49742400;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x154) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x158) = 0x3e99999a;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x15c) = 0x3dcccccd;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x118) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

