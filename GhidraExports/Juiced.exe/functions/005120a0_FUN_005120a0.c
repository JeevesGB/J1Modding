// FUN_005120a0 at 005120a0

void FUN_005120a0(undefined4 *param_1,float *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = param_2[1];
  fVar7 = param_2[2] - 1.0;
  fVar5 = *param_2;
  fVar4 = (float10)FUN_00407c80(fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6);
  fVar4 = (float10)1.0 / (fVar4 + (float10)1.1920929e-07);
  uVar1 = FUN_005c9ea0(fVar5,(float)(fVar4 * (float10)fVar6),(float)(fVar4 * (float10)fVar7));
  uVar2 = FUN_005c9ea0();
  uVar3 = FUN_005c9ea0();
  param_2 = (float *)CONCAT13(1,CONCAT21(CONCAT11(uVar1,uVar2),uVar3));
  *param_1 = param_2;
  return;
}

