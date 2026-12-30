// FUN_00570740 at 00570740

void FUN_00570740(void)

{
  int iVar1;
  int unaff_ESI;
  int local_4;
  
  iVar1 = FUN_0056e020(*(undefined4 *)(unaff_ESI + 0x44),&local_4,0,0);
  if (iVar1 == -1) {
    *(undefined4 *)(unaff_ESI + 0xc0) = 1;
    *(undefined4 *)(unaff_ESI + 0x34) = 5;
    iVar1 = WSAGetLastError();
    *(int *)(unaff_ESI + 0x48) = iVar1;
    return;
  }
  if (local_4 != 0) {
    *(undefined4 *)(unaff_ESI + 0x10) = 5;
    FUN_00571260(0,0,0);
  }
  return;
}

