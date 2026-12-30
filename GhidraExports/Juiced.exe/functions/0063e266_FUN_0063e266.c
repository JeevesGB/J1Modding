// FUN_0063e266 at 0063e266

undefined4 FUN_0063e266(undefined4 param_1,undefined4 param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (((((param_3 != (float *)0x0) &&
        (puVar3 = (undefined4 *)FUN_0063a839(param_2,1,0), puVar3 != (undefined4 *)0x0)) &&
       ((piVar1 = (int *)puVar3[1], piVar1[4] == 0 || (puVar3[2] != -1)))) &&
      (((-1 < piVar1[1] && (piVar1[1] < 4)) && (piVar1[5] == 1)))) && (piVar1[6] == 1)) {
    iVar2 = *piVar1;
    if (iVar2 == 1) {
      uVar4 = (uint)(*(int *)*puVar3 != 0);
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 3) {
          return 0x8876086c;
        }
        *param_3 = *(float *)*puVar3;
        return 0;
      }
      uVar4 = *(uint *)*puVar3;
    }
    *param_3 = (float)(int)uVar4;
    return 0;
  }
  return 0x8876086c;
}

