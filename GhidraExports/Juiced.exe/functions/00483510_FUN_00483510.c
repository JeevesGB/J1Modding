// FUN_00483510 at 00483510

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00483510(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  char acStack_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = *(int *)(SUB_0075dc74 + 0x48);
  if (iVar2 != 0) {
    FUN_004094b0();
    piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 8) + 0xec))();
    pcVar4 = (char *)(**(code **)(*piVar3 + 0x20))();
    pcVar5 = acStack_44;
    do {
      cVar1 = *pcVar4;
      *pcVar5 = cVar1;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 8) + 0xec))();
    (**(code **)(*piVar3 + 0x28))();
    FUN_00409510();
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  return;
}

