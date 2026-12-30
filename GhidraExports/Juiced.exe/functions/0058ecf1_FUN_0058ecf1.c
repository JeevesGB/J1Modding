// FUN_0058ecf1 at 0058ecf1

void FUN_0058ecf1(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_EBP;
  bool bVar5;
  
  puVar2 = (undefined4 *)FUN_0059b040(&stack0x00000004);
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x1c,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0058e830();
  }
  puVar2 = (undefined4 *)(unaff_EBP + 0xc);
  *puVar2 = uVar4;
  if (unaff_EBX != 0) {
    FUN_00401420();
  }
  iVar3 = *(int *)(unaff_EBP + 8);
  puVar1 = *(undefined4 **)(iVar3 + 4);
  if (puVar1 == *(undefined4 **)(iVar3 + 0xc)) {
    FUN_00596120(puVar1,puVar2,1,1);
    *(undefined4 *)(unaff_EBP + 0x14) = 1;
    return;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
  FUN_0041d316();
  return;
}

