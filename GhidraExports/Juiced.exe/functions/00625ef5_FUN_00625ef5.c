// FUN_00625ef5 at 00625ef5

undefined4 __thiscall FUN_00625ef5(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  iVar1 = FUN_005f890c(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00648c41();
  }
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x10) = 1;
  iVar2 = *(int *)(param_1 + 0x18);
  if (param_2 == 0) {
    if (*(int *)(iVar2 + 0x20) == 0) goto LAB_00625f85;
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
    pcVar5 = "\'%s\': function must return a value";
    uVar4 = 0xc08;
  }
  else {
    if (*(int *)(iVar2 + 0x20) != 0) {
      uVar3 = FUN_00625adc(0x15,*(undefined4 *)(iVar2 + 0x2c),param_2,1);
      *(undefined4 *)(iVar1 + 0x14) = uVar3;
      goto LAB_00625f85;
    }
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
    pcVar5 = "\'%s\': void functions cannot return a value";
    uVar4 = 0xc07;
  }
  FUN_0061e0cb(param_1,param_1 + 0x20,uVar4,pcVar5,uVar3);
LAB_00625f85:
  iVar2 = FUN_005f890c(0x14);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_00648421(iVar1,0,"Stmts");
  return uVar3;
}

