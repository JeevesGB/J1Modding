// thunk_FUN_01059ce0 at 0040a0d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall
thunk_FUN_01059ce0(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 auStack_2c [16];
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  puVar1 = auStack_2c;
  uStack_4 = DAT_0070374c;
  uStack_c = param_3;
  puVar2 = auStack_2c;
  if (*param_1 != 0) {
    iVar3 = 0xf;
    do {
      puVar2 = puVar1;
      if (iVar3 == 0) break;
      *puVar1 = *(undefined2 *)((int)puVar1 + ((int)param_1 - (int)auStack_2c));
      puVar1 = puVar1 + 1;
      puVar2 = puVar1;
      iVar3 = iVar3 + -1;
    } while (*(short *)((int)puVar1 + ((int)param_1 - (int)auStack_2c)) != 0);
  }
  *puVar2 = 0;
  FUN_0040a140(param_2,auStack_2c,param_4,param_5);
  return;
}

