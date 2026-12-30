// FUN_0044fce0 at 0044fce0

void FUN_0044fce0(undefined4 param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float local_c;
  int local_8 [2];
  
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  local_8[0] = ((uint)(int)ROUND(param_2) / 0x3c) * 0x3c;
  local_c = param_2 - (float)local_8[0];
  if (local_c < 0.0) {
    local_c = 0.0;
  }
  if ((DAT_0079d5c8 & 2) == 0) {
    iVar1 = (int)ROUND(local_c);
    local_8[0] = iVar1;
  }
  else {
    iVar1 = (int)ROUND(local_c);
  }
  fVar3 = (float10)FUN_005cac80((double)local_c,local_8);
  if ((DAT_0079d5c8 & 2) == 0) {
    iVar2 = (int)ROUND((float)(fVar3 * (float10)99.0));
    local_8[0] = iVar2;
  }
  else {
    iVar2 = (int)ROUND((float)(fVar3 * (float10)99.0));
  }
  FUN_0059c000("%02d:%02d:%02d",(uint)(int)ROUND(param_2) / 0x3c,iVar1,iVar2);
  return;
}

