// __assert at 00d9fff4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __assert
   
   Library: Visual Studio 2003 Release */

void __assert(char *param_1,char *param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char local_32c [260];
  undefined1 local_228;
  char local_224 [540];
  undefined4 local_8;
  
  local_8 = DAT_00fc0fb0;
  if ((DAT_00f18844 == 1) || ((DAT_00f18844 == 0 && (DAT_00fc0cd4 == 1)))) {
    if ((_DAT_00fc0d2c & 0x10c) == 0) {
      _setvbuf((FILE *)&DAT_00fc0d20,(char *)0x0,4,0);
    }
    _fprintf((FILE *)&DAT_00fc0d20,s_Assertion_failed___s__file__s__l_0102bc30);
    _fflush((FILE *)&DAT_00fc0d20);
    goto LAB_00da03c4;
  }
  FUN_00c55fb0();
  FUN_00c55fc0();
  FUN_00c55fc0();
  local_228 = 0;
  iVar3 = (*DAT_0104d54e)();
  if (iVar3 == 0) {
    FUN_00c55fb0();
  }
  sVar4 = _strlen(local_32c);
  if (0x3c < sVar4 + 0xb) {
    sVar4 = _strlen(local_32c);
    _strncpy(&stack0xfffffca3 + sVar4,PTR_DAT_0102bc58,3);
  }
  FUN_00c55fc0();
  FUN_00c55fc0();
  FUN_00c55fc0();
  sVar4 = _strlen(param_2);
  if (sVar4 + 8 < 0x3d) {
    FUN_00c55fc0();
  }
  else {
    sVar4 = _strlen(param_2);
    cVar2 = param_2[sVar4 - 1];
    uVar7 = 1;
    if (cVar2 != '\\') {
      pcVar6 = param_2 + (sVar4 - 1);
      do {
        if ((cVar2 == '/') || (sVar4 <= uVar7)) break;
        uVar7 = uVar7 + 1;
        pcVar6 = pcVar6 + -1;
        cVar2 = *pcVar6;
      } while (cVar2 != '\\');
    }
    uVar8 = sVar4 - uVar7;
    if ((uVar8 < 0x24) || (0x10 < uVar7)) {
      if (0x22 < uVar8) {
        _strncat(local_224,param_2,0x20);
        FUN_00c55fc0();
        _strncat(local_224,param_2 + uVar8,7);
        FUN_00c55fc0(local_224,PTR_DAT_0102bc58);
        FUN_00c55fc0(local_224,param_2 + (sVar4 - 7));
        goto LAB_00da0229;
      }
      _strncat(local_224,param_2,0x31 - (uVar7 >> 1));
      FUN_00c55fc0();
    }
    else {
      _strncat(local_224,param_2,0x31 - uVar7);
      FUN_00c55fc0();
    }
    FUN_00c55fc0();
  }
LAB_00da0229:
  FUN_00c55fc0();
  FUN_00c55fc0();
  iVar3 = 10;
  sVar4 = _strlen(local_224);
  __itoa(param_3,local_224 + sVar4,iVar3);
  FUN_00c55fc0();
  FUN_00c55fc0();
  sVar4 = _strlen(param_1);
  sVar5 = _strlen(local_224);
  if (sVar4 + 0xb0 + sVar5 < 0x21d) {
    FUN_00c55fc0();
  }
  else {
    sVar4 = _strlen(local_224);
    _strncat(local_224,param_1,0x169 - sVar4);
    FUN_00c55fc0();
  }
  FUN_00c55fc0();
  FUN_00c55fc0();
  FUN_00c55fc0();
  FUN_00c55fc0();
  iVar3 = ___crtMessageBoxA(local_224,s_Microsoft_Visual_C___Runtime_Lib_0103be80,0x12012);
  if (iVar3 == 3) {
    _raise(0x16);
    iVar3 = __exit();
  }
  if (iVar3 == 4) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (iVar3 == 5) {
    return;
  }
LAB_00da03c4:
                    /* WARNING: Subroutine does not return */
  _abort();
}

