// FUN_005bad20 at 005bad20

undefined4 FUN_005bad20(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *unaff_ESI;
  bool bVar5;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x138,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if ((iVar3 != 0) && (iVar3 = FUN_005badc0(), iVar3 != 0)) {
    *unaff_ESI = iVar3;
    iVar1 = DAT_0079d6e4;
    piVar4 = (int *)FUN_004eea60(0xc);
    if (piVar4 + 2 != (int *)0x0) {
      piVar4[2] = iVar3;
    }
    puVar2 = *(undefined4 **)(iVar1 + 4);
    *piVar4 = iVar1;
    piVar4[1] = (int)puVar2;
    *puVar2 = piVar4;
    *(int **)(iVar1 + 4) = piVar4;
    return 1;
  }
  return 0;
}

