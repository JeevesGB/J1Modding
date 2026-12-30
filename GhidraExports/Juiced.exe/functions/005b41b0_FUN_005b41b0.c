// FUN_005b41b0 at 005b41b0

void FUN_005b41b0(void)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xc4) != 0) {
    iVar2 = (unaff_ESI + 0xd8) - (int)in_EAX;
    do {
      cVar1 = *in_EAX;
      in_EAX[iVar2] = cVar1;
      in_EAX = in_EAX + 1;
    } while (cVar1 != '\0');
    FUN_00530e10(*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x30) + 0x40) + 0x88));
                    /* WARNING: Could not recover jumptable at 0x005b41f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(unaff_ESI + 0xc4) + 0xc))();
    return;
  }
  return;
}

