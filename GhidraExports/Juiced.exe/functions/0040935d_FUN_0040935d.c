// FUN_0040935d at 0040935d

void FUN_0040935d(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  bool bVar4;
  int in_stack_00000010;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  
  iVar1 = *(int *)(*(int *)(unaff_ESI + 0x834) + unaff_EBP * 4);
  if (*(int *)(iVar1 + 0xb4) == 0) {
    FUN_00555b50(iVar1 + 0xb4);
  }
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x514,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    in_stack_00000020 = 0;
  }
  else {
    in_stack_00000020 =
         FUN_00485200(iVar3,&stack0x0000002c,*(int *)(in_stack_00000088 + 0x1c),in_stack_0000008c,
                      iVar1,*(int *)(*(int *)(in_stack_00000088 + 0x1c) + 0x30) + 0x4c +
                            in_stack_00000018,1,in_stack_00000090,0xffffffff,1);
  }
  *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + 0x38 + in_stack_00000010) =
       in_stack_00000020;
  puVar2 = *(undefined4 **)(in_stack_0000001c + 4);
  if (puVar2 == *(undefined4 **)(in_stack_0000001c + 0xc)) {
    FUN_00596120(puVar2,&stack0x00000020,1,1);
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_stack_00000020;
    }
    *(int *)(in_stack_0000001c + 4) = *(int *)(in_stack_0000001c + 4) + 4;
  }
  if (in_stack_0000002c != 0) {
    FUN_0059ade0();
  }
  if (unaff_EBP + 1U <
      (uint)(*(int *)(in_stack_00000024 + 0x838) - *(int *)(in_stack_00000024 + 0x834) >> 2)) {
    FUN_0059c000("Replay%d",unaff_EBP + 1U);
    FUN_00409370();
    FUN_0040935d();
    return;
  }
  FUN_004201a3();
  return;
}

