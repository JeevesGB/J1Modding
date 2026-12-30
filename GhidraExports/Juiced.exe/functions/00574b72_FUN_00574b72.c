// FUN_00574b72 at 00574b72

void FUN_00574b72(undefined4 param_1,void *param_2,int *param_3,undefined1 *param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7,int param_8)

{
  int *_Memory;
  int iVar1;
  void *_Memory_00;
  int iVar2;
  int in_EAX;
  int unaff_EBX;
  int *unaff_EBP;
  int iVar3;
  
  if (in_EAX != 4) {
    if (in_EAX != 0) {
      if ((param_8 != 0) && (in_EAX == 3)) {
        FUN_00573000();
        FUN_00573030();
        FUN_00573000();
      }
      FUN_00573490(*(undefined4 *)(unaff_EBX + 0x1f0),unaff_EBX + 0x210,&param_2,1,&DAT_006fa6a4);
      if (*(SOCKET *)(unaff_EBX + 0x1f0) != 0xffffffff) {
        shutdown(*(SOCKET *)(unaff_EBX + 0x1f0),2);
        closesocket(*(SOCKET *)(unaff_EBX + 0x1f0));
        *(undefined4 *)(unaff_EBX + 0x1f0) = 0xffffffff;
      }
      if (*(SOCKET *)(unaff_EBX + 0x220) != 0xffffffff) {
        shutdown(*(SOCKET *)(unaff_EBX + 0x220),2);
        closesocket(*(SOCKET *)(unaff_EBX + 0x220));
        *(undefined4 *)(unaff_EBX + 0x220) = 0xffffffff;
      }
      *(undefined4 *)(unaff_EBX + 500) = 4;
      *(undefined4 *)(unaff_EBX + 0x1b8) = 0;
      *(undefined4 *)(unaff_EBX + 0x1bc) = 0;
    }
    _free(*(void **)(unaff_EBX + 0x1f8));
    *(undefined4 *)(unaff_EBX + 0x1f8) = 0;
    _free(*(void **)(unaff_EBX + 0x208));
    *(undefined4 *)(unaff_EBX + 0x208) = 0;
    _free(*(void **)(unaff_EBX + 0x210));
    *(undefined4 *)(unaff_EBX + 0x210) = 0;
    _free(*(void **)(unaff_EBX + 0x45c));
    *(undefined4 *)(unaff_EBX + 0x45c) = 0;
    _free(*(void **)(unaff_EBX + 0x46c));
    iVar3 = *(int *)(unaff_EBX + 0x440);
    *(undefined4 *)(unaff_EBX + 0x46c) = 0;
    while (iVar3 != 0) {
      iVar2 = *(int *)(*unaff_EBP + 0x440);
      iVar3 = 0;
      while (iVar1 = iVar2, iVar1 != 0) {
        if (iVar1 == *(int *)(unaff_EBX + 0x440)) {
          if (iVar3 == 0) {
            *(undefined4 *)(*unaff_EBP + 0x440) = *(undefined4 *)(iVar1 + 0x20);
          }
          else {
            *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(*(int *)(unaff_EBX + 0x440) + 0x20);
          }
          FUN_0057fc10();
          break;
        }
        iVar3 = iVar1;
        iVar2 = *(int *)(iVar1 + 0x20);
      }
      iVar3 = *(int *)(unaff_EBX + 0x440);
    }
    *(undefined4 *)(unaff_EBX + 0x440) = 0;
    _Memory_00 = *(void **)(unaff_EBX + 0x450);
    while (_Memory_00 != (void *)0x0) {
      param_2 = *(void **)((int)_Memory_00 + 0x3c);
      FUN_005789d0(unaff_EBP);
      shutdown(*(SOCKET *)((int)_Memory_00 + 8),2);
      closesocket(*(SOCKET *)((int)_Memory_00 + 8));
      _free(*(void **)((int)_Memory_00 + 0x18));
      *(undefined4 *)((int)_Memory_00 + 0x18) = 0;
      _free(*(void **)((int)_Memory_00 + 0x28));
      *(undefined4 *)((int)_Memory_00 + 0x28) = 0;
      _Memory = *(int **)((int)_Memory_00 + 0x38);
      if (_Memory != (int *)0x0) {
        iVar3 = 0;
        if (0 < *_Memory) {
          do {
            if ((code *)_Memory[4] != (code *)0x0) {
              (*(code *)_Memory[4])(_Memory[2] * iVar3 + _Memory[5]);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < *_Memory);
        }
        _free((void *)_Memory[5]);
        _free(_Memory);
        *(undefined4 *)((int)_Memory_00 + 0x38) = 0;
        unaff_EBP = param_7;
      }
      _free(_Memory_00);
      _Memory_00 = param_2;
    }
    *(undefined4 *)(unaff_EBX + 0x450) = 0;
    do {
      param_4 = &LAB_00574ac0;
      param_5 = 0;
      param_3 = unaff_EBP;
      iVar3 = FUN_0057e280(*(undefined4 *)(*unaff_EBP + 0x444),&LAB_00576b40,&param_3);
    } while (iVar3 != 0);
  }
  return;
}

