// FUN_0042e438 at 0042e438

void FUN_0042e438(void)

{
  int in_EAX;
  int *piVar1;
  int unaff_EBX;
  short *unaff_ESI;
  short unaff_DI;
  int iStack00000010;
  
  iStack00000010 = in_EAX >> 1;
  piVar1 = (int *)&stack0x0000000c;
  if (iStack00000010 != 0) {
    piVar1 = &stack0x00000010;
  }
  thunk_FUN_01066160(*piVar1 + iStack00000010);
  do {
    *(undefined2 *)(*(int *)(unaff_EBX + 4) + 2) = 0;
    **(short **)(unaff_EBX + 4) = unaff_DI;
    *(int *)(unaff_EBX + 4) = *(int *)(unaff_EBX + 4) + 2;
    unaff_ESI = unaff_ESI + 1;
    if (*unaff_ESI == 0) {
      return;
    }
    unaff_DI = *unaff_ESI;
  } while (*(int *)(unaff_EBX + 4) + 2 != *(int *)(unaff_EBX + 0xc));
  FUN_0042085e();
  return;
}

