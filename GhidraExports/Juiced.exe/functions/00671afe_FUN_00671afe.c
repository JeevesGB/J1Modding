// FUN_00671afe at 00671afe

undefined4 __thiscall FUN_00671afe(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_2 + 4) * 4) + 4);
  if ((uVar1 & 0x100) == 0) {
    if (((uVar1 & 0x200) == 0) || (-1 < (char)uVar1)) {
      if ((uVar1 & 0x200) == 0) {
        if ((uVar1 & 0x10) == 0) {
          if ((uVar1 & 0x2020) == 0x2020) {
            uVar2 = 5;
          }
          else if ((uVar1 & 0x40020) == 0x40020) {
            uVar2 = 6;
          }
          else if ((uVar1 & 0x20) == 0) {
            if ((uVar1 & 1) == 0) {
              if (((uVar1 & 2) == 0) || ((uVar1 & 4) == 0)) goto LAB_00671b8e;
              uVar2 = 8;
            }
            else {
              if ((uVar1 & 2) == 0) {
LAB_00671b8e:
                if ((uVar1 & 0x10000) != 0) {
                  FUN_0064fe96(param_1,*(undefined4 *)
                                        (*(int *)(*(int *)(param_1 + 0x18) +
                                                 *(int *)(param_2 + 0x48) * 4) + 0x3c),0x1194,
                               "clip not supported in texture shaders");
                }
                return 0x80004005;
              }
              uVar2 = 7;
            }
          }
          else {
            uVar2 = 4;
          }
          uVar2 = FUN_00687f11(uVar2);
          return uVar2;
        }
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 9;
    }
  }
  else {
    uVar2 = 1;
  }
  uVar2 = FUN_00687f11(uVar2);
  return uVar2;
}

