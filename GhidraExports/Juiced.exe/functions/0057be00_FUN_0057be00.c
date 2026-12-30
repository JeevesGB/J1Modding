// FUN_0057be00 at 0057be00

undefined4
FUN_0057be00(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  char *_Dest;
  undefined4 *puVar2;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  puVar2 = _malloc(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    _Dest = (char *)*unaff_EDI;
    _strncpy(_Dest,"Out of memory.",0x100);
    _Dest[0xff] = '\0';
    FUN_00579720(_Dest + 0x4aa);
    return 1;
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  if (param_4 == 0) {
    puVar2[4] = 0;
  }
  else {
    puVar2[4] = *(undefined4 *)(param_4 + 0x18);
  }
  puVar2[3] = param_5;
  puVar2[5] = 0;
  if (*(int *)(iVar1 + 0x454) == 0) {
    *(undefined4 **)(iVar1 + 0x454) = puVar2;
  }
  if (*(int *)(iVar1 + 0x458) != 0) {
    *(undefined4 **)(*(int *)(iVar1 + 0x458) + 0x14) = puVar2;
  }
  *(undefined4 **)(iVar1 + 0x458) = puVar2;
  return 0;
}

