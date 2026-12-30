// FUN_00418850 at 00418850

void __fastcall FUN_00418850(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  int iVar6;
  char *_String;
  char *pcVar5;
  
  iVar3 = (**(code **)(*param_1 + 8))(param_2,param_3);
  if (iVar3 != 0) {
    iVar3 = *param_3;
    piVar1 = (int *)(iVar3 + 0xc);
    *piVar1 = *piVar1 + 1;
    pcVar4 = *(char **)(iVar3 + 4);
    iVar3 = *(int *)(*param_3 + 8);
    _String = pcVar4;
LAB_00418880:
    do {
      iVar6 = iVar3;
      pcVar5 = pcVar4;
      pcVar4 = pcVar5 + 1;
      iVar3 = iVar6 + -1;
      if (iVar3 != 0) {
        if (*pcVar4 != '\r') goto LAB_00418880;
      }
      *pcVar4 = '\0';
      pcVar4 = pcVar5 + 3;
      iVar3 = iVar6 + -3;
      __strlwr(_String);
      puVar2 = *(undefined4 **)(in_EAX + 4);
      if (puVar2 == *(undefined4 **)(in_EAX + 0xc)) {
        FUN_00596120(puVar2,&stack0xfffffff4,1,1);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = _String;
        }
        *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 4;
      }
      _String = pcVar4;
    } while (iVar3 != 0);
    *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + -1;
  }
  return;
}

