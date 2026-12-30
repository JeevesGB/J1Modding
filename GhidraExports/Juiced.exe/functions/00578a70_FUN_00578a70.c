// FUN_00578a70 at 00578a70

void FUN_00578a70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EBX;
  int iVar4;
  int *piVar5;
  
  iVar1 = *unaff_EBX;
  iVar2 = **(int **)(iVar1 + 0x480);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar5 = (int *)(*(int *)(*(int *)(iVar1 + 0x480) + 8) * iVar4 +
                      *(int *)(*(int *)(iVar1 + 0x480) + 0x14));
      if ((*piVar5 == 0) && (piVar5[7] == param_1)) {
        if (param_2 == 0) {
          *piVar5 = 5;
          piVar3 = _malloc(0x14);
          if (piVar3 != (int *)0x0) {
            *piVar3 = 0;
            piVar3[1] = 0;
            piVar3[2] = 0;
            piVar3[3] = 0;
            piVar3[4] = 0;
            *piVar3 = piVar5[5];
            piVar3[1] = 0x804;
            FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),piVar3,0,7);
          }
        }
        else {
          piVar5[8] = param_2;
          FUN_00577060();
          *piVar5 = 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}

