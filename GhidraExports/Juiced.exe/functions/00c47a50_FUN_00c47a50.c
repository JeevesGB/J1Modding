// FUN_00c47a50 at 00c47a50

undefined4 FUN_00c47a50(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  iVar1 = (*DAT_0104d8ce)(0,0,0xf003f);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    local_8 = (*DAT_0104d8d6)(iVar1,s_UserAccess7_0103b304,0xf01ff);
    if (local_8 == 0) {
      (*DAT_0104d8e2)(iVar1);
      local_c = 0;
    }
    else {
      while ((iVar2 = (*DAT_0104d8ca)(local_8,local_28), iVar2 != 0 &&
             ((((local_24 == 2 || (local_24 == 3)) || (local_24 == 6)) || (local_24 == 5))))) {
        (*DAT_0104d5b6)(100);
      }
      if (local_24 == 1) {
        local_c = 1;
      }
      else if (local_24 == 7) {
        local_c = 2;
      }
      else if (local_24 == 4) {
        local_c = 3;
      }
      (*DAT_0104d8e2)(local_8);
      (*DAT_0104d8e2)(iVar1);
    }
  }
  return local_c;
}

