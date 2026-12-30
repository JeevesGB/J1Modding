// FUN_0057e2e0 at 0057e2e0

undefined4 __fastcall FUN_0057e2e0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  
  iVar3 = *param_2;
  iVar2 = 0;
  while( true ) {
    iVar1 = iVar3;
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == in_EAX) break;
    iVar3 = *(int *)(iVar1 + 0x20);
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
  }
  if (*param_2 == iVar1) {
    *param_2 = *(int *)(iVar1 + 0x20);
  }
  if (param_2[1] == iVar1) {
    param_2[1] = iVar2;
  }
  param_2[2] = param_2[2] + -1;
  return 1;
}

