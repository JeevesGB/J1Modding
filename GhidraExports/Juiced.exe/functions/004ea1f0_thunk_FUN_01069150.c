// thunk_FUN_01069150 at 004ea1f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_01069150(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_80 [8];
  undefined4 auStack_78 [29];
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  iVar1 = thunk_FUN_0105de20(0xffffffff);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)(iVar1 + 0x48);
    for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_004e6830();
    auStack_80[0] = 2;
    puVar3 = (undefined4 *)(iVar1 + 0x48);
    puVar4 = auStack_78;
    for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_00598f30(0xfffffffe,auStack_80,0x7c,1);
  }
  return;
}

