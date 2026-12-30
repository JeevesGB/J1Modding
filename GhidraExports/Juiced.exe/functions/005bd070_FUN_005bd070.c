// FUN_005bd070 at 005bd070

void __fastcall FUN_005bd070(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  
  iVar3 = param_2;
  while( true ) {
    iVar4 = iVar3 * 2 + 2;
    if (in_EAX <= iVar4) break;
    iVar1 = *(int *)(param_1 + iVar4 * 4);
    iVar2 = *(int *)(param_1 + -4 + iVar4 * 4);
    if (*(float *)(iVar2 + 0xc) * *(float *)(iVar2 + 8) <
        *(float *)(iVar1 + 0xc) * *(float *)(iVar1 + 8)) {
      iVar4 = iVar3 * 2 + 1;
    }
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
    iVar3 = iVar4;
  }
  if (iVar4 == in_EAX) {
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + -4 + iVar4 * 4);
  }
  FUN_005bd0e0(param_2,param_4);
  return;
}

