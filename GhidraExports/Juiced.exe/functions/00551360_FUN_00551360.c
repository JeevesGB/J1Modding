// FUN_00551360 at 00551360

void FUN_00551360(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_8 [8];
  
  iVar5 = 4;
  (**(code **)*unaff_EBX)(local_8,4);
  puVar1 = (undefined4 *)FUN_0059b040(&stack0xfffffff4);
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  uVar4 = 8;
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(unaff_ESI << 5);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_00418260(iVar2,0x20,unaff_ESI,&LAB_005425a0);
    }
    unaff_EBP[1] = iVar2;
    if (unaff_EDI != 0) {
      FUN_00401420();
    }
    (**(code **)*unaff_EBX)(unaff_EBP[1],iVar5 << 5);
    *unaff_EBP = uVar4;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

