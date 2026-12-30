// FUN_00551300 at 00551300

void FUN_00551300(undefined4 param_1,float param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int unaff_EDI;
  
  while ((unaff_EBX < in_EAX &&
         (iVar1 = (in_EAX + -1) / 2, param_2 < *(float *)(unaff_EDI + 4 + iVar1 * 8)))) {
    *(undefined4 *)(unaff_EDI + in_EAX * 8) = *(undefined4 *)(unaff_EDI + iVar1 * 8);
    *(undefined4 *)(unaff_EDI + 4 + in_EAX * 8) = *(undefined4 *)(unaff_EDI + 4 + iVar1 * 8);
    in_EAX = iVar1;
  }
  *(undefined4 *)(unaff_EDI + in_EAX * 8) = param_1;
  *(float *)(unaff_EDI + 4 + in_EAX * 8) = param_2;
  return;
}

