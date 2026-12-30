// FUN_00569240 at 00569240

undefined4 __fastcall FUN_00569240(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x108) != 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 500) != 4) {
      uVar2 = FUN_00575840();
      return uVar2;
    }
    FUN_00579ca0();
  }
  return 2;
}

