// FUN_00625839 at 00625839

int __thiscall FUN_00625839(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_006254b9(param_3,&param_3);
  if (iVar3 < 0) {
    FUN_0061e0cb(param_1,0,0xbf2,"array dimensions must be literal scalar expressions");
  }
  else {
    iVar3 = FUN_005f890c(0x18);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0064895a(0,param_3);
    }
    if (iVar3 != 0) {
      piVar1 = &param_2;
      iVar2 = param_2;
      while ((iVar2 != 0 && (*(int *)(*piVar1 + 4) == 8))) {
        piVar1 = (int *)(*piVar1 + 0x10);
        iVar2 = *piVar1;
      }
      *(int *)(iVar3 + 0x10) = *piVar1;
      *piVar1 = iVar3;
      return param_2;
    }
  }
  return 0;
}

