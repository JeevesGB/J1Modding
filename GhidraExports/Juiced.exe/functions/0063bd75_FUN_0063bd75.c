// FUN_0063bd75 at 0063bd75

undefined4 FUN_0063bd75(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if ((int)param_2 < 0) {
    puVar4 = (undefined4 *)~param_2;
  }
  else {
    piVar1 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar1 + 4) = 2;
    *(undefined4 *)*piVar1 = 3;
    *(undefined4 *)(*piVar1 + 0x10) = 0;
    *(undefined4 *)(*piVar1 + 0x14) = 4;
    *(undefined4 *)(*piVar1 + 0x18) = 4;
    puVar4 = (undefined4 *)FUN_0063a839(param_2,1,1);
    if (puVar4 == (undefined4 *)0x0) {
      return 0x8876086c;
    }
  }
  iVar2 = puVar4[1];
  if ((*(int *)(iVar2 + 4) == 2) && ((*(int *)(iVar2 + 0x10) == 0 || (puVar4[2] != -1)))) {
    if (*(int *)(param_1 + 0x3c) != 3) {
      FUN_0062ba9b(iVar2,*puVar4,param_3);
      uVar3 = FUN_0062f0b9(puVar4);
      return uVar3;
    }
    uVar3 = FUN_0063513e(~(uint)puVar4,param_3);
    return uVar3;
  }
  return 0x8876086c;
}

