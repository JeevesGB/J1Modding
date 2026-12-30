// FUN_00570cc0 at 00570cc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00570cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  void *_Dst;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  size_t _MaxCount;
  char *pcVar8;
  int iVar9;
  int unaff_ESI;
  char *pcVar10;
  bool bVar11;
  longlong lVar12;
  
  thunk_FUN_0041c387();
  iVar2 = FUN_0056fff0(&stack0x00000000);
  if (iVar2 == 3) {
    return;
  }
  if (iVar2 == 1) {
    bVar11 = *(int *)(unaff_ESI + 0x7c) == *(int *)(unaff_ESI + 0x78);
  }
  else {
    if (iVar2 != 0) goto LAB_00570d2b;
    iVar3 = FUN_0056fd30(&stack0x00000020);
    bVar11 = iVar3 == 0;
  }
  if (bVar11) {
    return;
  }
LAB_00570d2b:
  iVar9 = *(int *)(unaff_ESI + 0x7c) + *(int *)(unaff_ESI + 0x70);
  iVar3 = FUN_005ca650(iVar9,&DAT_006fa2a8);
  if ((iVar3 == 0) && (iVar3 = FUN_005ca650(iVar9,&DAT_006f2bc0), iVar3 == 0)) {
    if (iVar2 == 2) {
      *(undefined4 *)(unaff_ESI + 0xc0) = 1;
      *(undefined4 *)(unaff_ESI + 0x34) = 7;
      iVar2 = WSAGetLastError();
      *(int *)(unaff_ESI + 0x48) = iVar2;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 2) = 0;
    _Dst = *(void **)(unaff_ESI + 0x70);
    iVar2 = *(int *)(unaff_ESI + 0x78);
    *(int *)(unaff_ESI + 0x78) = (iVar3 + 2) - (int)_Dst;
    iVar7 = *(int *)(unaff_ESI + 0xb8) / 100;
    iVar2 = (iVar2 - (iVar3 + 4)) + (int)_Dst;
    if (iVar7 == 1) {
      if (iVar2 == 0) {
        *(undefined4 *)(unaff_ESI + 0x78) = 0;
        *(undefined4 *)(unaff_ESI + 0x7c) = 0;
        **(undefined1 **)(unaff_ESI + 0x70) = 0;
      }
      else {
        _memmove(_Dst,(void *)(iVar3 + 4),iVar2 + 1);
        *(int *)(unaff_ESI + 0x78) = iVar2;
        *(undefined4 *)(unaff_ESI + 0x7c) = 0;
      }
      *(undefined4 *)(unaff_ESI + 0x10) = 5;
      FUN_00571260(0,0,0);
      return;
    }
    if (iVar7 == 3) {
      if (10 < *(int *)(unaff_ESI + 0xdc)) {
        *(undefined4 *)(unaff_ESI + 0xc0) = 1;
        *(undefined4 *)(unaff_ESI + 0x34) = 0xb;
        return;
      }
      iVar3 = FUN_005ca650(iVar9,"Location:");
      if (iVar3 != 0) {
        pcVar10 = (char *)(iVar3 + 9);
        iVar2 = _isspace((int)*(char *)(iVar3 + 9));
        while (iVar2 != 0) {
          pcVar8 = pcVar10 + 1;
          pcVar10 = pcVar10 + 1;
          iVar2 = _isspace((int)*pcVar8);
        }
        cVar1 = *pcVar10;
        pcVar8 = pcVar10;
        while ((cVar1 != '\0' && (iVar2 = _isspace((int)*pcVar8), iVar2 == 0))) {
          pcVar8 = pcVar8 + 1;
          cVar1 = *pcVar8;
        }
        *pcVar8 = '\0';
        if (*pcVar10 != '/') {
          iVar2 = FUN_0056dfb0();
          *(int *)(unaff_ESI + 0xd8) = iVar2;
          if (iVar2 != 0) {
            return;
          }
          *(undefined4 *)(unaff_ESI + 0xc0) = 1;
          *(undefined4 *)(unaff_ESI + 0x34) = 1;
          return;
        }
        pcVar4 = *(char **)(unaff_ESI + 0x18);
        pcVar8 = pcVar4 + 1;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar5 = pcVar10;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        pcVar8 = _malloc((size_t)(pcVar4 + (int)(pcVar5 + ((0xe - (int)(pcVar10 + 1)) - (int)pcVar8)
                                                )));
        *(char **)(unaff_ESI + 0xd8) = pcVar8;
        if (pcVar8 == (char *)0x0) {
          *(undefined4 *)(unaff_ESI + 0xc0) = 1;
          *(undefined4 *)(unaff_ESI + 0x34) = 1;
        }
        _sprintf(pcVar8,"http://%s:%d%s",*(undefined4 *)(unaff_ESI + 0x18),
                 (uint)*(ushort *)(unaff_ESI + 0x20),pcVar10);
        return;
      }
    }
    iVar3 = FUN_005ca650(iVar9,"Content-Length:");
    if (iVar3 != 0) {
      param_3 = 0x33323239;
      param_4 = 0x30323733;
      pcVar10 = (char *)(iVar3 + 0x10);
      param_5 = 0x35383633;
      pcVar8 = (char *)&param_3;
      param_6 = 0x35373734;
      param_7 = 0x373038;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      sVar6 = (int)pcVar8 - ((int)&param_3 + 1);
      pcVar8 = pcVar10;
      if (pcVar10 != (char *)0x0) {
        while (((cVar1 = *pcVar8, cVar1 != '\0' && (cVar1 != '\n')) && (cVar1 != '\r'))) {
          if ((cVar1 == ' ') || (pcVar8 = pcVar8 + 1, pcVar8 == (char *)0x0)) break;
        }
      }
      _MaxCount = (int)pcVar8 - (int)pcVar10;
      if (((int)sVar6 < (int)_MaxCount) ||
         ((_MaxCount == sVar6 && (iVar7 = _strncmp(pcVar10,(char *)&param_3,_MaxCount), -1 < iVar7))
         )) {
        *(undefined4 *)(unaff_ESI + 0xc0) = 1;
        *(undefined4 *)(unaff_ESI + 0x34) = 0x10;
        return;
      }
      lVar12 = __atoi64(pcVar10);
      *(longlong *)(unaff_ESI + 0xd0) = lVar12;
    }
    iVar9 = FUN_005ca650(iVar9,"Transfer-Encoding: chunked");
    *(uint *)(unaff_ESI + 0xe0) = (uint)(iVar9 != 0);
    if ((iVar9 != 0) != 0) {
      *(undefined1 *)(unaff_ESI + 0xe4) = 0;
      *(undefined4 *)(unaff_ESI + 0xf0) = 0;
      *(undefined4 *)(unaff_ESI + 0xf4) = 0;
      *(undefined4 *)(unaff_ESI + 0xf8) = 0;
    }
    if (((*(int *)(unaff_ESI + 0xc) == 3) || (*(int *)(unaff_ESI + 0xc) == 4)) ||
       ((*(undefined4 *)(unaff_ESI + 0x10) = 7, iVar3 != 0 &&
        (*(int *)(unaff_ESI + 0xd0) == 0 && *(int *)(unaff_ESI + 0xd4) == 0)))) {
      *(undefined4 *)(unaff_ESI + 0xc0) = 1;
      return;
    }
    if (0 < iVar2) {
      FUN_00570ac0();
      return;
    }
  }
  return;
}

