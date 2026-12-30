// FUN_00569310 at 00569310

undefined4 __fastcall FUN_00569310(int param_1,int *param_2)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_2 != (int *)0x0) && (iVar2 = *param_2, iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x108) != 0) {
      for (iVar2 = 0x104; iVar2 != 0; iVar2 = iVar2 + -1) {
        *in_EAX = 0;
        in_EAX = in_EAX + 1;
      }
      return 0;
    }
    if (in_EAX == (undefined4 *)0x0) {
      FUN_00579ca0();
      return 2;
    }
    if ((-1 < param_1) && (param_1 < *(int *)(iVar2 + 0x44c))) {
      puVar1 = (undefined4 *)FUN_00576b90();
      if (puVar1 != (undefined4 *)0x0) {
        iVar2 = puVar1[2];
        *in_EAX = *puVar1;
        in_EAX[1] = *(undefined4 *)(iVar2 + 4);
        if (*(int *)(iVar2 + 8) == 0) {
          uRam00000000 = 0;
        }
        else {
          FUN_00568a60();
        }
        if (*(int *)(iVar2 + 0xc) == 0) {
          uRam00000000 = 0;
        }
        else {
          FUN_00568a60();
        }
        in_EAX[0x102] = *(undefined4 *)(iVar2 + 0x10);
        in_EAX[0x103] = *(undefined4 *)(iVar2 + 0x14);
        return 0;
      }
    }
    FUN_00579ca0();
  }
  return 2;
}

