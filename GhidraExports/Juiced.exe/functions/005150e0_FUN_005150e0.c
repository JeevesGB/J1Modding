// FUN_005150e0 at 005150e0

void FUN_005150e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *unaff_EBX;
  int unaff_ESI;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *local_4;
  
  *unaff_EBX = 0;
  unaff_EBX[1] = *(int *)(param_1 + 4);
  puVar1 = (undefined4 *)FUN_0059b040(&local_4);
  iVar2 = unaff_EBX[1];
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(iVar2 * 8,8);
  if (iVar2 != 0) {
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *unaff_EBX = iVar2;
    if (unaff_ESI != 0) {
      FUN_00401420();
    }
    puVar1 = (undefined4 *)*local_4;
    puVar4 = (undefined4 *)*unaff_EBX;
    for (uVar3 = (uint)(unaff_EBX[1] * 8) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

