// FUN_0057df70 at 0057df70

int * FUN_0057df70(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = _malloc(0x14);
  pvVar2 = _malloc(param_2 * 4);
  iVar4 = 0;
  *piVar1 = (int)pvVar2;
  if (0 < param_2) {
    do {
      puVar3 = _malloc(0x18);
      iVar5 = param_3;
      if (param_3 == 0) {
        iVar5 = 8;
      }
      *puVar3 = 0;
      puVar3[1] = iVar5;
      puVar3[2] = param_1;
      puVar3[3] = iVar5;
      puVar3[4] = param_6;
      if (iVar5 == 0) {
        puVar3[5] = 0;
      }
      else {
        pvVar2 = _malloc(iVar5 * param_1);
        puVar3[5] = pvVar2;
      }
      *(undefined4 **)(*piVar1 + iVar4 * 4) = puVar3;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  piVar1[1] = param_2;
  piVar1[2] = param_6;
  piVar1[4] = param_5;
  piVar1[3] = param_4;
  return piVar1;
}

