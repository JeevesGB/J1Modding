// FUN_00568830 at 00568830

undefined4 FUN_00568830(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *in_EAX;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if ((in_EAX != (char *)0x0) && (*in_EAX != '\0')) {
    if (DAT_0075a548 == 0) {
      FUN_00568730();
    }
    iVar1 = FUN_0056f1e0();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar2 = FUN_0056dfb0();
      *(int *)(iVar1 + 0x14) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x10c) = 0;
        *(int *)(iVar1 + 0x30) = param_1;
        *(undefined4 *)(iVar1 + 0x38) = 0;
        *(undefined4 *)(iVar1 + 0x3c) = param_2;
        *(undefined4 *)(iVar1 + 0x40) = param_3;
        *(undefined4 *)(iVar1 + 0x104) = 0;
        *(undefined4 *)(iVar1 + 0xac) = 0;
        if ((int *)(iVar1 + 0x8c) != (int *)0x0) {
          *(int *)(iVar1 + 0x8c) = iVar1;
          *(undefined4 *)(iVar1 + 0x90) = 0;
          *(undefined4 *)(iVar1 + 0x94) = 0;
          *(undefined4 *)(iVar1 + 0x98) = 0;
          *(undefined4 *)(iVar1 + 0x9c) = 0;
          *(undefined4 *)(iVar1 + 0xa0) = 0x800;
          *(undefined4 *)(iVar1 + 0xa4) = 0;
          *(undefined4 *)(iVar1 + 0xa8) = 0;
          puVar3 = _realloc((void *)0x0,0x800);
          if (puVar3 != (undefined1 *)0x0) {
            *(undefined1 **)(iVar1 + 0x90) = puVar3;
            *(undefined4 *)(iVar1 + 0x94) = 0x800;
            *puVar3 = 0;
            if (param_1 != 0) {
              iVar2 = FUN_00568650(iVar1);
              while (iVar2 == 0) {
                Sleep(10);
                iVar2 = FUN_00568650(iVar1);
              }
              return 0;
            }
            return *(undefined4 *)(iVar1 + 4);
          }
        }
      }
      FUN_0056f3b0(iVar1);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}

