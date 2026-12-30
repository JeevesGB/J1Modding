// FUN_00c51ea8 at 00c51ea8

undefined4
FUN_00c51ea8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  int iVar2;
  int unaff_EBP;
  
  do {
    param_1._0_1_ = 0;
    param_1._1_1_ = 0;
    param_1._2_1_ = 0;
    param_1._3_1_ = 0;
    param_2._0_1_ = 0;
    param_2._1_1_ = 0;
    sVar1 = FUN_00c51720(&param_1,0);
    if (sVar1 == 0) {
      return 0;
    }
    if (*(int *)(unaff_EBP + 8) == 1) {
      iVar2 = FUN_00c546e0();
    }
    else if (*(int *)(unaff_EBP + 8) == 2) {
      iVar2 = FUN_00c53fb0();
    }
    else {
      iVar2 = FUN_00c53040();
    }
    if (iVar2 != 0) {
      return 0xfffffffe;
    }
    if ((param_3._2_1_ & 0xf) == 2) {
      if (((char)param_6 == ':') && (param_6._1_1_ == '\0')) {
        return 0xffffffff;
      }
      if (((char)param_6 != '\x04') || (param_6._1_1_ != '\x01')) goto LAB_00c51f4d;
    }
    else {
LAB_00c51f4d:
      if (((param_3._2_1_ & 0xf) != 6) ||
         ((((char)param_6 != '(' || (param_6._1_1_ != '\0')) &&
          (((char)param_6 != ')' || (param_6._1_1_ != '\0')))))) {
        return 0xfffffffd;
      }
    }
    (*DAT_0104d5b6)(300);
  } while( true );
}

