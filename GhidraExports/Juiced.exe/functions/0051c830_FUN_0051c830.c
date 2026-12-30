// FUN_0051c830 at 0051c830

undefined4 FUN_0051c830(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBX;
  int unaff_ESI;
  bool bVar6;
  
  DVar2 = GetCurrentThreadId();
  if (*(DWORD *)(unaff_ESI + 0x14) == DVar2) {
    uVar3 = thunk_FUN_0051c847();
    return uVar3;
  }
  if (*(int *)(DAT_0075e0ec + 0x1d0) == 0) {
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 4));
    }
    uVar3 = *(undefined4 *)(unaff_ESI + 0x10);
    *(undefined4 *)(unaff_EBX + 4) = uVar3;
    *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + 1;
    iVar4 = *(int *)(unaff_ESI + 0xc);
    piVar5 = (int *)FUN_004eea60(0xc);
    if (piVar5 + 2 != (int *)0x0) {
      piVar5[2] = unaff_EBX;
    }
    puVar1 = *(undefined4 **)(iVar4 + 4);
    *piVar5 = iVar4;
    piVar5[1] = (int)puVar1;
    *puVar1 = piVar5;
    *(int **)(iVar4 + 4) = piVar5;
    if (bVar6) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 4));
    }
  }
  else {
    do {
      Sleep(10);
      iVar4 = FUN_0051cad0();
      if (iVar4 == 0) {
        FUN_0051cb30();
      }
    } while (*(int *)(DAT_0075e0ec + 0x1d0) != 0);
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 4));
    }
    uVar3 = *(undefined4 *)(unaff_ESI + 0x10);
    *(undefined4 *)(unaff_EBX + 4) = uVar3;
    *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + 1;
    iVar4 = *(int *)(unaff_ESI + 0xc);
    piVar5 = (int *)FUN_004eea60(0xc);
    if (piVar5 + 2 != (int *)0x0) {
      piVar5[2] = unaff_EBX;
    }
    puVar1 = *(undefined4 **)(iVar4 + 4);
    *piVar5 = iVar4;
    piVar5[1] = (int)puVar1;
    *puVar1 = piVar5;
    *(int **)(iVar4 + 4) = piVar5;
    if (bVar6) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 4));
      return uVar3;
    }
  }
  return uVar3;
}

