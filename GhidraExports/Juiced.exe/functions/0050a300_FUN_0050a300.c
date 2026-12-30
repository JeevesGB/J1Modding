// FUN_0050a300 at 0050a300

/* WARNING: Removing unreachable block (ram,0x0050a4b8) */
/* WARNING: Removing unreachable block (ram,0x0050a4dc) */

void FUN_0050a300(void)

{
  float fVar1;
  byte bVar2;
  int in_EAX;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 *unaff_ESI;
  uint uVar9;
  bool bVar10;
  
  FUN_0050d270();
  iVar5 = unaff_ESI[0x17] * 6 + -2;
  unaff_ESI[0xb83] = iVar5;
  *unaff_ESI = &PTR_FUN_006f645c;
  unaff_ESI[0xb88] = 0;
  uVar3 = FUN_00508420(*(undefined4 *)(unaff_ESI[0x11] + 2000),0,iVar5,0x18,0x1000,
                       *(int *)(in_EAX + 0x684) == 0x10000);
  unaff_ESI[0xb88] = uVar3;
  puVar4 = (undefined4 *)FUN_0059af90();
  iVar5 = unaff_ESI[0x17];
  bVar10 = DAT_0075e73c != 0;
  if (bVar10) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(iVar5 * 4,8);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar10) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  unaff_ESI[0xb86] = iVar5;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar8 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa8));
  }
  else {
    uVar8 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa8));
  }
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar7 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa4));
  }
  else {
    uVar7 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa4));
  }
  if ((DAT_0079d5c8 & 2) == 0) {
    bVar2 = (byte)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa0));
  }
  else {
    bVar2 = (byte)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa0));
  }
  unaff_ESI[0xb87] =
       CONCAT22((short)(CONCAT13(0x80,(int3)CONCAT31((int3)(((uint)bVar2 << 0x10) >> 8),uVar8)) >>
                       0x10),CONCAT11(uVar7,uVar8));
  unaff_ESI[0xb84] = 1.0 / (float)((unaff_ESI[0xb82] - 1 & 3) + 1);
  uVar9 = 0;
  unaff_ESI[0xb85] = 1.0 / (float)((unaff_ESI[0xb82] - 1 >> 2) + 1);
  if (unaff_ESI[0x17] != 0) {
    do {
      uVar6 = _rand();
      fVar1 = (float)(int)(uVar6 % (uint)unaff_ESI[0xb82]);
      if ((int)(uVar6 % (uint)unaff_ESI[0xb82]) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(unaff_ESI[0xb86] + uVar9 * 4) = fVar1;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)unaff_ESI[0x17]);
  }
  return;
}

