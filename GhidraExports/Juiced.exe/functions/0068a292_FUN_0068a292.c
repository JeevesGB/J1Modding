// FUN_0068a292 at 0068a292

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0068a292(int *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  if (param_1[0x56] == 0) {
    if (param_2 < 0x800) {
      uVar1 = param_2 & 0x7ff | 0xa0000000;
    }
    else if (param_2 < 0x1000) {
      uVar1 = param_2 & 0x7ff | 0xb0000800;
    }
    else if (param_2 < 0x1800) {
      uVar1 = param_2 & 0x7ff | 0xc0000800;
    }
    else {
      uVar1 = param_2 & 0x7ff | 0xd0000800;
    }
    iVar2 = FUN_00689ecb(0x51);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 100))(uVar1,0xf0000,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00687f11(*param_3);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00687f11(param_3[1]);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00687f11(param_3[2]);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00687f11(param_3[3]);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x60))();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_0068504c();
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    _sprintf(local_28,"c_$zz%d",param_2);
    iVar2 = FUN_005fdecb(local_28,param_2,1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_005fc30c(local_28);
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 0x10) = *param_3;
    *(undefined4 *)(iVar2 + 0x14) = param_3[1];
    *(undefined4 *)(iVar2 + 0x18) = param_3[2];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[3];
    param_1[0x7d] = param_1[0x7d] + 1;
  }
  return 0;
}

