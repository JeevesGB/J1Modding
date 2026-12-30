// FUN_00579909 at 00579909

undefined4 FUN_00579909(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char unaff_BL;
  char *unaff_ESI;
  int *unaff_EDI;
  size_t unaff_retaddr;
  
  _strncpy(unaff_ESI,"There was an error checking for a completed connection.",unaff_retaddr);
  unaff_ESI[0xff] = unaff_BL;
  FUN_00579720(unaff_ESI + 0x4aa);
  unaff_ESI[0x434] = '\x05';
  unaff_ESI[0x435] = '\0';
  unaff_ESI[0x436] = '\0';
  unaff_ESI[0x437] = '\0';
  iVar1 = *unaff_EDI;
  iVar2 = *(int *)(iVar1 + 0x1c0);
  uVar3 = *(undefined4 *)(iVar1 + 0x1c4);
  *(undefined4 *)(iVar1 + 0x438) = 1;
  if (iVar2 != 0) {
    puVar4 = _malloc(0x10);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 3;
      puVar4[3] = 1;
      puVar4[1] = *(undefined4 *)(iVar1 + 0x434);
      puVar4[2] = iVar1 + 0x4aa;
    }
    FUN_0057be00(iVar2,uVar3,puVar4,0);
  }
  return 3;
}

