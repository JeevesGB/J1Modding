// FUN_00409230 at 00409230

undefined4 __fastcall FUN_00409230(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0x10) != 0)) {
    (**(code **)(**(int **)(param_1 + 8) + 0x30))(*(int *)(param_1 + 0x10));
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(register0x00000010) {
    case (BADSPACEBASE *)0x6:
    case (BADSPACEBASE *)0x7:
    case (BADSPACEBASE *)0x8:
                    /* WARNING: This code block may not be properly labeled as switch case */
      return 1;
    }
  }
                    /* WARNING: This code block may not be properly labeled as switch case */
  return 0;
}

