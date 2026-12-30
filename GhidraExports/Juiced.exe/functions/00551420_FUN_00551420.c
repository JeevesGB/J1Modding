// FUN_00551420 at 00551420

void FUN_00551420(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  
  (**(code **)*unaff_ESI)();
  piVar1 = unaff_EDI + 1;
  (**(code **)*unaff_ESI)(piVar1,4);
  (**(code **)*unaff_ESI)(unaff_EDI + 2,4);
  (**(code **)*unaff_ESI)(unaff_EDI + 3,0x10);
  (**(code **)*unaff_ESI)(unaff_EDI + 7,0x10);
  puVar4 = (undefined4 *)FUN_0059af90();
  iVar5 = unaff_EDI[2];
  iVar2 = *unaff_EDI;
  iVar3 = *piVar1;
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(iVar5 * iVar2 * iVar3,8);
  if (iVar5 != 0) {
    if (puVar4 != (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_EDI[0xb] = iVar5;
    (**(code **)*unaff_ESI)(iVar5,unaff_EDI[2] * *unaff_EDI * *piVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

