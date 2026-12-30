// FUN_005ec604 at 005ec604

float10 __thiscall FUN_005ec604(undefined4 param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_00646051(param_2,param_1);
  fVar2 = (float)(fVar3 * (float10)param_2 * (float10)254.0);
  iVar1 = (int)ROUND(fVar2);
  fVar3 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  return ((float10)fVar2 - fVar3) *
         ((float10)*(float *)(&DAT_006ce89c + iVar1 * 4) -
         (float10)*(float *)(&DAT_006ce898 + iVar1 * 4)) +
         (float10)*(float *)(&DAT_006ce898 + iVar1 * 4);
}

