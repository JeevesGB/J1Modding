// FUN_0055b210 at 0055b210

void FUN_0055b210(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = FUN_0055a7f0();
  if (iVar1 == unaff_ESI) {
    iVar1 = FUN_0055a7f0();
    if (iVar1 == unaff_EDI) goto LAB_0055b234;
  }
  if (*(int *)(in_EAX + 0x24) == 0) {
    FUN_0055ab30(in_EAX,unaff_ESI,unaff_EDI,param_1,param_2);
    return;
  }
LAB_0055b234:
  FUN_0055b170(unaff_ESI,unaff_EDI,param_1);
  return;
}

