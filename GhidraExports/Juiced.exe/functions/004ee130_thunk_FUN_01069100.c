// thunk_FUN_01069100 at 004ee130

void __fastcall thunk_FUN_01069100(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  uint *unaff_EBX;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 4);
  if (*(int *)(iVar4 + 4) != 0) {
    iVar1 = *(int *)(iVar4 + 4);
    do {
      if (*unaff_EBX < *(uint *)(iVar1 + 0x10)) {
        iVar2 = *(int *)(iVar1 + 8);
        iVar4 = iVar1;
      }
      else {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  iVar1 = *(int *)(param_2 + 4);
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(uint *)(iVar2 + 0x10) < *unaff_EBX) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar1 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  *in_EAX = iVar1;
  in_EAX[1] = iVar4;
  return;
}

