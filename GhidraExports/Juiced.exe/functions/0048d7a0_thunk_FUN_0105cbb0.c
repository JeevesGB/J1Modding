// thunk_FUN_0105cbb0 at 0048d7a0

undefined4 * __fastcall thunk_FUN_0105cbb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  
  FUN_0059acd0();
  puVar1 = (undefined4 *)param_1[0x2e];
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  *puVar1 = pvVar2;
  SetEvent(*(HANDLE *)param_1[0x2e]);
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  *(undefined4 *)((int)param_1 + 0xe) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x12) = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  param_1[6] = 0xff8b8b8b;
  param_1[7] = 0xffc3c3c3;
  param_1[8] = 0xff8b8b8b;
  param_1[0xc] = 0xc82627c2;
  param_1[0xb] = 0xffff0000;
  param_1[0xd] = 0xffb6b6fd;
  param_1[0xe] = 0xff808080;
  param_1[0xf] = 0xff808080;
  param_1[9] = 0x3f000000;
  param_1[0x17] = 0x3f000000;
  param_1[0x23] = 0xbf800000;
  param_1[0x24] = 0xbf800000;
  param_1[0x25] = 0xbf800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x16] = 0;
  *param_1 = 0;
  param_1[0x2d] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)((int)param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)((int)param_1 + 0xa2) = 0;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x13] = 0xffffffff;
  param_1[10] = 0x3dcccccd;
  param_1[0x12] = 1;
  param_1[0x18] = 0x3f800000;
  param_1[0x2c] = 1;
  return param_1;
}

