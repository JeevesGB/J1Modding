// FUN_00418af0 at 00418af0

void __fastcall FUN_00418af0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int in_EAX;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
  char *_Dest;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006ee1bc;
  if (in_EAX == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(in_EAX + -4);
  }
  unaff_ESI[3] = param_2;
  unaff_ESI[4] = piVar4;
  unaff_ESI[2] = param_3;
  (**(code **)(*piVar4 + 4))();
  unaff_ESI[10] = &local_14;
  unaff_ESI[0xb] = local_14;
  unaff_ESI[0xd] = uStack_c;
  unaff_ESI[0xc] = uStack_10;
  unaff_ESI[0xe] = uStack_8;
  puVar2 = *(undefined1 **)(unaff_ESI[4] + 0x7c);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_006ed8e8;
  }
  _Dest = (char *)(unaff_ESI + 6);
  _strncpy(_Dest,puVar2 + 6,0x10);
  do {
    pcVar1 = _Dest + 1;
    _Dest = _Dest + 1;
    if (*pcVar1 == '\0') break;
    iVar3 = _isdigit((int)*pcVar1);
  } while (iVar3 == 0);
  *_Dest = '\0';
  return;
}

