// thunk_FUN_01058d90 at 004a6470

/* WARNING: Removing unreachable block (ram,0x01058de5) */

void thunk_FUN_01058d90(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  param_1[2] = param_1[2] + 1;
  uVar1 = param_1[1];
  uVar2 = *param_1;
  puVar3 = (undefined1 *)thunk_FUN_01069530();
  if (puVar3 != (undefined1 *)0x0) {
    puVar3[1] = 1;
    *puVar3 = 0;
  }
  thunk_FUN_01064140();
  *param_1 = uVar2;
  param_1[1] = uVar1;
  param_1[3] = uVar1;
  thunk_FUN_01069e30();
  thunk_FUN_0105e5e0();
  return;
}

