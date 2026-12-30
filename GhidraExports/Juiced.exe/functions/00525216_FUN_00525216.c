// FUN_00525216 at 00525216

void FUN_00525216(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int unaff_EDI;
  bool bVar3;
  
  if (in_EAX == 0) {
    puVar1 = (undefined4 *)FUN_0059b040(&stack0x00000000);
    bVar3 = DAT_0075e73c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x18,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      DAT_0075e154 = 0;
    }
    else {
      DAT_0075e154 = FUN_00524ff0(1);
    }
    if (unaff_EDI != 0) {
      FUN_00401420();
    }
  }
  return;
}

