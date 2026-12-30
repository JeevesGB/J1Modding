// FUN_0059e0c0 at 0059e0c0

int FUN_0059e0c0(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  int local_18;
  int local_14;
  
  iVar1 = FUN_0059e790();
  if (iVar1 != *(int *)(unaff_EBX + 4)) {
    iVar2 = FUN_0059ed10(*unaff_EDI);
    if (-1 < iVar2) goto LAB_0059e127;
  }
  local_18 = 0;
  FUN_0059e740(&local_18);
  FUN_0059e9b0(&local_18,iVar1);
  iVar1 = local_18;
  if (local_14 != 0) {
    FUN_0059ade0();
  }
LAB_0059e127:
  return iVar1 + 0x20;
}

