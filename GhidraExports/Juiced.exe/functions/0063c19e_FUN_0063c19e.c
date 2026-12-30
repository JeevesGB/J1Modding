// FUN_0063c19e at 0063c19e

undefined4 FUN_0063c19e(undefined4 param_1,undefined4 param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  if ((((param_3 != (float *)0x0) &&
       (piVar3 = (int *)FUN_0063a839(param_2,1,0), piVar3 != (int *)0x0)) &&
      ((piVar1 = (int *)piVar3[1], piVar1[4] == 0 || (piVar3[2] != -1)))) &&
     ((-1 < piVar1[1] && (piVar1[1] < 2)))) {
    uVar5 = piVar1[5];
    iVar2 = *piVar1;
    if (piVar1[6] == 1) {
      if (4 < uVar5) {
        uVar5 = 4;
      }
      *param_3 = 0.0;
      param_3[1] = 0.0;
      param_3[2] = 0.0;
      param_3[3] = 0.0;
      if (iVar2 == 1) {
        uVar4 = 0;
        if (uVar5 == 0) {
          return 0;
        }
        do {
          param_3[uVar4] = (float)(*(int *)(*piVar3 + uVar4 * 4) != 0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
        return 0;
      }
      if (iVar2 == 2) {
        if (uVar5 == 1) {
          uVar5 = *(uint *)*piVar3;
          *param_3 = (float)(uVar5 >> 0x10 & 0xff) * 0.003921569;
          param_3[1] = (float)(uVar5 >> 8 & 0xff) * 0.003921569;
          param_3[2] = (float)(uVar5 & 0xff) * 0.003921569;
          param_3[3] = (float)(uVar5 >> 0x18) * 0.003921569;
          return 0;
        }
        uVar4 = 0;
        if (uVar5 == 0) {
          return 0;
        }
        do {
          param_3[uVar4] = (float)*(int *)(*piVar3 + uVar4 * 4);
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
        return 0;
      }
      if (iVar2 == 3) {
        uVar4 = 0;
        if (uVar5 == 0) {
          return 0;
        }
        do {
          param_3[uVar4] = *(float *)(*piVar3 + uVar4 * 4);
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
        return 0;
      }
    }
  }
  return 0x8876086c;
}

