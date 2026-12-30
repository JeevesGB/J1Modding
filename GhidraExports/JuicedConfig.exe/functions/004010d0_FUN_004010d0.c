// FUN_004010d0 at 004010d0

bool FUN_004010d0(void)

{
  HANDLE hProcess;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  ULONG_PTR *lpProcessAffinityMask;
  uint *lpSystemAffinityMask;
  uint local_8;
  ULONG_PTR local_4;
  
  lpSystemAffinityMask = &local_8;
  lpProcessAffinityMask = &local_4;
  uVar3 = 0;
  hProcess = GetCurrentProcess();
  BVar1 = GetProcessAffinityMask(hProcess,lpProcessAffinityMask,lpSystemAffinityMask);
  if (BVar1 != 0) {
    iVar2 = 0;
    do {
      if ((local_8 & 1 << ((byte)iVar2 & 0x1f)) != 0) {
        uVar3 = uVar3 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x20);
  }
  return 1 < uVar3;
}

