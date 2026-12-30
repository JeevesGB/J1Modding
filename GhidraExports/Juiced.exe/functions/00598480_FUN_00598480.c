// FUN_00598480 at 00598480

int FUN_00598480(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *piVar4;
  int unaff_ESI;
  uint uVar5;
  bool bVar6;
  
  iVar3 = *(int *)(unaff_ESI + 0x78) - *(int *)(unaff_ESI + 0x74);
  iVar2 = iVar3 >> 0x1f;
  uVar5 = 0;
  if (iVar3 / 0x24 + iVar2 != iVar2) {
    piVar4 = (int *)(*(int *)(unaff_ESI + 0x74) + 4);
    do {
      iVar2 = *piVar4;
      if (iVar2 == -1) {
        bVar6 = unaff_EBX == -1;
LAB_005984e8:
        if (bVar6) {
          return *(int *)(unaff_ESI + 0x74) + uVar5 * 0x24;
        }
      }
      else if (unaff_EBX != -1) {
        iVar3 = DAT_0079d29c + iVar2 * 0x18;
        iVar1 = DAT_0079d29c + unaff_EBX * 0x18;
        if (((*(int *)(DAT_0079d29c + 0x14 + iVar2 * 0x18) != 0) && (*(int *)(iVar1 + 0x14) != 0))
           && (*(int *)(iVar3 + 8) == *(int *)(iVar1 + 8))) {
          bVar6 = *(short *)(iVar3 + 6) == *(short *)(iVar1 + 6);
          goto LAB_005984e8;
        }
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 9;
    } while (uVar5 < (uint)((*(int *)(unaff_ESI + 0x78) - *(int *)(unaff_ESI + 0x74)) / 0x24));
  }
  return 0;
}

