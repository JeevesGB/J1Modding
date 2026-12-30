// thunk_FUN_01063cb0 at 004b53d0

void thunk_FUN_01063cb0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  if (param_1[2] != 0) {
    param_1[2] = 0;
    if (*param_1 == 1) {
      piVar2 = *(int **)(iVar1 + 4);
      iVar3 = *(int *)(*(int *)param_1[0x9f6] + param_1[0x9f7] * 4);
      param_1 = (int *)iVar3;
      if (piVar2 == *(int **)(iVar1 + 0xc)) {
        LOCK();
        UNLOCK();
        FUN_00596120(piVar2,&param_1,1,(int)PTR_LAB_01056d70 << 9 | (uint)PTR_LAB_01056d70 >> 0x17);
      }
      else {
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar3;
        }
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 4;
      }
      if (*(int *)(iVar3 + 0xb4) == 0) {
        FUN_00555b50((int *)(iVar3 + 0xb4));
      }
      thunk_FUN_01058ae0();
      FUN_00489890();
      return;
    }
    thunk_FUN_01069680();
  }
  FUN_00489890();
  return;
}

