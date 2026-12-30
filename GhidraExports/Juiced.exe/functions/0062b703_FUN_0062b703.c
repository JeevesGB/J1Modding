// FUN_0062b703 at 0062b703

undefined4 FUN_0062b703(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int extraout_ECX;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_3 == (undefined4 *)0x0) {
LAB_0062b713:
    uVar3 = 0x8876086c;
  }
  else {
    if (param_2 == 0) {
      iVar2 = (uint)*(ushort *)(param_1 + 0x42) * 0xb4 + *(int *)(param_1 + 0xa4);
    }
    else {
      iVar2 = FUN_0062b186(param_2,1);
      param_1 = extraout_ECX;
      if (iVar2 == 0) goto LAB_0062b713;
    }
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    piVar1 = (int *)(*(int *)(iVar2 + 0x28) + *(int *)(param_1 + 0x20));
    if (*piVar1 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = piVar1 + 1;
    }
    *param_3 = piVar1;
    param_3[1] = *(undefined4 *)(iVar2 + 0x34);
    param_3[2] = *(undefined4 *)(iVar2 + 0x2c);
  }
  return uVar3;
}

