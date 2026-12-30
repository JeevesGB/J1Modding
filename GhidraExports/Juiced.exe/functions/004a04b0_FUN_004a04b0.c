// FUN_004a04b0 at 004a04b0

void __thiscall FUN_004a04b0(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  iVar1 = in_EAX;
  while( true ) {
    iVar3 = iVar1 * 2 + 2;
    if (param_2 <= iVar3) break;
    iVar2 = (*param_4)();
    if (iVar2 != 0) {
      iVar3 = iVar1 * 2 + 1;
    }
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    iVar1 = iVar3;
  }
  if (iVar3 == param_2) {
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + -4 + iVar3 * 4);
  }
  FUN_004a0520(in_EAX,param_3,param_4);
  return;
}

