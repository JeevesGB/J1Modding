// FUN_006436f2 at 006436f2

void FUN_006436f2(int param_1,int param_2,int param_3,int param_4,double *param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  
  if (param_2 < 3) {
    if (param_2 == 0) {
      param_2 = 1;
    }
    if (((param_3 < 0) || (param_4 == 0)) || (param_2 == 1)) {
      param_3 = 0;
    }
    *(char *)(param_1 + 0x181) = (char)param_3;
    *(char *)(param_1 + 0x180) = (char)param_2;
    if (0 < param_3) {
      if (*(int *)(param_1 + 0x184) == 0) {
        uVar2 = FUN_00675cd9(param_1,param_3);
        *(undefined4 *)(param_1 + 0x184) = uVar2;
        iVar3 = 0;
        if (0 < param_3) {
          do {
            *(undefined1 *)(iVar3 + *(int *)(param_1 + 0x184)) = 0xff;
            iVar3 = iVar3 + 1;
          } while (iVar3 < param_3);
        }
      }
      if (*(int *)(param_1 + 0x188) == 0) {
        uVar2 = FUN_00675cd9(param_1,param_3 * 2);
        *(undefined4 *)(param_1 + 0x188) = uVar2;
        uVar2 = FUN_00675cd9(param_1,param_3 * 2);
        *(undefined4 *)(param_1 + 0x18c) = uVar2;
        iVar3 = 0;
        if (0 < param_3) {
          do {
            *(undefined2 *)(*(int *)(param_1 + 0x188) + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x18c) + iVar3 * 2) = 0x100;
            iVar3 = iVar3 + 1;
          } while (iVar3 < param_3);
        }
      }
      iVar3 = 0;
      if (0 < param_3) {
        do {
          if (0.0 <= *(double *)(param_4 + iVar3 * 8)) {
            uVar1 = __ftol();
            *(undefined2 *)(*(int *)(param_1 + 0x18c) + iVar3 * 2) = uVar1;
            uVar1 = __ftol();
            *(undefined2 *)(*(int *)(param_1 + 0x188) + iVar3 * 2) = uVar1;
          }
          else {
            *(undefined2 *)(*(int *)(param_1 + 0x188) + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x18c) + iVar3 * 2) = 0x100;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_3);
      }
    }
    iVar3 = 0;
    pdVar5 = param_5;
    if (*(int *)(param_1 + 400) == 0) {
      uVar2 = FUN_00675cd9(param_1,10);
      *(undefined4 *)(param_1 + 400) = uVar2;
      uVar2 = FUN_00675cd9(param_1,10);
      *(undefined4 *)(param_1 + 0x194) = uVar2;
      iVar4 = 0;
      do {
        *(undefined2 *)(iVar4 + *(int *)(param_1 + 400)) = 8;
        *(undefined2 *)(iVar4 + *(int *)(param_1 + 0x194)) = 8;
        iVar4 = iVar4 + 2;
      } while (iVar4 < 10);
    }
    do {
      if ((param_5 == (double *)0x0) || (*pdVar5 < 0.0)) {
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 400)) = 8;
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x194)) = 8;
      }
      else if (1.0 <= *pdVar5) {
        uVar1 = __ftol();
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x194)) = uVar1;
        uVar1 = __ftol();
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 400)) = uVar1;
      }
      iVar3 = iVar3 + 2;
      pdVar5 = pdVar5 + 1;
    } while (iVar3 < 10);
  }
  else {
    FUN_00643116(param_1,"Unknown filter heuristic method");
  }
  return;
}

