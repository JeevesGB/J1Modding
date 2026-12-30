// FUN_0062d305 at 0062d305

int FUN_0062d305(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = param_3;
  if (param_4 != 0) {
    do {
      param_3 = (int *)0x0;
      if (*piVar3 != 0) {
        param_3 = (int *)0xffffffff;
      }
      iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x40))
                        (*(int **)(param_1 + 0xc),param_2 + uVar2,&param_3,1);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < param_4);
  }
  return 0;
}

