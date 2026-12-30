// __cftog at 00f63d5a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 2003 Release */

void __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int unaff_EDI;
  char *pcVar3;
  STRFLT _PtFlt;
  
  _PtFlt = *(STRFLT *)param_1;
  piRam00427860 = (int *)__fltout(_PtFlt,*(undefined4 *)((int)param_1 + 4));
  iRam00427868 = piRam00427860[1] + -1;
                    /* WARNING: Read-only address (ram,0x00427868) is written */
  iVar1 = *piRam00427860;
                    /* WARNING: Read-only address (ram,0x00427860) is written */
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)piRam00427860,_PtFlt);
  iRam00427868 = _DAT_b4bd8d10 + -1;
                    /* WARNING: Read-only address (ram,0x00427868) is written */
  uRam0042786c = 0x24f2e8c7 < iRam00427868;
                    /* WARNING: Read-only address (ram,0x0042786c) is written */
  if ((iRam00427868 < -4) || ((int)param_3 <= iRam00427868)) {
                    /* WARNING: Read-only address (ram,0x00427864) is written */
    uRam00427864 = 1;
    __cftoe(param_1,param_2,param_3,param_4,unaff_EDI);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)uRam0042786c) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
                    /* WARNING: Read-only address (ram,0x00427864) is written */
    uRam00427864 = 1;
    __cftof(param_1,param_2,param_3,unaff_EDI);
  }
                    /* WARNING: Read-only address (ram,0x00427864) is written */
  uRam00427864 = 0;
  return;
}

