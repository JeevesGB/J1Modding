// FUN_0056e710 at 0056e710

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0056e710(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_c [8];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  uVar3 = 0;
  puVar1 = (undefined1 *)((int)param_1 + 0x12);
  do {
    auStack_c[uVar3] = puVar1[-2];
    auStack_c[uVar3 + 1] = puVar1[-1];
    auStack_c[uVar3 + 2] = *puVar1;
    auStack_c[uVar3 + 3] = puVar1[1];
    uVar3 = uVar3 + 4;
    puVar1 = puVar1 + 4;
  } while (uVar3 < 8);
  uVar3 = (uint)param_1[4] >> 3 & 0x3f;
  iVar2 = 0x38;
  if (0x37 < uVar3) {
    iVar2 = 0x78;
  }
  FUN_0056e650(&DAT_0071a1c8,iVar2 - uVar3);
  FUN_0056e650(auStack_c,8);
  puVar4 = (undefined1 *)(param_2 + 1);
  puVar1 = (undefined1 *)((int)param_1 + 2);
  iVar2 = 4;
  do {
    puVar4[-1] = puVar1[-2];
    *puVar4 = puVar1[-1];
    puVar4[1] = *puVar1;
    puVar4[2] = puVar1[1];
    puVar1 = puVar1 + 4;
    puVar4 = puVar4 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}

