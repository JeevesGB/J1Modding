// FUN_0057b820 at 0057b820

undefined4 * FUN_0057b820(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  __time32_t _Var3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  
  iVar1 = *in_EAX;
  puVar2 = _malloc(0x40);
  puVar4 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar4 = puVar2;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *puVar2 = 100;
    puVar2[1] = param_2;
    puVar2[2] = 0xffffffff;
    puVar2[3] = param_1;
    _Var3 = FID_conflict___time32((__time32_t *)0x0);
    puVar2[4] = _Var3 + 300;
    puVar2[0xf] = *(undefined4 *)(iVar1 + 0x450);
    puVar4 = _malloc(0x18);
    *puVar4 = 0;
    puVar4[1] = 8;
    puVar4[2] = 0x18;
    puVar4[3] = 8;
    puVar4[4] = FUN_0057b800;
    pvVar5 = _malloc(0xc0);
    puVar4[5] = pvVar5;
    puVar2[0xe] = puVar4;
    *(undefined4 **)(iVar1 + 0x450) = puVar2;
    puVar4 = puVar2;
  }
  return puVar4;
}

