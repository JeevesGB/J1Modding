// FUN_00577370 at 00577370

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00577370(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int local_138;
  int local_12c;
  char local_128 [16];
  char local_118 [16];
  char local_108 [260];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar11 = *param_2;
  local_138 = 0;
  if (*(int *)(iVar11 + 0x1e8) == 0) {
    return 0;
  }
  iVar2 = FUN_00579860("\\version\\");
  if ((((iVar2 != 0) && (lVar3 = _atol(local_128), 0 < lVar3)) &&
      (iVar2 = FUN_00579860("\\num\\"), iVar2 != 0)) &&
     ((lVar3 = _atol(local_128), 0 < lVar3 &&
      (iVar2 = FUN_00576db0(param_2,*(undefined4 *)(param_1 + 0xc)), iVar2 == 0)))) {
    *(int *)(local_12c + 0x20) = param_1;
    iVar2 = 0;
    if (0 < lVar3) {
      do {
        _sprintf(local_118,"\\name%d\\",iVar2);
        pcVar5 = local_108;
        iVar4 = FUN_00579860(local_118);
        if (iVar4 == 0) goto LAB_005775d5;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        iVar4 = FUN_005ca650(local_108,&DAT_006f9b90);
        if (((iVar4 != 0) || (iVar4 = FUN_005ca650(local_108,&DAT_006f9b8c), iVar4 != 0)) ||
           ((local_118[((int)pcVar5 - (int)(local_108 + 1)) + 0xf] == '.' ||
            ((local_108[0] == '/' ||
             (sVar6 = _strcspn(local_108,":*?\"<>|\n"), sVar6 != (int)pcVar5 - (int)(local_108 + 1))
             ))))) goto LAB_005775d5;
        _sprintf(local_118,"\\size%d\\",iVar2);
        iVar4 = FUN_00579860(local_118);
        if ((iVar4 == 0) || (lVar7 = _atol(local_128), lVar7 < 0)) goto LAB_005775d5;
        local_138 = local_138 + lVar7;
        _sprintf(local_118,"\\mtime%d\\",iVar2);
        iVar4 = FUN_00579860(local_118);
        if (iVar4 == 0) goto LAB_005775d5;
        uVar8 = _strtoul(local_128,(char **)0x0,10);
        iVar4 = FUN_00576f00(local_12c);
        if (iVar4 == 0) goto LAB_005775d5;
        iVar2 = iVar2 + 1;
        *(long *)(iVar4 + 0x14) = lVar7;
        *(ulong *)(iVar4 + 0x24) = uVar8;
      } while (iVar2 < lVar3);
    }
    puVar9 = _malloc(0x14);
    if (puVar9 == (undefined4 *)0x0) {
LAB_005775d5:
      FUN_00576e40(local_12c);
    }
    else {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      *puVar9 = *(undefined4 *)(local_12c + 0x14);
      puVar9[1] = 0x800;
      puVar9[3] = lVar3;
      uVar10 = FUN_00568b40();
      puVar9[4] = uVar10;
      iVar11 = FUN_0057be00(*(undefined4 *)(iVar11 + 0x1e8),*(undefined4 *)(iVar11 + 0x1ec),puVar9,0
                            ,7);
      if (iVar11 == 0) {
        *(int *)(local_12c + 0x38) = local_138;
        return 1;
      }
    }
  }
  return 0;
}

