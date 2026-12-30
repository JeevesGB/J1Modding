// FUN_0057bb50 at 0057bb50

int FUN_0057bb50(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  __time32_t _Var3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  do {
    cVar1 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  local_8 = param_2;
  iVar2 = FUN_00572f60();
  if (iVar2 == 0) {
    iVar2 = FUN_00573030();
    if (iVar2 == 0) {
      iVar2 = FUN_00572f60();
      if (iVar2 == 0) {
        iVar2 = FUN_00573030();
        if (iVar2 == 0) {
          iVar2 = FUN_00573000();
          if (iVar2 == 0) {
            local_4 = local_10;
            iVar2 = FUN_00572f60();
            if (iVar2 == 0) {
              iVar2 = FUN_00572ed0();
              if (iVar2 == 0) {
                if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
                  FUN_0056d600(&local_18,**(undefined4 **)(param_1 + 0x38));
                }
                _Var3 = FID_conflict___time32((__time32_t *)0x0);
                *(__time32_t *)(param_1 + 0x10) = _Var3 + 300;
                iVar2 = 0;
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}

