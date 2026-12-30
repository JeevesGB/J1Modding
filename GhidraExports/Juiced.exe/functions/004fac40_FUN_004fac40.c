// FUN_004fac40 at 004fac40

bool __fastcall FUN_004fac40(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  iVar2 = (**(code **)(*param_1 + 0x20))();
  return iVar2 < iVar1;
}

