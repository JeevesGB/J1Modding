// FUN_00554610 at 00554610

undefined4 FUN_00554610(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  bool bVar3;
  
  if (*(int *)(unaff_ESI + 0x14) != 0) {
    bVar3 = DAT_0075e73c != 0;
    if (bVar3) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x38));
    }
    iVar1 = FUN_0055a410(unaff_ESI + 0x18);
    if (iVar1 != *(int *)(unaff_ESI + 0x1c)) {
      EnterCriticalSection(DAT_0079d2b0);
      if (*(int *)(*(int *)(iVar1 + 0x14) + 4) != 0) {
        thunk_FUN_0105ae90();
        *param_3 = *(undefined4 *)(iVar1 + 0x14);
        LeaveCriticalSection(DAT_0079d2b0);
        if (bVar3) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x38));
        }
        return 1;
      }
      LeaveCriticalSection(DAT_0079d2b0);
    }
    if (bVar3) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x38));
    }
  }
  if (*(int *)(unaff_ESI + 8 + param_1 * 4) != 0) {
    if (param_1 == 0) {
      uVar2 = FUN_00558f90(unaff_ESI,*(undefined4 *)(unaff_ESI + 0x10),
                           *(undefined4 *)(unaff_ESI + 8),param_2,&param_2);
      *param_3 = param_2;
      return uVar2;
    }
    if (param_1 == 1) {
      uVar2 = FUN_00557ac0(unaff_ESI,*(undefined4 *)(unaff_ESI + 0x10),
                           *(undefined4 *)(unaff_ESI + 0xc),&param_2);
      *param_3 = param_2;
      return uVar2;
    }
  }
  return 0;
}

