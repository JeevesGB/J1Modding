// FUN_005a10b0 at 005a10b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005a10b0(int param_1,undefined4 param_2)

{
  CHAR CVar1;
  int iVar2;
  char *pcVar3;
  char *_Dst;
  void *pvVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  LPCSTR pCStack_144;
  CHAR *pCStack_140;
  CHAR *pCStack_138;
  LPCSTR pCStack_134;
  uint auStack_124 [3];
  CHAR CStack_118;
  undefined4 uStack_117;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  FUN_005cb12b(&DAT_007a1908,param_2,&stack0x0000000c);
  iVar2 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar2;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  pcVar3 = &DAT_007a1908;
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  pcVar3 = pcVar5 + -0x7a1908;
  DAT_0075e02c = iVar2;
  if (pcVar5 + -0x7a1907 == (char *)0x0) {
LAB_005a129f:
    _puts("basic_string");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  _Dst = (char *)FUN_004eea60(pcVar5 + -0x7a1907);
  pcVar5 = _Dst;
  if (pcVar3 != (char *)0x0) {
    pvVar4 = _memmove(_Dst,&DAT_007a1908,(size_t)pcVar3);
    pcVar5 = (char *)((int)pvVar4 + (int)pcVar3);
  }
  *pcVar5 = '\0';
  thunk_FUN_01065dd0();
  CStack_118 = '\0';
  puVar8 = &uStack_117;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  *(undefined1 *)((int)puVar8 + 2) = 0;
  SHGetSpecialFolderPathA((HWND)0x0,&CStack_118,param_1,1);
  pcVar3 = &CStack_118;
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  thunk_FUN_0105a910(pcVar5);
  uVar9 = (int)_Dst - (int)pCStack_134;
  uVar7 = (int)pCStack_140 - (int)pCStack_144;
  if (uVar7 != uVar9 - 1) {
    do {
      if (uVar9 <= uVar7) goto LAB_005a129f;
      CVar1 = pCStack_134[uVar7];
      if (pCStack_140 + 1 == pCStack_138) {
        auStack_124[0] = uVar7;
        auStack_124[1] = 1;
        puVar6 = auStack_124 + 1;
        if (uVar7 != 0) {
          puVar6 = auStack_124;
        }
        thunk_FUN_010573a0(*puVar6 + uVar7);
      }
      pCStack_140[1] = '\0';
      *pCStack_140 = CVar1;
      pCStack_140 = pCStack_140 + 1;
      if (uVar9 <= uVar7 + 1) goto LAB_005a129f;
      if (pCStack_134[uVar7 + 1] == '\\') {
        CreateDirectoryA(pCStack_144,(LPSECURITY_ATTRIBUTES)0x0);
      }
      uVar7 = (int)pCStack_140 - (int)pCStack_144;
    } while (uVar7 != uVar9 - 1);
  }
  CreateDirectoryA(pCStack_134,(LPSECURITY_ATTRIBUTES)0x0);
  if (pCStack_144 != (LPCSTR)0x0) {
    FUN_0059ade0();
  }
  if (pCStack_134 != (LPCSTR)0x0) {
    FUN_0059ade0();
  }
  return;
}

