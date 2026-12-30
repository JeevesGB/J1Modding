// FUN_00594c38 at 00594c38

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00594c38(void)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  int iStack00000028;
  char *in_stack_00000034;
  char *in_stack_0000003c;
  
  pcVar1 = in_stack_0000003c + 1;
  do {
    cVar2 = *in_stack_0000003c;
    in_stack_0000003c = in_stack_0000003c + 1;
  } while (cVar2 != '\0');
  iStack00000028 = in_EAX;
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(in_stack_0000003c + (1 - (int)pcVar1),8);
  if (iVar4 != 0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    iVar4 = iVar4 - (int)in_stack_00000034;
    do {
      cVar2 = *in_stack_00000034;
      in_stack_00000034[iVar4] = cVar2;
      in_stack_00000034 = in_stack_00000034 + 1;
    } while (cVar2 != '\0');
    puVar3 = *(undefined4 **)(iStack00000028 + 0x4c);
    if (puVar3 == *(undefined4 **)(iStack00000028 + 0x54)) {
      FUN_00595fe0(iStack00000028 + 0x48,puVar3,&stack0xfffffff8,1,1);
      return;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)&stack0xfffffff8;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    *(int *)(iStack00000028 + 0x4c) = *(int *)(iStack00000028 + 0x4c) + 0x28;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

