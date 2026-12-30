// FUN_00519b60 at 00519b60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_00519b60(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iStack_90;
  char *local_8c;
  undefined **local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  int local_78;
  undefined4 local_74;
  int local_70;
  char *pcStack_6c;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (((*(int *)(param_3 + 0xc) != 4) || ((*(byte *)(param_3 + 0x24) & 4) == 0)) ||
     (iVar2 = (**(code **)(*param_2 + 0xcc))(param_2,param_4,&local_8c), local_84 = local_8c,
     iVar2 != 0)) {
    local_84 = (char *)0x0;
  }
  local_88 = &PTR_LAB_006f68c4;
  local_70 = 1;
  local_74 = 1;
  pcVar3 = local_84;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_78 = (int)pcVar3 - (int)(local_84 + 1);
  pcStack_6c = "frommem";
  iStack_90 = 1;
  local_8c = (char *)0x0;
  local_80 = local_84;
  local_7c = local_84;
LAB_00519c05:
  if ((local_80 == (char *)0x0) || (local_80 + local_78 <= local_84)) {
    local_88 = &PTR_LAB_006f68c4;
    if ((local_80 != (char *)0x0) && (local_70 == 0)) {
      _free(local_80);
    }
    return iStack_90;
  }
  FUN_005240d0();
  FUN_0051bae0();
  FUN_00523b80();
  FUN_005240d0();
  FUN_0051bae0();
  if (local_8c == (char *)0x0) {
    if ((iStack_90 != 0) && (iVar2 = FUN_00519af0(), iVar2 != 0)) goto LAB_00519ca0;
    iStack_90 = 0;
  }
  else {
    if (iStack_90 == 0) {
      iVar2 = FUN_00519af0();
      iStack_90 = 0;
      if (iVar2 == 0) goto LAB_00519ca8;
    }
LAB_00519ca0:
    iStack_90 = 1;
  }
LAB_00519ca8:
  FUN_00523d60();
  iVar2 = _strncmp(local_84,"&&",2);
  if (iVar2 == 0) {
LAB_00519cf6:
    FUN_00523c70();
    local_8c = (char *)0x0;
  }
  else {
    FUN_00523d60();
    iVar2 = _strncmp(local_84,"and",3);
    if (iVar2 == 0) goto LAB_00519cf6;
  }
  FUN_00523d60();
  iVar2 = _strncmp(local_84,"||",2);
  if (iVar2 != 0) goto code_r0x00519d2d;
  goto LAB_00519d52;
code_r0x00519d2d:
  FUN_00523d60();
  iVar2 = _strncmp(local_84,"or",2);
  if (iVar2 == 0) {
LAB_00519d52:
    FUN_00523c70();
    local_8c = (char *)0x1;
  }
  goto LAB_00519c05;
}

