// FUN_0057beb0 at 0057beb0

void __fastcall FUN_0057beb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_EBX;
  int iVar3;
  
  (*(code *)*unaff_EBX)(param_2,unaff_EBX[2],unaff_EBX[1]);
  iVar1 = unaff_EBX[3];
  if (iVar1 == 2) {
    _free(*(void **)(unaff_EBX[2] + 8));
    *(undefined4 *)(unaff_EBX[2] + 8) = 0;
  }
  else if (iVar1 == 3) {
    iVar1 = unaff_EBX[2];
    iVar3 = 0;
    if (0 < *(int *)(iVar1 + 0x6c)) {
      do {
        _free(*(void **)(*(int *)(iVar1 + 0x70) + iVar3 * 4));
        *(undefined4 *)(*(int *)(iVar1 + 0x70) + iVar3 * 4) = 0;
        _free(*(void **)(*(int *)(iVar1 + 0x74) + iVar3 * 4));
        *(undefined4 *)(*(int *)(iVar1 + 0x74) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar1 + 0x6c));
    }
    _free(*(void **)(iVar1 + 0x70));
    *(undefined4 *)(iVar1 + 0x70) = 0;
    _free(*(void **)(iVar1 + 0x74));
    *(undefined4 *)(iVar1 + 0x74) = 0;
  }
  else if (iVar1 == 4) {
    iVar1 = unaff_EBX[2];
    _free(*(void **)(iVar1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else if (iVar1 == 7) {
    iVar1 = unaff_EBX[2];
    pvVar2 = *(void **)(iVar1 + 0x10);
    if (pvVar2 != (void *)0x0) {
      _free(pvVar2);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
  }
  else if (iVar1 == 8) {
    iVar1 = unaff_EBX[2];
    pvVar2 = *(void **)(iVar1 + 8);
    if (pvVar2 != (void *)0x0) {
      _free(pvVar2);
      *(undefined4 *)(iVar1 + 8) = 0;
    }
  }
  else if (iVar1 == 9) {
    iVar1 = unaff_EBX[2];
    iVar3 = 0;
    if (0 < *(int *)(iVar1 + 4)) {
      do {
        _free(*(void **)(*(int *)(iVar1 + 8) + iVar3 * 4));
        *(undefined4 *)(*(int *)(iVar1 + 8) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar1 + 4));
    }
    _free(*(void **)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  _free((void *)unaff_EBX[2]);
  unaff_EBX[2] = 0;
  _free(unaff_EBX);
  return;
}

