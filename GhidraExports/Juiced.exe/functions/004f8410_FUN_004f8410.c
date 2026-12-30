// FUN_004f8410 at 004f8410

/* WARNING: Removing unreachable block (ram,0x004f8484) */
/* WARNING: Removing unreachable block (ram,0x004f849a) */
/* WARNING: Removing unreachable block (ram,0x004f849c) */
/* WARNING: Removing unreachable block (ram,0x004f84b4) */

void FUN_004f8410(void)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  undefined4 unaff_EDI;
  bool bVar5;
  
  iVar3 = *(int *)(in_EAX + 0x54) - *(int *)(in_EAX + 0x50);
  iVar1 = iVar3 >> 0x1f;
  uVar4 = 0;
  if (iVar3 / 0x4c + iVar1 != iVar1) {
    do {
      FUN_0059ade0();
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(in_EAX + 0x54) - *(int *)(in_EAX + 0x50)) / 0x4c));
  }
  *(undefined4 *)(in_EAX + 0x54) = *(undefined4 *)(in_EAX + 0x50);
  *(undefined4 *)(in_EAX + 100) = *(undefined4 *)(in_EAX + 0x60);
  if (*(int *)(in_EAX + 0x60) != 0) {
    FUN_0059ade0();
  }
  iVar1 = *(int *)(in_EAX + 0x50);
  if (iVar1 != 0) {
    bVar5 = DAT_0075e73c != 0;
    iVar3 = iVar1;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) {
      if (bVar5) {
        LeaveCriticalSection(DAT_0079d2b8);
        return;
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_0059b230(unaff_EDI,unaff_ESI,iVar3);
      (**(code **)(*(int *)*puVar2 + 8))(iVar1);
      if (unaff_ESI != 0) {
        FUN_00401420();
      }
      if (bVar5) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
    }
    return;
  }
  return;
}

