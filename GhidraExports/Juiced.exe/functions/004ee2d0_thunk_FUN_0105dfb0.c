// thunk_FUN_0105dfb0 at 004ee2d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0105dfb0(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  bool bVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  bVar4 = true;
  if (*(int *)(iVar2 + 4) != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    do {
      iVar2 = iVar3;
      bVar4 = *param_2 < *(uint *)(iVar2 + 0x10);
      if (bVar4) {
        iVar3 = *(int *)(iVar2 + 8);
      }
      else {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
    } while (iVar3 != 0);
  }
  if (bVar4) {
    if (iVar2 == *(int *)(*(int *)(param_1 + 4) + 8)) {
      LOCK();
      UNLOCK();
      piVar1 = (int *)FUN_004ee520(param_1,&param_2,iVar2,(DAT_01056cf0 - thunk_FUN_0040b048) + -1);
      *unaff_EDI = *piVar1;
      *(undefined1 *)(unaff_EDI + 1) = 1;
      return;
    }
    FUN_00518ba0();
  }
  if (*(uint *)(iVar2 + 0x10) < *param_2) {
    piVar1 = (int *)FUN_004ee520(param_1,&param_2,0,0);
    *unaff_EDI = *piVar1;
    *(undefined1 *)(unaff_EDI + 1) = 1;
    return;
  }
  *unaff_EDI = iVar2;
  *(undefined1 *)(unaff_EDI + 1) = 0;
  return;
}

