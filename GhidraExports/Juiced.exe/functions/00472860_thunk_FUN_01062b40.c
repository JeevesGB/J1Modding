// thunk_FUN_01062b40 at 00472860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_01062b40(short *param_1,short *param_2)

{
  short *in_EAX;
  undefined2 *puVar1;
  int iVar2;
  
  DAT_0075de64 = 1;
  puVar1 = &DAT_00727be0;
  if (*in_EAX != 0) {
    iVar2 = 0x1f;
    do {
      if (iVar2 == 0) break;
      *puVar1 = *(undefined2 *)((int)puVar1 + (int)(in_EAX + -0x393df0));
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (*(short *)((int)puVar1 + (int)(in_EAX + -0x393df0)) != 0);
  }
  *puVar1 = 0;
  _DAT_00727c1c = 0;
  puVar1 = &DAT_00727b78;
  if (*param_2 != 0) {
    iVar2 = 0x33;
    do {
      if (iVar2 == 0) break;
      *puVar1 = *(undefined2 *)((int)puVar1 + (int)(param_2 + -0x393dbc));
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (*(short *)((int)puVar1 + (int)(param_2 + -0x393dbc)) != 0);
  }
  *puVar1 = 0;
  _DAT_00727bdc = 0;
  puVar1 = &DAT_00727b34;
  if (*param_1 != 0) {
    iVar2 = 0x1f;
    do {
      if (iVar2 == 0) break;
      *puVar1 = *(undefined2 *)((int)puVar1 + (int)(param_1 + -0x393d9a));
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (*(short *)((int)puVar1 + (int)(param_1 + -0x393d9a)) != 0);
  }
  *puVar1 = 0;
  _DAT_00727b70 = 0;
  return;
}

