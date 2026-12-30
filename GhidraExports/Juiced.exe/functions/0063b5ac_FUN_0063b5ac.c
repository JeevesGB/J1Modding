// FUN_0063b5ac at 0063b5ac

undefined4 FUN_0063b5ac(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0063a839(param_2,1,0);
  if ((puVar1 == (undefined4 *)0x0) || ((param_4 != 0xffffffff && (param_4 < (uint)puVar1[3])))) {
    uVar2 = 0x8876086c;
  }
  else {
    uVar2 = FUN_00630f05(puVar1[1],*puVar1,param_3,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + puVar1[5] * 4) + 0x40),
                         puVar1[2] != -1);
  }
  return uVar2;
}

