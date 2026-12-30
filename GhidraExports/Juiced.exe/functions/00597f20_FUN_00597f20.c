// FUN_00597f20 at 00597f20

int FUN_00597f20(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_EBX;
  int unaff_EDI;
  
  iVar3 = (**(code **)(*unaff_EBX + 0x10))();
  iVar4 = FUN_00598c70(unaff_EBX,*(undefined4 *)(unaff_EDI + 4),iVar3,*(undefined4 *)(unaff_EDI + 8)
                      );
  iVar2 = DAT_0079d29c;
  if (iVar3 != -1) {
    piVar1 = (int *)(DAT_0079d29c + iVar3 * 0x18);
    *piVar1 = *piVar1 + -1;
    iVar4 = iVar2 + iVar3 * 0x18;
  }
  return iVar4;
}

