// FUN_006295c4 at 006295c4

int FUN_006295c4(int *param_1,int param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  piVar1 = param_1;
  uVar4 = 0;
  piVar3 = param_3;
  if (param_4 != 0) {
    do {
      param_1 = (int *)0x0;
      if (*piVar3 != 0) {
        param_1 = (int *)0xffffffff;
      }
      iVar2 = (**(code **)(*piVar1 + 0x188))(piVar1,param_2 + uVar4,&param_1,1);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < param_4);
  }
  return 0;
}

