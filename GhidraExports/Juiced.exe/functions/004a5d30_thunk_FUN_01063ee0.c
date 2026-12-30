// thunk_FUN_01063ee0 at 004a5d30

int thunk_FUN_01063ee0(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = DAT_00727c20;
  if (*(int *)(*(int *)(DAT_00727c20 + 0x10) + 0x70) < 0x15e) {
    iVar2 = thunk_FUN_01065520(2,4,0,0);
    *unaff_EDI = iVar2;
    if (iVar2 != 0) goto LAB_01063f22;
  }
  iVar2 = thunk_FUN_01065520(2,5,0,0);
  *unaff_EDI = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
LAB_01063f22:
  iVar1 = *(int *)(iVar1 + 0x10);
  if (*(int *)(iVar1 + 0x58) == 0) {
    return 4;
  }
  if (*(int *)(iVar1 + 0x5c) != 0) {
    return 2 - (uint)(*(int *)(iVar1 + 0x60) != 0);
  }
  return 3;
}

