// FUN_0065e091 at 0065e091

int __fastcall FUN_0065e091(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00654492();
  if (((-1 < iVar1) && (iVar1 = FUN_0065bd80(), -1 < iVar1)) &&
     (iVar1 = FUN_00655cc0(1), -1 < iVar1)) {
    uVar2 = 0;
    do {
      iVar1 = FUN_00659cf4(1);
      if (iVar1 != 0) {
        if (iVar1 < 0) {
          return iVar1;
        }
        if (iVar1 == 1) break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    iVar1 = FUN_006546cb();
    if (((-1 < iVar1) && (iVar1 = FUN_0065c447(), -1 < iVar1)) &&
       ((iVar1 = (**(code **)(*param_1 + 0x10))(), -1 < iVar1 &&
        ((iVar1 = FUN_00655cc0(0), -1 < iVar1 && (iVar1 = FUN_0065d2eb(), -1 < iVar1)))))) {
      param_1[0x37] = 1;
      iVar1 = FUN_00655f0a();
      if ((-1 < iVar1) &&
         (((((iVar1 = FUN_0065d845(), -1 < iVar1 && (iVar1 = FUN_0064e362(), -1 < iVar1)) &&
            (iVar1 = (**(code **)(*param_1 + 0x14))(), -1 < iVar1)) &&
           ((iVar1 = (**(code **)(*param_1 + 0x18))(), -1 < iVar1 &&
            (iVar1 = FUN_0064bcae(), -1 < iVar1)))) &&
          ((iVar1 = FUN_00652326(), -1 < iVar1 &&
           ((iVar1 = FUN_0065da79(), -1 < iVar1 && (iVar1 = FUN_00656246(), -1 < iVar1)))))))) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

