// FUN_00536040 at 00536040

void FUN_00536040(void)

{
  float fVar1;
  int in_EAX;
  char *pcVar2;
  float *unaff_EBX;
  double dVar3;
  float local_18;
  float local_14;
  float local_4;
  
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(in_EAX + 0x24) = 1;
    local_18 = 0.0;
  }
  else {
    dVar3 = _atof(pcVar2);
    local_18 = (float)dVar3;
  }
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(in_EAX + 0x24) = 1;
    local_14 = 0.0;
  }
  else {
    dVar3 = _atof(pcVar2);
    local_14 = (float)dVar3;
  }
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    fVar1 = 0.0;
    *(undefined4 *)(in_EAX + 0x24) = 1;
  }
  else {
    dVar3 = _atof(pcVar2);
    fVar1 = (float)dVar3;
  }
  unaff_EBX[2] = fVar1;
  *unaff_EBX = local_18;
  unaff_EBX[1] = local_14;
  unaff_EBX[3] = local_4;
  return;
}

