// FUN_0061f214 at 0061f214

int __fastcall FUN_0061f214(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = FUN_005f890c(0x24);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00648c41();
    }
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = 6;
      iVar2 = FUN_005f890c(0x50);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00648d04(0,0,0,0,1,param_1 + 0x20);
      }
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x18) = iVar2;
        iVar2 = FUN_005f890c(0x14);
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00648421(iVar1,0,"Stmts");
        }
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
  }
  return 0;
}

