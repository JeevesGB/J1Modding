// FUN_0056dbc0 at 0056dbc0

undefined4 * FUN_0056dbc0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  void *_Memory;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_18 [6];
  
  local_18[0] = param_2;
  iVar2 = FUN_0057e1a0(local_18);
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(iVar2 + 4) == 2) {
    pcVar5 = *(char **)(iVar2 + 0x10);
  }
  else {
    pcVar5 = (char *)(iVar2 + 0x10);
  }
  param_1 = (undefined4 *)(iVar2 + 0x10);
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar4 = param_3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  _Memory = _malloc((size_t)(pcVar3 + (int)(pcVar4 + ((1 - (int)(param_3 + 1)) - (int)(pcVar5 + 1)))
                            ));
  iVar8 = (int)_Memory - (int)pcVar5;
  do {
    cVar1 = *pcVar5;
    pcVar5[iVar8] = cVar1;
    pcVar5 = pcVar5 + 1;
    pcVar3 = param_3;
  } while (cVar1 != '\0');
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar6 = (int)pcVar3 - (int)param_3;
  pcVar5 = (char *)((int)_Memory + -1);
  do {
    pcVar3 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar3 != '\0');
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)param_3;
    param_3 = param_3 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar5 = *param_3;
    param_3 = param_3 + 1;
    pcVar5 = pcVar5 + 1;
  }
  FUN_0056dea0();
  _free(_Memory);
  if (*(int *)(iVar2 + 4) == 2) {
    return (undefined4 *)*param_1;
  }
  return param_1;
}

