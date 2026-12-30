// FUN_0063ce33 at 0063ce33

undefined4 FUN_0063ce33(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((((param_3 != (uint *)0x0) &&
       (puVar3 = (undefined4 *)FUN_0063a839(param_2,1,0), puVar3 != (undefined4 *)0x0)) &&
      ((piVar1 = (int *)puVar3[1], piVar1[4] == 0 || (puVar3[2] != -1)))) &&
     ((((-1 < piVar1[1] && (piVar1[1] < 4)) && (piVar1[5] == 1)) && (piVar1[6] == 1)))) {
    iVar2 = *piVar1;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      *param_3 = (uint)(*(int *)*puVar3 != 0);
      return 0;
    }
    if (iVar2 == 3) {
      *param_3 = (uint)(*(float *)*puVar3 != 0.0);
      return 0;
    }
  }
  return 0x8876086c;
}

