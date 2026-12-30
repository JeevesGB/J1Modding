// FUN_004ecee0 at 004ecee0

uint FUN_004ecee0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_007691b4 - (int)DAT_007691b0 >> 0x1f;
  iVar3 = (DAT_007691b4 - (int)DAT_007691b0) / 0x208 + iVar1;
  uVar4 = 0;
  if (iVar3 != iVar1) {
    piVar2 = DAT_007691b0;
    if (iVar3 == iVar1) goto LAB_004ecf1d;
    do {
      if ((*piVar2 == -1) && (piVar2[3] != -1)) break;
LAB_004ecf1d:
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 0x82;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  iVar1 = FUN_004edd90();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  if (uVar4 < (uint)((DAT_007691b4 - (int)DAT_007691b0) / 0x208)) {
    iVar1 = DAT_007691b0[uVar4 * 0x82 + 3];
  }
  else {
    iVar1 = -1;
  }
  (**(code **)(*DAT_0075e26c + 8))(iVar1,1);
  uVar4 = (**(code **)(*DAT_0075e26c + 0x1c))(0x24,0);
  (**(code **)(*DAT_0075e26c + 0xc))();
  return uVar4 & 1;
}

