// FUN_005b9ce8 at 005b9ce8

void __fastcall FUN_005b9ce8(int param_1)

{
  int in_EAX;
  int iVar1;
  int *unaff_ESI;
  
  if (in_EAX == param_1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  *unaff_ESI = in_EAX;
  if (in_EAX == param_1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[1] = 0;
  iVar1 = FUN_004eea60(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  unaff_ESI[1] = iVar1;
  return;
}

