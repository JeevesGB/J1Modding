// FUN_00577a40 at 00577a40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00577a40(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  char local_6c [16];
  undefined1 local_5c [16];
  int local_4c [9];
  int local_28 [9];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = *param_1;
  if (param_2[9] == -1) {
    return 0;
  }
  iVar2 = FUN_00579860("\\file\\");
  if (((iVar2 == 0) || (lVar3 = _atol(local_6c), lVar3 < 0)) ||
     (piVar6 = (int *)param_2[1], *piVar6 <= lVar3)) {
    return 0;
  }
  if (lVar3 != param_2[9]) {
    return 1;
  }
  puVar5 = (undefined4 *)(piVar6[2] * param_2[9] + piVar6[5]);
  if (param_2[6] == 0) {
    if ((puVar5[8] & 2) == 0) {
      if ((puVar5[7] == 0) || (iVar2 = FUN_00579860("\\md5\\"), iVar2 == 0)) {
        return 0;
      }
      FUN_0056e710(local_5c);
      FUN_0056f070();
      bVar8 = true;
      iVar2 = 8;
      piVar6 = local_28;
      piVar7 = local_4c;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar8 = *piVar6 == *piVar7;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (bVar8);
      bVar8 = !bVar8;
      if (bVar8) {
        puVar5[8] = puVar5[8] | 8;
        puVar5[0x20] = 0x902;
      }
      else {
        puVar5[8] = puVar5[8] | 0x10;
      }
      _fclose((FILE *)puVar5[7]);
      puVar5[7] = 0;
      if (bVar8) {
        FUN_005cb5d3(*puVar5);
      }
    }
    else {
      bVar8 = true;
      puVar5[8] = puVar5[8] | 0x10;
    }
    puVar4 = _malloc(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      *puVar4 = param_2[5];
      puVar4[2] = param_2[9];
      if ((*(byte *)(puVar5 + 8) & 2) == 0) {
        if (bVar8) {
          puVar4[1] = 0x80f;
          puVar4[3] = 0x902;
        }
        else {
          puVar4[1] = 0x80c;
        }
      }
      else {
        puVar4[1] = 0x80d;
      }
      FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar4,0,7);
    }
    param_2[9] = param_2[9] + 1;
    if (param_2[9] == *(int *)param_2[1]) {
      *param_2 = 3;
      puVar5 = _malloc(0x14);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        *puVar5 = param_2[5];
        puVar5[1] = 0x805;
        FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar5,0,7);
      }
    }
  }
  return 1;
}

