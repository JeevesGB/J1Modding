// FUN_006256c2 at 006256c2

undefined4 FUN_006256c2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005f890c(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00648421(param_2,0,&PTR_DAT_006db774);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00625512(param_1,iVar1);
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return uVar2;
}

