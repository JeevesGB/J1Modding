// FUN_00531590 at 00531590

void __thiscall FUN_00531590(undefined1 *param_1,uint param_2,uint param_3,float param_4)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  
  fVar1 = 1.0 - param_4;
  fVar2 = (float)(param_2 >> 0x10 & 0xff) * param_4 + (float)(param_3 >> 0x10 & 0xff) * fVar1;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar3 = (undefined1)(int)ROUND(fVar2);
  }
  else {
    uVar3 = (undefined1)(int)ROUND(fVar2);
  }
  param_1[2] = uVar3;
  fVar2 = (float)(param_2 >> 8 & 0xff) * param_4 + (float)(param_3 >> 8 & 0xff) * fVar1;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar3 = (undefined1)(int)ROUND(fVar2);
  }
  else {
    uVar3 = (undefined1)(int)ROUND(fVar2);
  }
  param_1[1] = uVar3;
  fVar2 = (float)(param_2 & 0xff) * param_4 + (float)(param_3 & 0xff) * fVar1;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar3 = (undefined1)(int)ROUND(fVar2);
  }
  else {
    uVar3 = (undefined1)(int)ROUND(fVar2);
  }
  *param_1 = uVar3;
  fVar1 = (float)(param_2 >> 0x18) * param_4 + (float)(param_3 >> 0x18) * fVar1;
  if ((DAT_0079d5c8 & 2) == 0) {
    param_1[3] = (char)(int)ROUND(fVar1);
    return;
  }
  param_1[3] = (char)(int)ROUND(fVar1);
  return;
}

