// FUN_0062a230 at 0062a230

void __fastcall FUN_0062a230(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  param_1[2] = param_1[2] & 0xffffffe0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0xffff;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  puVar2 = param_1 + 0xb;
  puVar3 = param_1 + 7;
  param_1 = param_1 + 6;
  local_8 = 2;
  do {
    *(undefined2 *)param_1 = 0xffff;
    uVar1 = 0;
    do {
      *(undefined1 *)((int)puVar2 + uVar1) = 0;
      *(undefined2 *)puVar3 = 0;
      uVar1 = uVar1 + 1;
      puVar3 = (undefined4 *)((int)puVar3 + 2);
    } while (uVar1 < 4);
    param_1 = (undefined4 *)((int)param_1 + 2);
    puVar2 = puVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

