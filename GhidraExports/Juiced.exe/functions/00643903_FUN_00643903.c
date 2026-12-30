// FUN_00643903 at 00643903

int FUN_00643903(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00675c79(1);
  if (iVar1 != 0) {
    iVar2 = __setjmp3(iVar1,0);
    if (iVar2 == 0) {
      FUN_006430d7(iVar1,param_2,param_3,param_4);
      if ((param_1 == (char *)0x0) || (*param_1 != '1')) {
        FUN_006430f5(iVar1,"Incompatible libpng version in application and library");
      }
      *(undefined4 *)(iVar1 + 0xa0) = 0x2000;
      uVar3 = FUN_00675cd9(iVar1,0x2000);
      *(undefined4 *)(iVar1 + 0x9c) = uVar3;
      FUN_00643a4b(iVar1,0,0,0);
      FUN_006436f2(iVar1,0,1,0,0);
      return iVar1;
    }
    FUN_00675d12(iVar1,*(undefined4 *)(iVar1 + 0x9c));
    FUN_00675cc1(iVar1);
  }
  return 0;
}

