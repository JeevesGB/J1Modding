// FUN_005ec656 at 005ec656

float10 FUN_005ec656(float param_1)

{
  int iVar1;
  float fVar2;
  float10 fVar3;
  
  fVar2 = param_1 * param_1 * 254.0;
  iVar1 = (int)ROUND(fVar2);
  fVar3 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  return ((float10)fVar2 - fVar3) *
         ((float10)*(float *)(&DAT_006cec9c + iVar1 * 4) -
         (float10)*(float *)(&DAT_006cec98 + iVar1 * 4)) +
         (float10)*(float *)(&DAT_006cec98 + iVar1 * 4);
}

