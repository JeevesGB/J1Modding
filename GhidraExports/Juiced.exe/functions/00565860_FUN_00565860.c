// FUN_00565860 at 00565860

void __fastcall FUN_00565860(undefined4 *param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *_Memory;
  int iVar4;
  uint uVar5;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_006f9950;
  iVar4 = (int)(param_1[0xa0] - param_1[0x9f]) >> 0x1f;
  uVar5 = 0;
  puStack_4 = param_1;
  if ((int)(param_1[0xa0] - param_1[0x9f]) / 0x188 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      FUN_00565eb0(*(undefined4 *)(iVar4 + param_1[0x9f]));
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x188;
    } while (uVar5 < (uint)((int)(param_1[0xa0] - param_1[0x9f]) / 0x188));
  }
  if (DAT_0075c924 != 0) {
    if (DAT_0075c970 != 0) {
      (**(code **)(*DAT_0075c96c + 0x18))(DAT_0075c96c);
      DAT_0075c96c = (int *)0x0;
      if (DAT_0075c958 != 0) {
        _free(DAT_0075c948);
      }
      DAT_0075c970 = 0;
    }
    DAT_0075c924 = 0;
  }
  _Memory = DAT_0075c92c;
  if (DAT_0075c92c != (int *)0x0) {
    iVar4 = 0;
    if (0 < *DAT_0075c92c) {
      piVar1 = DAT_0075c92c + 4;
      do {
        if ((code *)*piVar1 != (code *)0x0) {
          (*(code *)*piVar1)(_Memory[2] * iVar4 + _Memory[5]);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *_Memory);
    }
    _free((void *)_Memory[5]);
    _free(_Memory);
    DAT_0075c92c = (int *)0x0;
  }
  CoUninitialize();
  puVar3 = DAT_0075e738;
  while (DAT_0075e738 = puVar3, DAT_0075c944 != (void *)0x0) {
    pvVar2 = *(void **)((int)DAT_0075c944 + 4);
    _free(DAT_0075c944);
    DAT_0075c944 = pvVar2;
    puVar3 = DAT_0075e738;
  }
  if ((puVar3 != (undefined4 *)0x0) && (puVar3[1] = puVar3[1] + 1, puVar3 != (undefined4 *)0x0)) {
    puStack_4 = (undefined4 *)0x4756;
    FUN_00599670(&puStack_4,2);
    puVar3[1] = puVar3[1] + -1;
    uVar5 = puVar3[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar3)(0);
      }
      else {
        (**(code **)*puVar3)(1);
      }
    }
  }
  if (param_1[0xa3] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x9f] != 0) {
    FUN_0059ade0();
  }
  FUN_0055b8a0();
  return;
}

