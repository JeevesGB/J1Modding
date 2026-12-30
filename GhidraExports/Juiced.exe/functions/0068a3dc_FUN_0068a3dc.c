// FUN_0068a3dc at 0068a3dc

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0068a3dc(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  if (param_1[0x56] == 0) {
    iVar1 = FUN_00689ecb(0x30);
    if (((((-1 < iVar1) &&
          (iVar1 = (**(code **)(*param_1 + 100))(param_2 & 0x7ff | 0xf0000000,0xf0000,0), -1 < iVar1
          )) && (iVar1 = FUN_00687f11(*param_3), -1 < iVar1)) &&
        ((iVar1 = FUN_00687f11(param_3[1]), -1 < iVar1 &&
         (iVar1 = FUN_00687f11(param_3[2]), -1 < iVar1)))) &&
       ((iVar1 = FUN_00687f11(param_3[3]), -1 < iVar1 &&
        ((iVar1 = (**(code **)(*param_1 + 0x60))(), -1 < iVar1 &&
         (iVar1 = FUN_0068504c(), -1 < iVar1)))))) {
      iVar1 = 0;
    }
  }
  else {
    _sprintf(local_28,"i_$zz%d",param_2);
    iVar1 = FUN_005fdecb(local_28,param_2,1);
    if (-1 < iVar1) {
      iVar1 = FUN_005fc30c(local_28);
      *(undefined4 *)(iVar1 + 0xc) = 1;
      *(undefined4 *)(iVar1 + 0x10) = *param_3;
      *(undefined4 *)(iVar1 + 0x14) = param_3[1];
      *(undefined4 *)(iVar1 + 0x18) = param_3[2];
      *(undefined4 *)(iVar1 + 0x1c) = param_3[3];
      param_1[0x7d] = param_1[0x7d] + 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

