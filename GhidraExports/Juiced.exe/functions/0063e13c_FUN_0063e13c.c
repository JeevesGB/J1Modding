// FUN_0063e13c at 0063e13c

undefined4 FUN_0063e13c(int param_1,uint param_2,float param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((int)param_2 < 0) {
    puVar4 = (undefined4 *)~param_2;
  }
  else {
    piVar1 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(undefined4 *)*piVar1 = 3;
    *(undefined4 *)(*piVar1 + 0x10) = 0;
    *(undefined4 *)(*piVar1 + 0x14) = 1;
    *(undefined4 *)(*piVar1 + 0x18) = 1;
    puVar4 = (undefined4 *)FUN_0063a839(param_2,1,1);
    if (puVar4 == (undefined4 *)0x0) {
      return 0x8876086c;
    }
  }
  piVar1 = (int *)puVar4[1];
  if ((piVar1[4] == 0) || (puVar4[2] != -1)) {
    if (*(int *)(param_1 + 0x3c) == 3) {
      uVar2 = FUN_00634d57(~(uint)puVar4,param_3);
      return uVar2;
    }
    if ((((-1 < piVar1[1]) && (piVar1[1] < 4)) && (piVar1[5] == 1)) && (piVar1[6] == 1)) {
      iVar3 = *piVar1;
      if (iVar3 == 1) {
        if (*(uint *)*puVar4 == (uint)(param_3 != 0.0)) {
          return 0;
        }
        *(uint *)*puVar4 = (uint)(param_3 != 0.0);
      }
      else if (iVar3 == 2) {
        piVar1 = (int *)*puVar4;
        iVar3 = __ftol();
        if (*piVar1 == iVar3) {
          return 0;
        }
        *piVar1 = iVar3;
      }
      else {
        if (iVar3 != 3) {
          return 0x8876086c;
        }
        if (*(float *)*puVar4 == param_3) {
          return 0;
        }
        *(float *)*puVar4 = param_3;
      }
      uVar2 = FUN_0062f0b9(puVar4);
      return uVar2;
    }
  }
  return 0x8876086c;
}

