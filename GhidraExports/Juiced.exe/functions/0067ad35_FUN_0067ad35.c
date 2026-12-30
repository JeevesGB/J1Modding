// FUN_0067ad35 at 0067ad35

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool __thiscall
FUN_0067ad35(undefined4 param_1,uint *param_2,undefined4 *param_3,ushort param_4,int *param_5)

{
  int *piVar1;
  char *_Source;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_4c;
  char local_48 [63];
  undefined1 local_9;
  undefined4 local_8;
  
  bVar2 = false;
  local_8 = DAT_0070374c;
  *param_5 = 0;
  *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) & 0xbf;
  _Source = *(char **)(param_2[0x1a] + 0x18);
  _strncpy(local_48,_Source,0x3f);
  local_9 = 0;
  pcVar4 = local_48;
  cVar3 = local_48[0];
  while (cVar3 != '\0') {
    if (*pcVar4 == '_') goto LAB_0067ad94;
    pcVar4 = pcVar4 + 1;
    cVar3 = *pcVar4;
  }
  if (*pcVar4 == '_') {
LAB_0067ad94:
    *pcVar4 = '\0';
    iVar5 = FUN_005cbe06(pcVar4 + 1,"centroid");
    if (iVar5 != 0) {
      *param_5 = 1;
      param_2[0x1b] = 0;
      FUN_0064fe96(param_1,param_2[0x1a],0x1196,
                   "invalid input semantic \'%s\', only _centroid allowed",_Source);
      goto LAB_0067af5d;
    }
    bVar2 = true;
  }
  pcVar4 = local_48;
  if (local_48[0] == '\0') {
LAB_0067ae09:
    local_4c = 0;
  }
  else {
    do {
      iVar5 = _isalpha((int)*pcVar4);
      if (iVar5 == 0) break;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    if (*pcVar4 == '\0') goto LAB_0067ae09;
    local_4c = _atol(pcVar4);
  }
  if (*pcVar4 != '\0') {
    *pcVar4 = '\0';
    pcVar4 = pcVar4 + 1;
  }
  cVar3 = *pcVar4;
  if (cVar3 == '\0') {
LAB_0067ae3c:
    local_4c = local_4c + (param_2[0x1c] >> 2);
  }
  else {
    do {
      iVar5 = _isdigit((int)cVar3);
      if (iVar5 == 0) break;
      pcVar4 = pcVar4 + 1;
      cVar3 = *pcVar4;
    } while (cVar3 != '\0');
    if (*pcVar4 == '\0') goto LAB_0067ae3c;
    local_4c = 0xffffffff;
  }
  uVar6 = FUN_0064b355(param_2);
  puVar8 = (undefined4 *)0x0;
  if (param_3[4] != -1) {
    do {
      iVar5 = FUN_005cbe06(*param_3,local_48);
      if ((iVar5 == 0) &&
         (puVar7 = param_3, puVar8 = param_3, (*(ushort *)(param_3 + 1) & param_4) != 0)) break;
      puVar7 = param_3 + 9;
      piVar1 = param_3 + 0xd;
      param_3 = puVar7;
    } while (*piVar1 != -1);
    if ((puVar8 != (undefined4 *)0x0) && (puVar7[4] != -1)) {
      if ((bVar2) && ((*(byte *)(puVar8 + 2) & 1) == 0)) {
        *param_2 = *param_2 | 0x40000000;
      }
      if (puVar8[3] != 0) {
        FUN_0064ff2b(param_1,param_2[0x1a],0x1261,
                     "%s semantics \'%s\' has been deprecated; use \'%s%d\' instead",uVar6,local_48,
                     puVar8[3],local_4c);
      }
      if ((local_4c < (uint)puVar7[5]) || ((uint)puVar7[6] <= local_4c)) {
        *param_2 = *param_2 | 0x40000000;
      }
      if (param_2[4] < (uint)puVar7[8]) {
        if ((*(ushort *)(puVar8 + 1) & param_4) == 0) {
          *param_2 = *param_2 | 0x40000000;
        }
        param_2[0x1b] = (puVar8[7] + local_4c) * 0x10000 | puVar8[4] & 0xffff;
        if (bVar2) {
          *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) | 1;
        }
      }
      else {
        *param_2 = *param_2 | 0x40000000;
        *param_5 = 1;
        FUN_0064fe96(param_1,param_2[0x1a],0x11cb,"invalid type used for \'%s\' %s semantics",
                     local_48,uVar6);
      }
      goto LAB_0067af5d;
    }
  }
  *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) | 0x40;
  param_2[0x1b] = 0;
LAB_0067af5d:
  return *param_5 != 0;
}

