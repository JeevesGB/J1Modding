// FUN_0059cbb0 at 0059cbb0

int * __thiscall
FUN_0059cbb0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EBP;
  bool bVar5;
  int unaff_retaddr;
  
  if (param_5 == 0) {
    param_5 = *(int *)(param_1 + 0x14);
  }
  if (param_6 == 0) {
    param_6 = *(int *)(param_1 + 0x18);
  }
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar3 = (int *)(**(code **)(*(int *)*puVar2 + 4))(0x18,8);
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = param_1;
    piVar3[1] = unaff_retaddr;
    piVar3[2] = param_2;
    piVar3[3] = param_5;
    piVar3[4] = param_6;
    piVar3[5] = 0;
  }
  iVar1 = **(int **)(unaff_EBP + 0xc);
  piVar4 = (int *)FUN_004eea60(0xc);
  if (piVar4 + 2 != (int *)0x0) {
    piVar4[2] = (int)piVar3;
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar4 = iVar1;
  piVar4[1] = (int)puVar2;
  *puVar2 = piVar4;
  *(int **)(iVar1 + 4) = piVar4;
  return piVar3;
}

