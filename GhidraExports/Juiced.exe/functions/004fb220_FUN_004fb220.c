// FUN_004fb220 at 004fb220

void FUN_004fb220(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar4;
  undefined1 local_4 [4];
  
  if (*(int *)(unaff_ESI + 8) != 0) {
    FUN_0059ade0();
  }
  *(undefined4 *)(unaff_ESI + 0xc) = 0x20;
  *(undefined4 *)(unaff_ESI + 0x10) = 0;
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  *(undefined4 *)(unaff_ESI + 0x18) = 1;
  puVar2 = (undefined4 *)FUN_0059b040(local_4);
  bVar4 = DAT_0075e73c != 0;
  uVar1 = *(undefined4 *)(unaff_ESI + 0xc);
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(uVar1,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  *(int *)(unaff_ESI + 8) = iVar3;
  if (unaff_EDI != 0) {
    FUN_00401420();
  }
  return;
}

