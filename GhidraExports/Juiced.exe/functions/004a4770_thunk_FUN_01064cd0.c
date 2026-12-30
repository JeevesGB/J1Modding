// thunk_FUN_01064cd0 at 004a4770

bool thunk_FUN_01064cd0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  
  piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  if (100 < param_1) {
    param_1 = 1;
  }
  iVar4 = 0;
  iVar1 = piVar3[1] - *piVar3 >> 2;
  do {
    if (iVar1 == 0) {
      return param_1 <= iVar4;
    }
    iVar2 = FUN_0048e640();
    if (param_3 <= iVar2) {
      uVar6 = FUN_0048e640();
      piVar3 = (int *)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 <= param_2) {
        if (param_4 == 1) {
          bVar5 = *(int *)(*piVar3 + 8) == param_5;
LAB_01064d4d:
          if (!bVar5) goto LAB_01064d52;
        }
        else {
          if (param_4 == 2) {
            bVar5 = *(int *)(*piVar3 + 4) == param_5;
            goto LAB_01064d4d;
          }
          if (param_4 == 3) {
            bVar5 = *(int *)*piVar3 == param_5;
            goto LAB_01064d4d;
          }
        }
        iVar4 = iVar4 + 1;
      }
    }
LAB_01064d52:
    iVar1 = iVar1 + -1;
  } while( true );
}

