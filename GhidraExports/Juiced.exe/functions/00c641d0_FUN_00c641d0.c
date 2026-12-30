// FUN_00c641d0 at 00c641d0

undefined4 __thiscall FUN_00c641d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00d99510(param_1);
  if (param_2 < iVar1) {
    puVar3 = (undefined4 *)FUN_00b80150(param_2);
    uVar2 = *puVar3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

