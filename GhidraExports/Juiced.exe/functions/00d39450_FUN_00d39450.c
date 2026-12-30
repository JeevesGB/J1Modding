// FUN_00d39450 at 00d39450

undefined4 __thiscall FUN_00d39450(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x1c))();
  if (param_3 < iVar2) {
    uVar4 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0xc] + 4))();
    if ((0 < iVar2) && (iVar3 = (**(code **)(*(int *)param_1[0xc] + 8))(param_2,iVar2), iVar3 != 0))
    {
      return 0;
    }
    uVar4 = (**(code **)(param_1[7] + 4))();
    cVar1 = (**(code **)(param_1[7] + 8))(param_2 + iVar2,uVar4);
    if (cVar1 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}

