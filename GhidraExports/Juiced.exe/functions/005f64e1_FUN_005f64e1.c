// FUN_005f64e1 at 005f64e1

int FUN_005f64e1(uint *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  
  piVar2 = param_2;
  puVar5 = param_1;
  uVar1 = *param_1;
  if ((((uVar1 < 0x46580200) ||
       ((((0x46580201 < uVar1 && (uVar1 != 0x54580100)) ||
         (iVar4 = FUN_005dca0d(param_1,0x434c5846,param_2,0), piVar3 = param_3, iVar4 < 0)) ||
        ((iVar4 == 1 || (iVar4 = FUN_005dca0d(puVar5,0x54494c43,param_3,0), iVar4 < 0)))))) ||
      (iVar4 == 1)) || ((param_1 = (uint *)*piVar2, param_1 == (uint *)0x0 || (*piVar3 == 0)))) {
    iVar4 = -0x7fffbffb;
  }
  else {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        puVar5 = param_1 + 1;
        param_1 = param_1 + 2;
        iVar4 = FUN_005f6444(*puVar5,&param_1);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_005f64a4(&param_1);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    iVar4 = 0;
  }
  return iVar4;
}

