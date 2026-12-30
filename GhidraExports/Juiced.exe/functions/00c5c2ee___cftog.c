// __cftog at 00c5c2ee

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 2003 Release */

void __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int unaff_EDI;
  char *pcVar4;
  STRFLT _PtFlt;
  
  _PtFlt = *(STRFLT *)param_1;
  DAT_00f189b8 = (int *)__fltout(_PtFlt,*(undefined4 *)((int)param_1 + 4));
  DAT_00f189c0 = DAT_00f189b8[1] + -1;
  iVar1 = *DAT_00f189b8;
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_00f189b8,_PtFlt);
  iVar3 = DAT_00f189b8[1] + -1;
  DAT_00f189c4 = DAT_00f189c0 < iVar3;
  DAT_00f189c0 = iVar3;
  if ((iVar3 < -4) || ((int)param_3 <= iVar3)) {
    DAT_00f189bc = 1;
    __cftoe(param_1,param_2,param_3,param_4,unaff_EDI);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_00f189c4) {
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar4[-1] = '\0';
    }
    DAT_00f189bc = 1;
    __cftof(param_1,param_2,param_3,unaff_EDI);
  }
  DAT_00f189bc = 0;
  return;
}

