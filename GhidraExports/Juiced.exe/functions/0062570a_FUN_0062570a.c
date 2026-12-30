// FUN_0062570a at 0062570a

undefined4 __thiscall FUN_0062570a(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_2;
  if (param_2 != 0) {
    iVar2 = FUN_006254b9(param_3,&param_2);
    if (iVar2 < 0) {
      FUN_0061e0cb(param_1,param_1 + 0x20,0xbf4,
                   "vector dimension must be a literal scalar expression");
    }
    else if ((param_2 == 0) || (4 < param_2)) {
      FUN_0061e0cb(param_1,param_1 + 0x20,0xbec,"vector dimension must be between 1 and %u",4);
    }
    else {
      iVar2 = FUN_005f890c(0x24);
      if (iVar2 != 0) {
        uVar3 = FUN_006489da(1,*(undefined4 *)(uVar1 + 0x14),1,param_2,0);
        return uVar3;
      }
    }
  }
  return 0;
}

