// FUN_0059ed10 at 0059ed10

uint __fastcall FUN_0059ed10(int param_1,int param_2,int param_3)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = in_EAX - param_2 >> 1;
  iVar3 = param_1 - param_3 >> 1;
  uVar2 = thunk_FUN_01057860();
  if (uVar2 == 0) {
    if (iVar3 < iVar1) {
      return 0xffffffff;
    }
    uVar2 = (uint)(iVar1 < iVar3);
  }
  return uVar2;
}

