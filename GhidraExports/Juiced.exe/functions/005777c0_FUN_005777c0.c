// FUN_005777c0 at 005777c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005777c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  int extraout_EDX;
  int *piVar7;
  char local_118 [16];
  char local_108 [260];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = *param_1;
  if (*(int *)(param_2 + 0x18) != 0) {
    return 0;
  }
  iVar2 = FUN_00579860("\\file\\");
  if (iVar2 == 0) {
    return 0;
  }
  lVar3 = _atol(local_118);
  if (((lVar3 < 0) || (piVar7 = *(int **)(param_2 + 4), *piVar7 <= lVar3)) ||
     (lVar3 != *(int *)(param_2 + 0x24))) {
    return 0;
  }
  piVar7 = (int *)(piVar7[2] * lVar3 + piVar7[5]);
  if ((*(byte *)(piVar7 + 8) & 2) == 0) {
    iVar2 = FUN_00579860("\\size\\");
    if ((iVar2 != 0) && (lVar4 = _atol(local_118), -1 < lVar4)) {
      *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + (lVar4 - piVar7[5]);
      iVar2 = FUN_00579860("\\mtime\\");
      if (iVar2 != 0) {
        _strtoul(local_118,(char **)0x0,10);
        FUN_0056e620();
        piVar7[9] = extraout_EDX;
        piVar7[5] = lVar4;
        iVar2 = 0;
        do {
          iVar5 = _rand();
          _sprintf(local_108,"%sgpt_%d_%d_%d.gpt",*(undefined4 *)(param_2 + 0x2c),
                   *(undefined4 *)(param_2 + 0x14),lVar3,iVar5);
          iVar5 = FUN_005cb659(local_108,&DAT_006f9b64);
          iVar2 = iVar2 + 1;
          piVar7[7] = iVar5;
          if (iVar5 != 0) {
            iVar2 = FUN_0056dfb0();
            *piVar7 = iVar2;
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = FUN_00568b40();
            piVar7[3] = iVar2;
            break;
          }
        } while (iVar2 < 5);
        puVar6 = _malloc(0x14);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          *puVar6 = *(undefined4 *)(param_2 + 0x14);
          puVar6[2] = lVar3;
          if (piVar7[7] == 0) {
            puVar6[1] = 0x80f;
            puVar6[3] = 0x901;
          }
          else {
            puVar6[1] = 0x80a;
          }
          FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar6,0,7);
        }
        if (piVar7[7] == 0) {
          FUN_00577350(param_1);
          piVar7[8] = piVar7[8] | 8;
          piVar7[0x20] = 0x901;
        }
        return 1;
      }
    }
  }
  return 0;
}

