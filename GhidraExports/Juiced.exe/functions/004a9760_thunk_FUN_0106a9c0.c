// thunk_FUN_0106a9c0 at 004a9760

int thunk_FUN_0106a9c0(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int *piVar4;
  int unaff_EBX;
  uint uVar5;
  undefined8 uVar6;
  int iStack_4;
  
  iVar3 = DAT_00727c20;
  sVar1 = *(short *)(in_EAX + 0x78);
  uVar5 = 0;
  iStack_4 = 0;
  while( true ) {
    if (sVar1 == 0) {
      piVar4 = *(int **)(iVar3 + 0x84);
    }
    else {
      piVar4 = *(int **)(iVar3 + 0x80);
    }
    if ((uint)(piVar4[1] - *piVar4 >> 2) <= uVar5) break;
    if (sVar1 == 0) {
      piVar4 = *(int **)(iVar3 + 0x84);
    }
    else {
      piVar4 = *(int **)(iVar3 + 0x80);
    }
    iVar2 = **(int **)(*piVar4 + uVar5 * 4);
    if (((unaff_EBX == *(int *)(iVar2 + 8)) || (unaff_EBX == 0)) &&
       ((param_3 == *(int *)(iVar2 + 4) || (param_3 == 0)))) {
      uVar6 = FUN_0048e640();
      if ((((int)uVar6 == param_2) || (param_2 == 8)) &&
         ((param_1 != 5 || (*(int *)((ulonglong)uVar6 >> 0x20) != 0x28)))) {
        iStack_4 = iStack_4 + 1;
      }
    }
    uVar5 = uVar5 + 1;
  }
  return iStack_4;
}

