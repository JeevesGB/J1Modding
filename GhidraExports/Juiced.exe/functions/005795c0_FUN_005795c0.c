// FUN_005795c0 at 005795c0

int FUN_005795c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = *param_1;
  iVar7 = 0;
  if (*(int *)(iVar1 + 500) == 1) {
    while (iVar7 = FUN_00574a30(), iVar7 == 0) {
      if ((param_2 == 0) || (*(int *)(iVar1 + 500) != 1)) goto LAB_00579629;
      Sleep(10);
    }
    iVar4 = FUN_0057fcd0();
    if (iVar4 != 0) {
      param_1[7] = 4;
    }
  }
LAB_00579629:
  if ((*(int *)(iVar1 + 500) == 3) || (*(int *)(iVar1 + 500) == 2)) {
    if ((iVar7 != 0) ||
       ((iVar7 = FUN_00579220(param_1), iVar7 != 0 || (iVar7 = FUN_0057b6f0(param_1), iVar7 != 0))))
    goto LAB_00579675;
    iVar7 = FUN_00578980(param_1);
  }
  if (iVar7 == 0) {
    iVar7 = FUN_00572d00(param_1);
  }
LAB_00579675:
  iVar4 = *(int *)(iVar1 + 0x440);
  do {
    do {
      while( true ) {
        iVar3 = iVar4;
        if (iVar3 == 0) {
          iVar4 = FUN_0057bff0(param_1,param_2);
          if ((iVar4 == 0) && (iVar4 = iVar7, *(int *)(iVar1 + 0x438) != 0)) {
            FUN_00574b60(param_1,0);
          }
          return iVar4;
        }
        if (*(int *)(iVar3 + 0x1c) != 0) break;
        iVar4 = *(int *)(iVar3 + 0x20);
      }
      FUN_0057f9c0(param_1);
      iVar2 = *(int *)(*param_1 + 0x440);
      iVar4 = *(int *)(iVar3 + 0x20);
      iVar6 = 0;
    } while (iVar2 == 0);
    do {
      iVar5 = iVar2;
      if (iVar5 == iVar3) {
        if (iVar6 == 0) {
          *(undefined4 *)(*param_1 + 0x440) = *(undefined4 *)(iVar5 + 0x20);
          FUN_0057fc10();
        }
        else {
          *(int *)(iVar6 + 0x20) = *(int *)(iVar3 + 0x20);
          FUN_0057fc10();
        }
        break;
      }
      iVar2 = *(int *)(iVar5 + 0x20);
      iVar6 = iVar5;
    } while (*(int *)(iVar5 + 0x20) != 0);
  } while( true );
}

