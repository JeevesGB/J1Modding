// FUN_00577cc0 at 00577cc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall
FUN_00577cc0(size_t param_1,int *param_2,int param_3,undefined4 param_4,void *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  char local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = *param_2;
  if (*(int *)(param_3 + 0x24) == -1) {
    return 0;
  }
  iVar3 = FUN_00579860("\\file\\");
  if (iVar3 != 0) {
    lVar4 = _atol(local_14);
    if ((-1 < lVar4) && (piVar2 = *(int **)(param_3 + 4), lVar4 < *piVar2)) {
      if (lVar4 != *(int *)(param_3 + 0x24)) {
        return 1;
      }
      puVar7 = (undefined4 *)(piVar2[2] * *(int *)(param_3 + 0x24) + piVar2[5]);
      if (((*(byte *)(puVar7 + 8) & 2) == 0) && ((FILE *)puVar7[7] != (FILE *)0x0)) {
        sVar5 = _fwrite(param_5,1,param_1,(FILE *)puVar7[7]);
        bVar8 = sVar5 != param_1;
        if (bVar8) {
          puVar7[8] = puVar7[8] | 8;
          puVar7[0x20] = 0x901;
          _fclose((FILE *)puVar7[7]);
          puVar7[7] = 0;
          FUN_005cb5d3(*puVar7);
        }
        else {
          FUN_0056e650(param_5,param_1);
          puVar7[4] = puVar7[4] + param_1;
          *(int *)(param_3 + 0x3c) = *(int *)(param_3 + 0x3c) + param_1;
        }
        puVar6 = _malloc(0x14);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          *puVar6 = *(undefined4 *)(param_3 + 0x14);
          puVar6[2] = *(undefined4 *)(param_3 + 0x24);
          if (bVar8) {
            puVar6[1] = 0x80f;
            puVar6[3] = 0x901;
          }
          else {
            puVar6[1] = 0x80b;
            puVar6[3] = puVar7[4];
          }
          FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar6,0,7);
        }
        if (bVar8) {
          FUN_00577350(param_2);
        }
        return 1;
      }
      return 0;
    }
  }
  return 0;
}

