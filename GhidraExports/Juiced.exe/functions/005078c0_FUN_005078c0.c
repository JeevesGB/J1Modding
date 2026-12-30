// FUN_005078c0 at 005078c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005078c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_54;
  undefined4 local_50;
  long local_48;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_0075e840 != 0) {
    pcVar5 = (char *)FUN_004fb960();
    pcVar6 = local_44;
    do {
      cVar1 = *pcVar5;
      *pcVar6 = cVar1;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(param_2 + 0x24) = 0;
    pcVar6 = (char *)FUN_004fb960();
    if (pcVar6 == (char *)0x0) {
      *(undefined4 *)(param_2 + 0x24) = 1;
      local_48 = 0;
    }
    else {
      local_48 = _atol(pcVar6);
    }
    if (*(int *)(param_2 + 0x24) != 0) {
      local_48 = 1;
    }
    lVar4 = local_48;
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x13c) == 0) {
      thunk_FUN_0106abc0(2);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x13c) = 1;
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x80);
    if ((DAT_0075e840 != 0) && (*(int *)(iVar2 + 0x20) != 0)) {
      (**(code **)(**(int **)(iVar2 + 0x20) + 0x74))(&local_48,&stack0xffffffa4);
    }
    iVar2 = *(int *)(param_1 + 0xc);
    puVar3 = *(undefined4 **)(iVar2 + 0x144);
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    if (puVar3 == *(undefined4 **)(iVar2 + 0x14c)) {
      FUN_00599960(puVar3,&local_54,1,1);
    }
    else {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0xffffffff;
        puVar3[1] = 0xffffffff;
        puVar3[2] = lVar4;
      }
      *(int *)(iVar2 + 0x144) = *(int *)(iVar2 + 0x144) + 0xc;
    }
  }
  return 1;
}

