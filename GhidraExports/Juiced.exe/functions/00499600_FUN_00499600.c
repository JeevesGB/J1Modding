// FUN_00499600 at 00499600

void FUN_00499600(void)

{
  float fVar1;
  undefined1 uVar2;
  int in_EAX;
  char *pcVar3;
  undefined1 *unaff_EDI;
  double dVar4;
  
  unaff_EDI[3] = 0xff;
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    fVar1 = 0.0;
    *(undefined4 *)(in_EAX + 0x24) = 1;
  }
  else {
    dVar4 = _atof(pcVar3);
    fVar1 = (float)dVar4;
  }
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar2 = (undefined1)(int)ROUND(fVar1);
  }
  else {
    uVar2 = (undefined1)(int)ROUND(fVar1);
  }
  unaff_EDI[2] = uVar2;
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    fVar1 = 0.0;
    *(undefined4 *)(in_EAX + 0x24) = 1;
  }
  else {
    dVar4 = _atof(pcVar3);
    fVar1 = (float)dVar4;
  }
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar2 = (undefined1)(int)ROUND(fVar1);
  }
  else {
    uVar2 = (undefined1)(int)ROUND(fVar1);
  }
  unaff_EDI[1] = uVar2;
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    fVar1 = 0.0;
    *(undefined4 *)(in_EAX + 0x24) = 1;
  }
  else {
    dVar4 = _atof(pcVar3);
    fVar1 = (float)dVar4;
  }
  if ((DAT_0079d5c8 & 2) == 0) {
    *unaff_EDI = (char)(int)ROUND(fVar1);
    return;
  }
  *unaff_EDI = (char)(int)ROUND(fVar1);
  return;
}

