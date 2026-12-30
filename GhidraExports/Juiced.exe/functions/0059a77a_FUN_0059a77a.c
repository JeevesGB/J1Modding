// FUN_0059a77a at 0059a77a

void FUN_0059a77a(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int unaff_EDI;
  bool in_ZF;
  
  puVar1 = *(undefined4 **)(unaff_EDI + 0xc);
  if (!in_ZF) {
    EnterCriticalSection((LPCRITICAL_SECTION)*puVar1);
  }
  iVar2 = *(int *)(*(int *)(unaff_EDI + 0xc) + 8);
  piVar5 = (int *)FUN_004eea60(0xc);
  if (piVar5 + 2 != (int *)0x0) {
    iVar3 = *param_3;
    piVar5[2] = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  puVar4 = *(undefined4 **)(iVar2 + 4);
  *piVar5 = iVar2;
  piVar5[1] = (int)puVar4;
  *puVar4 = piVar5;
  *(int **)(iVar2 + 4) = piVar5;
  *(undefined4 *)(*param_3 + 8) = 1;
  SetEvent((HANDLE)**(undefined4 **)(*(int *)(unaff_EDI + 0xc) + 0xc));
  if (in_ZF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0059a7fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
  return;
}

