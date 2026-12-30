// FUN_0042a010 at 0042a010

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0042a089) */

undefined4 * FUN_0042a010(undefined4 *param_1,char *param_2)

{
  char cVar1;
  undefined4 *_Src;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *_Dst;
  void *pvVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int **ppiVar9;
  char *pcVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  double dVar14;
  int *piStack_218;
  char *pcStack_214;
  int iStack_210;
  int iStack_20c;
  int *piStack_208;
  char acStack_204 [256];
  char local_104 [256];
  undefined4 local_4;
  
  iVar2 = DAT_0075e02c;
  iVar3 = DAT_007181d4;
  local_4 = DAT_0070374c;
  bVar12 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006ee41c;
  if (bVar12) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = iVar2;
  if (iVar2 == iVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = param_1[2];
  do {
    while( true ) {
      cVar1 = *param_2;
      if (cVar1 == '\0') {
        param_1[6] = 1;
        return param_1;
      }
      if (((cVar1 != '\n') && (cVar1 != ' ')) && (cVar1 != '\r')) break;
      if (param_1[6] != 0) {
        return param_1;
      }
      param_2 = param_2 + 1;
    }
    if (param_1[6] != 0) {
      return param_1;
    }
    pcVar8 = local_104;
    for (; cVar1 = *param_2, cVar1 != '\0'; param_2 = param_2 + 1) {
      if (((cVar1 == '\n') || (cVar1 == ' ')) || ((cVar1 == '\r' || (cVar1 == '='))))
      goto LAB_0042a0f6;
      *pcVar8 = cVar1;
      pcVar8 = pcVar8 + 1;
    }
    param_1[6] = 1;
LAB_0042a0f6:
    *pcVar8 = '\0';
    uVar11 = 0;
    do {
      iVar3 = FUN_005cbe06(local_104,(&PTR_s_UNKNOWN_00714964)[uVar11 * 2]);
      if (iVar3 == 0) {
        piStack_218 = (int *)(&DAT_00714960)[uVar11 * 2];
        if (piStack_218 != (int *)0x2a) goto LAB_0042a13b;
        break;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x2a);
    piStack_218 = (int *)0x0;
LAB_0042a13b:
    if (*param_2 != '=') {
      while( true ) {
        for (; cVar1 = *param_2, cVar1 == '\0'; param_2 = param_2 + 1) {
          param_1[6] = 1;
        }
        if (((cVar1 != '\n') && (cVar1 != ' ')) && (cVar1 != '\r')) break;
        param_2 = param_2 + 1;
      }
      if ((*param_2 != '=') && (piStack_218 == (int *)0x2a)) {
        piStack_218 = (int *)0x0;
      }
    }
    param_2 = param_2 + 1;
    while( true ) {
      for (; cVar1 = *param_2, cVar1 == '\0'; param_2 = param_2 + 1) {
        param_1[6] = 1;
      }
      if (((cVar1 != '\n') && (cVar1 != ' ')) && (cVar1 != '\r')) break;
      param_2 = param_2 + 1;
    }
    bVar12 = false;
    pcVar8 = acStack_204;
    for (; cVar1 = *param_2, cVar1 != '\0'; param_2 = param_2 + 1) {
      if (((cVar1 == '\n') || (cVar1 == ' ')) || (cVar1 == '\r')) goto LAB_0042a1d8;
      if (((cVar1 < '0') || ('9' < cVar1)) && ((cVar1 != '.' && (cVar1 != '-')))) {
        bVar12 = true;
      }
      *pcVar8 = cVar1;
      pcVar8 = pcVar8 + 1;
    }
    param_1[6] = 1;
LAB_0042a1d8:
    *pcVar8 = '\0';
    pcStack_214 = param_2;
    puVar4 = (undefined4 *)FUN_0059b040(&iStack_20c);
    bVar13 = DAT_0075e73c != 0;
    if (bVar13) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    piVar5 = (int *)(**(code **)(*(int *)*puVar4 + 4))(0xc,8);
    if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar13) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (piVar5 == (int *)0x0) {
      piStack_218 = (int *)0x0;
    }
    else {
      *piVar5 = (int)piStack_218;
      piVar5[1] = 0;
      piStack_218 = piVar5;
    }
    piVar5 = piStack_218;
    if (iStack_20c != 0) {
      FUN_00401420();
      iStack_20c = 0;
    }
    if (bVar12) {
      pcVar8 = acStack_204;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      puVar4 = (undefined4 *)FUN_0059b040(&iStack_210);
      bVar12 = DAT_0075e73c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar3 = (**(code **)(*(int *)*puVar4 + 4))(pcVar8 + (1 - (int)(acStack_204 + 1)),8);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar12) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      piVar5 = piStack_218;
      piStack_218[1] = iVar3;
      if (iStack_210 != 0) {
        FUN_00401420();
        iStack_210 = 0;
      }
      pcVar10 = (char *)piVar5[1];
      pcVar8 = acStack_204;
      do {
        cVar1 = *pcVar8;
        *pcVar10 = cVar1;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
        piVar5 = piStack_218;
      } while (cVar1 != '\0');
    }
    else {
      piVar5[1] = 0;
      dVar14 = _atof(acStack_204);
      piVar5[2] = (int)(float)dVar14;
    }
    puVar4 = (undefined4 *)param_1[3];
    if (puVar4 == (undefined4 *)param_1[5]) {
      piStack_218 = (int *)0x1;
      piStack_208 = (int *)((int)puVar4 - param_1[2] >> 2);
      ppiVar9 = &piStack_218;
      if (piStack_208 != (int *)0x0) {
        ppiVar9 = &piStack_208;
      }
      iVar3 = (int)*ppiVar9 + (int)piStack_208;
      if (iVar3 == 0) {
        _Dst = (undefined4 *)0x0;
      }
      else {
        _Dst = (undefined4 *)FUN_004eea60(iVar3 * 4);
      }
      _Src = (undefined4 *)param_1[2];
      puVar7 = _Dst;
      if (puVar4 != _Src) {
        pvVar6 = _memmove(_Dst,_Src,(int)puVar4 - (int)_Src);
        puVar7 = (undefined4 *)((int)pvVar6 + ((int)puVar4 - (int)_Src));
      }
      *puVar7 = piVar5;
      if (param_1[2] != 0) {
        FUN_0059ade0();
      }
      param_1[5] = _Dst + iVar3;
      param_1[2] = _Dst;
      param_1[3] = puVar7 + 1;
      param_2 = pcStack_214;
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = piVar5;
      }
      param_1[3] = param_1[3] + 4;
    }
    if (param_1[6] != 0) {
      return param_1;
    }
  } while( true );
}

