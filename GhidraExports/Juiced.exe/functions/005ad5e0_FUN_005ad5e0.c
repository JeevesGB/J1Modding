// FUN_005ad5e0 at 005ad5e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005ad5e0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char *pcVar6;
  char *pcVar7;
  double dVar9;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  char local_44 [64];
  undefined4 local_4;
  long lVar8;
  
  local_4 = DAT_0070374c;
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    local_4c = 0.0;
  }
  else {
    dVar9 = _atof(pcVar6);
    local_4c = (float)dVar9;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    local_54 = 0.0;
  }
  else {
    dVar9 = _atof(pcVar6);
    local_54 = (float)dVar9;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    local_48 = 0.0;
  }
  else {
    dVar9 = _atof(pcVar6);
    local_48 = (float)dVar9;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    local_50 = 0.0;
  }
  else {
    dVar9 = _atof(pcVar6);
    local_50 = (float)dVar9;
  }
  pcVar7 = (char *)FUN_004fb960();
  pcVar6 = local_44;
  do {
    cVar1 = *pcVar7;
    *pcVar6 = cVar1;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    uVar2 = 0;
  }
  else {
    lVar8 = _atol(pcVar6);
    uVar2 = (undefined1)lVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    uVar3 = 0;
  }
  else {
    lVar8 = _atol(pcVar6);
    uVar3 = (undefined1)lVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    uVar4 = 0;
  }
  else {
    lVar8 = _atol(pcVar6);
    uVar4 = (undefined1)lVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    uVar5 = 0;
  }
  else {
    lVar8 = _atol(pcVar6);
    uVar5 = (undefined1)lVar8;
  }
  param_1 = CONCAT31(CONCAT21(CONCAT11(uVar2,uVar3),uVar4),uVar5);
  FUN_005af310(&DAT_006fcf64,local_4c,local_54,local_48,local_50,local_44,param_1);
  return 1;
}

