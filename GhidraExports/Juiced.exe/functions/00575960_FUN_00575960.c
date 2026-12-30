// FUN_00575960 at 00575960

undefined4 FUN_00575960(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined1 local_1c [28];
  
  iVar1 = *param_1;
  puVar4 = (undefined4 *)FUN_0057e1a0(local_1c);
  if (puVar4 == (undefined4 *)0x0) {
    pcVar2 = (char *)*param_1;
    _strncpy(pcVar2,"Invalid profile.",0x100);
    pcVar2[0xff] = '\0';
    FUN_00579720(pcVar2 + 0x4aa);
    return 2;
  }
  if (puVar4[2] == 0) {
    pcVar2 = (char *)*param_1;
    _strncpy(pcVar2,"Profile not a buddy.",0x100);
    pcVar2[0xff] = '\0';
    FUN_00579720(pcVar2 + 0x4aa);
    return 2;
  }
  FUN_00572f60(param_1,10);
  FUN_00572f60(param_1,9);
  FUN_00573030(param_1,iVar1 + 0x210,*(undefined4 *)(iVar1 + 0x1b4));
  FUN_00572f60(param_1,0xe);
  FUN_00573030(param_1,iVar1 + 0x210,*puVar4);
  FUN_00572f60(param_1,7);
  uVar3 = *(undefined4 *)puVar4[2];
  _free((void *)((undefined4 *)puVar4[2])[2]);
  *(undefined4 *)(puVar4[2] + 8) = 0;
  _free(*(void **)(puVar4[2] + 0xc));
  *(undefined4 *)(puVar4[2] + 0xc) = 0;
  _free((void *)puVar4[2]);
  puVar4[2] = 0;
  if (((puVar4[3] == 0) && (puVar4[6] == 0)) && (puVar4[4] == 0)) {
    FUN_0057e120(puVar4);
  }
  *(int *)(iVar1 + 0x44c) = *(int *)(iVar1 + 0x44c) + -1;
  local_28 = param_1;
  local_24 = &LAB_00575940;
  local_20 = uVar3;
  FUN_0057e280(*(undefined4 *)(*param_1 + 0x444),&LAB_00576b40,&local_28);
  return 0;
}

