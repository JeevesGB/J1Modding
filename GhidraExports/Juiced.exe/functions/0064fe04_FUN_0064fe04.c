// FUN_0064fe04 at 0064fe04

void __thiscall FUN_0064fe04(int param_1,int param_2,char *param_3,size_t param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *_Format;
  
  piVar1 = (int *)(param_2 + 4);
  if (*(int *)(param_2 + 0x38) != -1) {
    param_2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_2 + 0x38) * 4);
  }
  pcVar2 = (char *)**(undefined4 **)(*(int *)(param_1 + 0x10) + *piVar1 * 4);
  if ((*pcVar2 == '\0') || (pcVar2[1] != '\0')) {
    _Format = "%s_";
  }
  else {
    _Format = "%s";
  }
  iVar3 = __snprintf(param_3,param_4,_Format,pcVar2);
  if (*(int *)(param_2 + 0xc) == -1) {
    __snprintf(param_3 + iVar3,param_4 - iVar3,"?");
  }
  else {
    __snprintf(param_3 + iVar3,param_4 - iVar3,"%u",*(int *)(param_2 + 0xc));
  }
  param_3[param_4 - 1] = '\0';
  return;
}

