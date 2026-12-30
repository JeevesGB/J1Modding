// FUN_006214b2 at 006214b2

int __thiscall FUN_006214b2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_005f890c(0x50);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00648d04(0,0,0,0,1,param_1 + 0x20);
  }
  if (iVar1 != 0) {
    iVar2 = FUN_005f890c(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006489da(3,0x1d,1,1,0x200);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_005f890c(0x40);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00648e51(4,0,param_1 + 0x20);
      }
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x20) = iVar2;
        if (param_2 != 0) {
          iVar3 = FUN_006483c9(param_2);
          *(int *)(iVar2 + 0x18) = iVar3;
          if (iVar3 == 0) {
            return 0;
          }
        }
        iVar2 = FUN_005f890c(0x14);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00648421(*(undefined4 *)(iVar1 + 0x20),0,"Value");
        }
        if (iVar2 != 0) {
          *(int *)(iVar1 + 0x20) = iVar2;
          FUN_0061f16a(iVar1);
          return iVar1;
        }
      }
    }
  }
  return 0;
}

