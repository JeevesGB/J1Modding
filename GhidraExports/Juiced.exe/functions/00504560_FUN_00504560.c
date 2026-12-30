// FUN_00504560 at 00504560

void __fastcall
FUN_00504560(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,code *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (0x40 < (int)(param_2 - (int)param_1 & 0xfffffffcU)) {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      iVar1 = (*param_5)();
      if (iVar1 == 0) {
        iVar1 = (*param_5)();
        puVar2 = param_1;
        if ((iVar1 == 0) &&
           (iVar1 = (*param_5)(), puVar2 = (undefined4 *)(param_2 + -4), iVar1 == 0))
        goto LAB_005045e7;
      }
      else {
        iVar1 = (*param_5)();
        if (iVar1 == 0) {
          iVar1 = (*param_5)();
          puVar2 = (undefined4 *)(param_2 + -4);
          if (iVar1 == 0) {
            puVar2 = param_1;
          }
        }
        else {
LAB_005045e7:
          puVar2 = param_1 + ((param_2 - (int)param_1 >> 2) - (param_2 - (int)param_1 >> 0x1f) >> 1)
          ;
        }
      }
      param_2 = FUN_004a03a0(*puVar2);
      FUN_00504560(0,param_4,param_5);
      if ((int)(param_2 - (int)param_1 & 0xfffffffcU) < 0x41) {
        return;
      }
    }
    FUN_004a0410(param_2);
  }
  return;
}

