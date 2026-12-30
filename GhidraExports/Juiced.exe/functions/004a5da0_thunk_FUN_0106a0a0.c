// thunk_FUN_0106a0a0 at 004a5da0

int thunk_FUN_0106a0a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00727c20;
  iVar1 = *(int *)(DAT_00727c20 + 4);
  iVar3 = thunk_FUN_01065520(4,4,0,0);
  *param_1 = iVar3;
  if ((iVar3 == 0) || (*(int *)(iVar1 + 0x510) < 2)) {
    return 0;
  }
  iVar1 = *(int *)(iVar2 + 0x18);
  if (*(int *)(iVar1 + 0x58) == 0) {
    return 4;
  }
  if (*(int *)(iVar1 + 0x5c) == 0) {
    return 3;
  }
  return (-(uint)(*(int *)(iVar1 + 0x60) != 0) & 0xfffffffe) + 2;
}

