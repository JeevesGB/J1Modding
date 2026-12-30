// FUN_005bd0e0 at 005bd0e0

void FUN_005bd0e0(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  while (param_1 < in_EAX) {
    iVar2 = (in_EAX + -1) / 2;
    iVar1 = *(int *)(unaff_EDI + iVar2 * 4);
    if (*(float *)(iVar1 + 0xc) * *(float *)(iVar1 + 8) <=
        *(float *)(unaff_EBX + 8) * *(float *)(unaff_EBX + 0xc)) break;
    *(int *)(unaff_EDI + in_EAX * 4) = iVar1;
    in_EAX = iVar2;
  }
  *(int *)(unaff_EDI + in_EAX * 4) = unaff_EBX;
  return;
}

