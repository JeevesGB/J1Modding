// FUN_0065ea1a at 0065ea1a

int __thiscall FUN_0065ea1a(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x56] == 0) {
    iVar1 = FUN_00689ecb(0x200001f);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_2 + 0x3c);
      if (iVar1 == 0x200000) {
        uVar2 = 0x90000000;
      }
      else if (iVar1 == 0x400000) {
        uVar2 = 0xa0000000;
      }
      else {
        if (iVar1 != 0x800000) {
          FUN_0064fe96(param_1,0,0x12ce,"internal error: unexpected Alias on texture declaration");
          return -0x7fffbffb;
        }
        uVar2 = 0x98000000;
      }
      iVar1 = FUN_00687f11(uVar2);
      if (((-1 < iVar1) &&
          (iVar1 = (**(code **)(*param_1 + 100))
                             (*(uint *)(param_2 + 0xc) & 0x7ff | 0xa0000800,0xf0000,0), -1 < iVar1))
         && (iVar1 = FUN_0068504c(), -1 < iVar1)) {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

