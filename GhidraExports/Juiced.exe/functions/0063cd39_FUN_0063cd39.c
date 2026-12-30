// FUN_0063cd39 at 0063cd39

undefined4 FUN_0063cd39(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if ((int)param_2 < 0) {
    puVar4 = (undefined4 *)~param_2;
  }
  else {
    piVar1 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(undefined4 *)*piVar1 = 1;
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
      uVar3 = FUN_00634d03(~(uint)puVar4,param_3);
      return uVar3;
    }
    uVar5 = (uint)(param_3 != 0);
    if ((((-1 < piVar1[1]) && (piVar1[1] < 4)) && (piVar1[5] == 1)) && (piVar1[6] == 1)) {
      iVar2 = *piVar1;
      if (iVar2 == 1) {
        if ((*(uint *)*puVar4 == 0) == (uVar5 == 0)) {
          return 0;
        }
        *(uint *)*puVar4 = uVar5;
      }
      else if (iVar2 == 2) {
        if (*(uint *)*puVar4 == uVar5) {
          return 0;
        }
        *(uint *)*puVar4 = uVar5;
      }
      else {
        if (iVar2 != 3) {
          return 0x8876086c;
        }
        if (*(float *)*puVar4 == (float)uVar5) {
          return 0;
        }
        *(float *)*puVar4 = (float)uVar5;
      }
      uVar3 = FUN_0062f0b9(puVar4);
      return uVar3;
    }
  }
  return 0x8876086c;
}

