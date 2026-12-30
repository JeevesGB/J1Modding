// FUN_00d9bf80 at 00d9bf80

undefined4 __thiscall
FUN_00d9bf80(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *extraout_ECX;
  int *piVar3;
  
  FUN_00d9c1d0(param_1);
  iVar1 = FUN_00d9c000(param_3);
  if (iVar1 != 0) {
    piVar3 = extraout_ECX;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1;
      piVar3 = param_4;
    }
    FUN_00d3a560(iVar1);
    uVar2 = FUN_00d9c160(piVar3);
    uVar2 = FUN_00d9c1a0(param_2,uVar2);
    FUN_00d9cc80(uVar2);
  }
  return 0;
}

