// FUN_0057f790 at 0057f790

void * FUN_0057f790(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   void *param_5)

{
  int iVar1;
  void *_Memory;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = (int)param_5;
  if ((param_5 == (void *)0x1) || (param_5 == (void *)0x2)) {
    pvVar2 = (void *)FUN_00580270(param_1,param_2,param_3,param_4,0,param_5);
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)pvVar2 + 0x58);
      *(undefined1 **)((int)pvVar2 + 0x18) = &LAB_0057eff0;
      *(code **)((int)pvVar2 + 0x1c) = FUN_0057f0f0;
      *(undefined1 **)((int)pvVar2 + 0x20) = &LAB_0057f110;
      *(undefined1 **)((int)pvVar2 + 0x24) = &LAB_0057f160;
      *(undefined1 **)((int)pvVar2 + 0x28) = &LAB_0057f200;
      *(undefined1 **)((int)pvVar2 + 0x2c) = &LAB_0057f230;
      *(code **)((int)pvVar2 + 0x30) = FUN_0057f280;
      *(undefined1 **)((int)pvVar2 + 0x34) = &LAB_0057f290;
      *(code **)((int)pvVar2 + 0x3c) = FUN_0057f2a0;
      *(code **)((int)pvVar2 + 0x38) = FUN_0057f300;
      *(undefined1 **)((int)pvVar2 + 0x40) = &LAB_0057f5a0;
      *(undefined1 **)((int)pvVar2 + 0x44) = &LAB_0057f5d0;
      *(undefined1 **)((int)pvVar2 + 0x48) = &LAB_0057f5f0;
      if (iVar3 == 2) {
        iVar3 = FUN_00580350();
        *(int *)(iVar1 + 0x1c) = iVar3;
        if (iVar3 != 0) {
          puVar4 = (undefined4 *)(iVar1 + 4);
          iVar3 = DirectSoundCreate(&param_1,puVar4,0);
          if (iVar3 < 0) {
            _Memory = *(void **)(iVar1 + 0x1c);
            FUN_005803b0();
            _free(_Memory);
            _free(*(void **)((int)pvVar2 + 0x58));
            _free(pvVar2);
            return (void *)0x0;
          }
          iVar3 = FUN_0057f620();
          if (iVar3 == 0) {
            pvVar2 = *(void **)(iVar1 + 0x1c);
            FUN_005803b0();
            _free(pvVar2);
LAB_0057f8ae:
            (**(code **)(*(int *)*puVar4 + 8))((int *)*puVar4);
            FUN_005802f0();
            return (void *)0x0;
          }
          goto LAB_0057f914;
        }
      }
      else {
        if (iVar3 != 1) {
LAB_0057f914:
          if (DAT_0075c92c != (undefined4 *)0x0) {
            param_5 = pvVar2;
            FUN_0056d600(&param_5,*DAT_0075c92c);
          }
          return pvVar2;
        }
        puVar4 = (undefined4 *)(iVar1 + 0x28);
        iVar3 = DirectSoundCaptureCreate(&param_1,puVar4,0);
        if (-1 < iVar3) {
          iVar3 = FUN_0057f6f0();
          if (iVar3 == 0) goto LAB_0057f8ae;
          *(undefined2 *)(iVar1 + 0x40) = 0;
          *(undefined8 *)(iVar1 + 0x38) = 0x3ff0000000000000;
          *(undefined2 *)(iVar1 + 0x50) = 0xffeb;
          goto LAB_0057f914;
        }
      }
      _free(*(void **)((int)pvVar2 + 0x58));
      _free(pvVar2);
    }
  }
  return (void *)0x0;
}

