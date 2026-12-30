// FUN_00468e50 at 00468e50

undefined4 FUN_00468e50(int param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_20 [4];
  int iStack_10;
  
  iVar3 = FUN_005a9910(&DAT_006ee37c);
  if (iVar3 != 0) {
    FUN_005aeb60();
    iVar4 = *param_3;
    if (iVar4 != param_3[1]) {
      do {
        if (*(int *)(iVar4 + 4) == 0) {
          fVar1 = (float)*(int *)(iVar4 + 8);
          if (*(int *)(iVar4 + 8) < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          FUN_005aeea0(iVar3,&DAT_007652b0,fVar1,"corrupt",0,0xffffffff);
        }
        else {
          FUN_00409370();
          iVar2 = iStack_10;
          fVar1 = (float)*(int *)(iVar4 + 8);
          if (*(int *)(iVar4 + 8) < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          FUN_00409510();
          FUN_005aeea0(iVar3,aiStack_20,fVar1,0,0,0xffffffff);
          if (aiStack_20[0] != 0) {
            FUN_0059ade0();
          }
          if (iVar2 != 0) {
            FUN_0059ade0();
          }
        }
        iVar4 = iVar4 + 0xb0;
      } while (iVar4 != param_3[1]);
    }
    if (iVar4 != *param_3) {
      FUN_005a9aa0(param_2,&DAT_006f1a34,0);
    }
    FUN_005af510(0);
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 1;
  }
  return 0;
}

