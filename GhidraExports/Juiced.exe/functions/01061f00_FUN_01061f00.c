// FUN_01061f00 at 01061f00

undefined4 __fastcall FUN_01061f00(int param_1)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = in_EAX + -1;
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4);
  }
  return 0;
}

