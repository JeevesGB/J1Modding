// FUN_0053e660 at 0053e660

void FUN_0053e660(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  EnterCriticalSection(DAT_0079c9b8);
  FUN_00536bd0();
  *(int *)(param_1 + 0x884) = param_2;
  *(undefined4 *)(param_1 + 0x888) = 0;
  *(undefined4 *)(param_1 + 0x8ec) = 0;
  FUN_005341c0();
  puVar1 = (undefined4 *)FUN_0049f630();
  puVar5 = (undefined4 *)(param_1 + 0x88c);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_0053b300(param_1);
  iVar2 = *(int *)(param_2 + 0xb4);
  while (iVar2 != 0) {
    iVar4 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    *(undefined4 *)(param_1 + 0x888) = *(undefined4 *)(*(int *)(param_2 + 0xb8) + -4 + iVar4);
    FUN_00536bd0();
    iVar4 = *(int *)(*(int *)(param_1 + 0x888) + 8);
    if (*(int *)(iVar4 + 0x88) != 0) {
      if (*(int *)(iVar4 + 0x7c) == 0) {
        puVar1 = (undefined4 *)(iVar4 + 4);
      }
      else {
        FUN_005341c0();
        puVar1 = (undefined4 *)FUN_0041b4c0();
      }
      puVar5 = (undefined4 *)(iVar4 + 0x34);
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined4 *)(iVar4 + 0x88) = 0;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x884) + 8);
    if (*(int *)(iVar4 + 0x88) != 0) {
      if (*(int *)(iVar4 + 0x7c) == 0) {
        puVar1 = (undefined4 *)(iVar4 + 4);
      }
      else {
        FUN_005341c0();
        puVar1 = (undefined4 *)FUN_0041b4c0();
      }
      puVar5 = (undefined4 *)(iVar4 + 0x34);
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined4 *)(iVar4 + 0x88) = 0;
    }
    FUN_0049f630();
    puVar1 = (undefined4 *)FUN_0041b4c0();
    puVar5 = (undefined4 *)(param_1 + 0x88c);
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0053caf0(param_1);
  }
  *(undefined4 *)(param_1 + 0x884) = 0;
  LeaveCriticalSection(DAT_0079c9b8);
  return;
}

