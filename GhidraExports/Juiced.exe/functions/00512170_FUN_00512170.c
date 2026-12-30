// FUN_00512170 at 00512170

void FUN_00512170(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  float10 fVar7;
  undefined4 local_18;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar7 = (float10)FUN_00407c80(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar7 = (float10)1.0 / (fVar7 + (float10)1.1920929e-07);
  fVar1 = (float)((float10)fVar1 * fVar7 * (float10)127.0 + (float10)127.0);
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar4 = (undefined1)(int)ROUND(fVar1);
  }
  else {
    uVar4 = (undefined1)(int)ROUND(fVar1);
  }
  fVar1 = (float)(fVar7 * (float10)fVar2) * 127.0 + 127.0;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar5 = (undefined1)(int)ROUND(fVar1);
  }
  else {
    uVar5 = (undefined1)(int)ROUND(fVar1);
  }
  fVar1 = (float)(fVar7 * (float10)fVar3) * 127.0 + 127.0;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar6 = (undefined1)(int)ROUND(fVar1);
  }
  else {
    uVar6 = (undefined1)(int)ROUND(fVar1);
  }
  local_18 = CONCAT13(1,CONCAT21(CONCAT11(uVar4,uVar5),uVar6));
  *param_1 = local_18;
  return;
}

