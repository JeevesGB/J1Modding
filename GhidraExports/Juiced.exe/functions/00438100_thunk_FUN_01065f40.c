// thunk_FUN_01065f40 at 00438100

void __fastcall thunk_FUN_01065f40(int param_1)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 uStack_4;
  
  FUN_005b3cf0(*(undefined4 *)(unaff_ESI + 0x10),in_EAX,0);
  iVar2 = *(int *)(unaff_ESI + 0x10);
  iVar1 = (*(int *)(iVar2 + 0x11c) - *(int *)(iVar2 + 0x118) >> 2) + -1;
  if (iVar1 < *(int *)(iVar2 + 0x11c) - *(int *)(iVar2 + 0x118) >> 2) {
    iVar2 = *(int *)(*(int *)(iVar2 + 0x118) + iVar1 * 4);
  }
  else {
    iVar2 = 0;
  }
  if ((**(int **)(DAT_0075dcd4 + 0x70) == 1) && (*(int *)(unaff_ESI + 0x20) == 0)) {
    *(undefined4 *)(iVar2 + 0x60) = 0;
    *(undefined4 *)(iVar2 + 100) = 0x3eb33333;
    *(undefined4 *)(iVar2 + 0x68) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = uStack_4;
  }
  if (param_1 != 0) {
    FUN_005b30c0(param_1);
  }
  return;
}

