// FUN_00577e90 at 00577e90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00577e90(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  char local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = *param_2;
  iVar3 = FUN_00579860("\\file\\");
  if (iVar3 == 0) {
    return 0;
  }
  lVar4 = _atol(local_14);
  if ((-1 < lVar4) && (piVar2 = *(int **)(param_1 + 4), lVar4 < *piVar2)) {
    puVar6 = (undefined4 *)(piVar2[2] * lVar4 + piVar2[5]);
    iVar3 = FUN_00579860("\\reason\\");
    if (iVar3 == 0) {
      return 0;
    }
    lVar5 = _atol(local_14);
    if (lVar4 == *(int *)(param_1 + 0x24)) {
      if ((*(int *)(param_1 + 0x18) == 0) && ((FILE *)puVar6[7] != (FILE *)0x0)) {
        _fclose((FILE *)puVar6[7]);
        puVar6[7] = 0;
        FUN_005cb5d3(*puVar6);
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      puVar6 = _malloc(0x14);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        *puVar6 = *(undefined4 *)(param_1 + 0x14);
        puVar6[2] = lVar4;
        if (lVar5 == 2) {
          puVar6[1] = 0x80e;
        }
        else {
          puVar6[1] = 0x80f;
          puVar6[3] = (lVar5 != 0) + 0x900;
        }
        FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar6,0,7);
      }
    }
    else {
      if (lVar4 < *(int *)(param_1 + 0x24)) {
        return 0;
      }
      if (lVar5 == 2) {
        puVar6[8] = puVar6[8] | 4;
      }
      else {
        puVar6[8] = puVar6[8] | 8;
        puVar6[0x20] = (lVar5 != 0) + 0x900;
      }
    }
    return 1;
  }
  return 0;
}

