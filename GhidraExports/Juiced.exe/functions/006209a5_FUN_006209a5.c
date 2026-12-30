// FUN_006209a5 at 006209a5

int FUN_006209a5(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = param_2;
  if ((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) {
    *param_3 = 0;
    *param_4 = 0;
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
    if (param_1 == (int *)0x0) {
      if (param_2 == (int *)0x0) {
        return 0;
      }
    }
    else if (param_2 != (int *)0x0) {
      uVar2 = FUN_0061e72f(param_1);
      uVar3 = FUN_0061e72f(piVar1);
      if ((((uVar3 <= uVar2) &&
           (iVar4 = FUN_0062028c(param_1,piVar1,0), piVar5 = param_1, iVar4 != 0)) ||
          (iVar4 = FUN_0062028c(piVar1,param_1,0), piVar5 = piVar1, iVar4 != 0)) ||
         (iVar4 = FUN_0062028c(param_1,piVar1,0), piVar5 = param_1, iVar4 != 0)) {
        iVar4 = FUN_0061ec35(param_1,piVar1,&param_2);
        piVar1 = param_2;
        if (iVar4 < 0) {
          return iVar4;
        }
        if ((int *)piVar5[5] != param_2) {
          piVar5 = (int *)(**(code **)(*piVar5 + 4))();
          if (piVar5 == (int *)0x0) {
            return -0x7ff8fff2;
          }
          piVar5[5] = (int)piVar1;
        }
        piVar1 = param_5;
        if (param_5 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar5 + 4))();
          *piVar1 = iVar4;
          if (iVar4 == 0) {
            return -0x7ff8fff2;
          }
          FUN_0061e4ff(iVar4,1);
        }
        *param_3 = piVar5;
        *param_4 = piVar5;
        return 0;
      }
    }
  }
  return -0x7fffbffb;
}

