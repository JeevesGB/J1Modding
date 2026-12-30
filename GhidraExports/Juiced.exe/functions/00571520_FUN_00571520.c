// FUN_00571520 at 00571520

undefined4 FUN_00571520(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar2 = _malloc(0x160);
  if (puVar2 == (undefined4 *)0x0) {
    pcVar1 = (char *)*param_1;
    _strncpy(pcVar1,"Out of memory.",0x100);
    pcVar1[0xff] = '\0';
    FUN_00579720(pcVar1 + 0x4aa);
    return 1;
  }
  puVar5 = puVar2;
  for (iVar4 = 0x58; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *puVar2 = param_3;
  puVar2[1] = 0xffffffff;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[3] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[7] = 0x1000;
  pvVar3 = _malloc(0x1001);
  puVar2[6] = pvVar3;
  if (pvVar3 == (void *)0x0) {
    pcVar1 = (char *)*param_1;
    _strncpy(pcVar1,"Out of memory.",0x100);
    pcVar1[0xff] = '\0';
    FUN_00579720(pcVar1 + 0x4aa);
    return 1;
  }
  puVar2[0x56] = 0;
  puVar2[0x57] = 0;
  *param_2 = puVar2;
  return 0;
}

