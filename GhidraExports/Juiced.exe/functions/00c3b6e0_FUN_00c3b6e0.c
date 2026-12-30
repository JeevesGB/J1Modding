// FUN_00c3b6e0 at 00c3b6e0

void __thiscall FUN_00c3b6e0(int param_1,char *param_2,char param_3)

{
  char cVar1;
  size_t sVar2;
  void *pvVar3;
  char *local_8;
  
  sVar2 = _strlen(param_2);
  pvVar3 = operator_new(sVar2 + 1);
  *(void **)(param_1 + 4) = pvVar3;
  cVar1 = param_3;
  while ((cVar1 != '\0' && (*param_2 == ' '))) {
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  }
  FUN_00c55fb0(*(undefined4 *)(param_1 + 4),param_2);
  if (param_3 != '\0') {
    sVar2 = _strlen(*(char **)(param_1 + 4));
    for (local_8 = (char *)(*(int *)(param_1 + 4) + -1 + sVar2);
        (*local_8 == ' ' && (*local_8 = '\0', local_8 != param_2)); local_8 = local_8 + -1) {
    }
  }
  return;
}

