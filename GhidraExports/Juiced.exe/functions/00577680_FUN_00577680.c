// FUN_00577680 at 00577680

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00577680(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = *param_1;
  if (param_2[6] == 0) {
    return 0;
  }
  iVar2 = FUN_00579860("\\version\\");
  if (iVar2 != 0) {
    lVar3 = _atol(local_14);
    if (0 < lVar3) {
      iVar2 = FUN_00579860("\\result\\");
      if (iVar2 != 0) {
        lVar3 = _atol(local_14);
        puVar4 = _malloc(0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          puVar4[4] = 0;
          *puVar4 = param_2[5];
          if (lVar3 == 0) {
            puVar4[1] = 0x801;
          }
          else {
            puVar4[1] = (lVar3 != 1) + 0x802;
          }
          uVar5 = FUN_00568b40();
          puVar4[4] = uVar5;
          FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar4,0,7);
        }
        if (lVar3 == 0) {
          *param_2 = 2;
          param_2[9] = 0;
        }
        return 1;
      }
    }
  }
  return 0;
}

