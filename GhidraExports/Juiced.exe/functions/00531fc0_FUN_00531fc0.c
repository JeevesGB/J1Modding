// FUN_00531fc0 at 00531fc0

undefined4 __thiscall FUN_00531fc0(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  char *pcVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  double dVar8;
  undefined4 local_4;
  
  iVar1 = (int)param_2;
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    param_2 = 0.0;
  }
  else {
    dVar8 = _atof(pcVar3);
    param_2 = (float)dVar8;
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    fVar2 = 0.0;
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  else {
    dVar8 = _atof(pcVar3);
    fVar2 = (float)dVar8;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x58);
  *(undefined4 *)(iVar1 + 0x7c) = local_4;
  fVar4 = (float10)fcos((float10)param_2 * (float10)0.017452778);
  fVar5 = (float10)fsin((float10)(fVar2 * 0.017452778));
  fVar6 = (float10)fsin((float10)(float)((float10)param_2 * (float10)0.017452778));
  fVar7 = (float10)fcos((float10)(fVar2 * 0.017452778));
  *(float *)(iVar1 + 0x78) = (float)(fVar7 * fVar4);
  *(float *)(iVar1 + 0x70) = (float)(fVar5 * fVar4);
  *(float *)(iVar1 + 0x74) = (float)-fVar6;
  return 1;
}

