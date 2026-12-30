// FUN_0051bdd0 at 0051bdd0

void FUN_0051bdd0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  while( true ) {
    bVar5 = DAT_0075e73c != 0;
    iVar1 = *(int *)(DAT_0075e0ec + 0x204);
    if (bVar5) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 4));
    }
    iVar4 = 0;
    for (puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 0xc);
        puVar2 != *(undefined4 **)(iVar1 + 0xc); puVar2 = (undefined4 *)*puVar2) {
      iVar4 = iVar4 + 1;
    }
    if (bVar5) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 4));
    }
    if (iVar4 == 0) break;
    Sleep(4);
  }
  if (param_1[8] != 0) {
    piVar3 = (int *)*param_1;
    if (piVar3 == (int *)0x0) goto LAB_0051be80;
    (**(code **)(*piVar3 + 0x30))(piVar3);
    param_1[8] = 0;
  }
  if (*param_1 != 0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*param_1);
    *param_1 = 0;
  }
LAB_0051be80:
  while( true ) {
    bVar5 = DAT_0075e73c != 0;
    iVar1 = *(int *)(DAT_0075e0ec + 0x204);
    if (bVar5) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 4));
    }
    iVar4 = 0;
    for (puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 0xc);
        puVar2 != *(undefined4 **)(iVar1 + 0xc); puVar2 = (undefined4 *)*puVar2) {
      iVar4 = iVar4 + 1;
    }
    if (bVar5) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 4));
    }
    iVar1 = DAT_0075e0ec;
    if (iVar4 == 0) break;
    Sleep(4);
  }
  param_1[2] = param_2;
  FUN_0051cdf0(*(undefined4 *)(iVar1 + 0x204),(-(uint)(param_1[5] != 0) & 0x10) + 0x208,param_1[6],0
               ,param_1,0);
  return;
}

