// FUN_005e5a6f at 005e5a6f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_005e5a6f(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 local_118;
  undefined4 local_10c;
  char local_108 [256];
  undefined4 local_8;
  
  local_10c = 0;
  local_8 = DAT_0070374c;
  local_118 = 0x80004005;
  puVar2 = (undefined4 *)FUN_004eea60(param_1[3] * 0xc);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  if (*param_1 == 0x74) {
    puVar9 = &DAT_006ce81c;
  }
  else {
    if (*param_1 != 0x72) goto LAB_005e5bf9;
    puVar9 = &DAT_006ce818;
  }
  iVar3 = FUN_005e23a6(puVar9,3,&local_10c);
  if (-1 < iVar3) {
    FID_conflict__StringCbPrintfA(local_108,0x100,"%u %u\n-1.000000\n",param_1[3],param_1[4]);
    pcVar4 = local_108;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_005e23a6(local_108,(int)pcVar4 - (int)(local_108 + 1),&local_10c);
    if (-1 < iVar3) {
      iVar3 = param_1[4] + -1;
      puVar8 = (undefined4 *)(param_1[0xc] * iVar3 + param_1[1]);
      for (; -1 < iVar3; iVar3 = iVar3 + -1) {
        if (*param_1 == 0x74) {
          iVar6 = param_1[3];
          if (puVar8 != puVar8 + iVar6 * 4) {
            puVar5 = puVar2 + 2;
            puVar7 = puVar8;
            do {
              puVar5[-2] = *puVar7;
              puVar5[-1] = puVar7[1];
              *puVar5 = puVar7[2];
              puVar7 = puVar7 + 4;
              puVar5 = puVar5 + 3;
            } while (puVar7 != puVar8 + iVar6 * 4);
          }
          iVar6 = param_1[3] * 0xc;
          puVar7 = puVar2;
        }
        else {
          iVar6 = param_1[3] << 2;
          puVar7 = puVar8;
        }
        iVar6 = FUN_005e23a6(puVar7,iVar6,&local_10c);
        if (iVar6 < 0) goto LAB_005e5bf9;
        puVar8 = (undefined4 *)((int)puVar8 - param_1[0xc]);
      }
      local_118 = 0;
    }
  }
LAB_005e5bf9:
  FUN_004eead0(puVar2);
  return local_118;
}

