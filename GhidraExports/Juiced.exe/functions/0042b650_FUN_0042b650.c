// FUN_0042b650 at 0042b650

void FUN_0042b650(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  
  puVar1 = (undefined4 *)(unaff_ESI + 0x52f0);
  for (iVar2 = 0x35; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  iVar3 = 0;
  puVar1 = (undefined4 *)(unaff_ESI + 0x513c);
  for (iVar2 = 0x6d; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  if (0 < *(int *)(unaff_ESI + 0x4664)) {
    puVar1 = (undefined4 *)(unaff_ESI + 0xcc);
    do {
      iVar2 = 5;
      do {
        *puVar1 = 0;
        puVar1 = puVar1 + 0x35;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(unaff_ESI + 0x4664));
  }
  thunk_FUN_01060fc0();
  thunk_FUN_01066ed0();
  return;
}

