// FUN_00571670 at 00571670

int FUN_00571670(undefined4 param_1,char *param_2,char *param_3,char *param_4,char *param_5,
                char *param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
                undefined4 param_11)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar1 = param_2;
  if ((((((param_2 == (char *)0x0) || (*param_2 == '\0')) &&
        ((param_4 == (char *)0x0 || (*param_4 == '\0')))) &&
       ((param_5 == (char *)0x0 || (*param_5 == '\0')))) &&
      ((param_6 == (char *)0x0 || (*param_6 == '\0')))) &&
     ((param_7 == 0 && ((param_3 == (char *)0x0 || (*param_3 == '\0')))))) {
    FUN_00579ca0();
    return 2;
  }
  iVar3 = FUN_00571520(param_1,&param_2,1);
  pcVar2 = param_2;
  if (iVar3 == 0) {
    if (pcVar1 == (char *)0x0) {
      param_2[0x28] = '\0';
    }
    else {
      _strncpy(param_2 + 0x28,pcVar1,0x1f);
      pcVar2[0x46] = '\0';
    }
    if (param_3 == (char *)0x0) {
      pcVar2[0x47] = '\0';
    }
    else {
      _strncpy(pcVar2 + 0x47,param_3,0x33);
      pcVar2[0x79] = '\0';
    }
    pcVar1 = pcVar2 + 0x7a;
    if (param_4 == (char *)0x0) {
      *pcVar1 = '\0';
    }
    else {
      _strncpy(pcVar1,param_4,0x33);
      pcVar2[0xac] = '\0';
    }
    __strlwr(pcVar1);
    if (param_5 == (char *)0x0) {
      pcVar2[0xad] = '\0';
    }
    else {
      _strncpy(pcVar2 + 0xad,param_5,0x1f);
      pcVar2[0xcb] = '\0';
    }
    if (param_6 == (char *)0x0) {
      pcVar2[0xcc] = '\0';
    }
    else {
      _strncpy(pcVar2 + 0xcc,param_6,0x1f);
      pcVar2[0xea] = '\0';
    }
    *(int *)(pcVar2 + 0x14c) = param_7;
    if (param_8 < 0) {
      param_8 = 0;
    }
    *(int *)(pcVar2 + 0x150) = param_8;
    iVar3 = FUN_00571610(pcVar2,param_11);
  }
  return iVar3;
}

