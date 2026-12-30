// FUN_005955d0 at 005955d0

/* WARNING: Removing unreachable block (ram,0x00595681) */
/* WARNING: Removing unreachable block (ram,0x00595697) */
/* WARNING: Removing unreachable block (ram,0x00595699) */
/* WARNING: Removing unreachable block (ram,0x005956b1) */
/* WARNING: Removing unreachable block (ram,0x005956d3) */

void __fastcall FUN_005955d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    if (DAT_0075e73c != 0) {
      EnterCriticalSection(DAT_0079d298);
    }
    FUN_00590a90();
    iVar3 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48);
    iVar2 = iVar3 >> 0x1f;
    uVar4 = 0;
    if (iVar3 / 0x28 + iVar2 != iVar2) {
      do {
        FUN_0059ade0();
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)((*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48)) / 0x28));
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
    piVar5 = *(int **)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x78) = 0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x20))(piVar5);
    }
    (**(code **)(**(int **)(param_1 + 0x40) + 0x20))(*(int **)(param_1 + 0x40));
    piVar5 = *(int **)(param_1 + 0x44);
    (**(code **)(*piVar5 + 0x20))();
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))(piVar1,&DAT_006e842c);
    }
    (**(code **)(**(int **)(param_1 + 0x40) + 0x2c))(*(int **)(param_1 + 0x40),&DAT_006e8444);
    (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))(*(int **)(param_1 + 0x44),&DAT_006e845c);
    if (piVar5 != (int *)0x0) {
      LeaveCriticalSection(DAT_0079d298);
    }
  }
  return;
}

