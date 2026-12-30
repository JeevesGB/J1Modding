// FUN_00d99c30 at 00d99c30

undefined4 FUN_00d99c30(char *param_1,void *param_2)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  int local_18;
  
  sVar3 = _strlen(param_1);
  sVar4 = _strlen(param_1);
  _memset(param_2,0,(sVar4 >> 1) + 1);
  for (local_18 = 0; local_18 < (int)sVar3; local_18 = local_18 + 2) {
    iVar5 = _toupper((int)param_1[local_18]);
    cVar1 = FUN_00c57a50(s_0123456789ABCDEF_01044e4c,iVar5);
    iVar5 = _toupper((int)param_1[local_18 + 1]);
    cVar2 = FUN_00c57a50(s_0123456789ABCDEF_01044e4c,iVar5);
    *(char *)((int)param_2 + local_18 / 2) = (cVar1 + -0x4c) * '\x10' + cVar2 + -0x4c;
  }
  return 0;
}

