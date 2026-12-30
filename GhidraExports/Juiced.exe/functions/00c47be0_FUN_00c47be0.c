// FUN_00c47be0 at 00c47be0

undefined4 FUN_00c47be0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_24 [4];
  int local_20;
  int local_8;
  
  iVar1 = (*DAT_0104d8ce)(0,0,0xf003f);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_8 = (*DAT_0104d8d6)(iVar1,s_UserAccess7_0103b310,0xf01ff);
    if (local_8 == 0) {
      (*DAT_0104d8e2)(iVar1);
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_0104d8c6)(local_8,1,local_24);
      if (iVar3 != 0) {
        (*DAT_0104d5b6)(100);
        while ((iVar3 = (*DAT_0104d8ca)(local_8,local_24), iVar3 != 0 && (local_20 == 3))) {
          (*DAT_0104d5b6)(100);
        }
        if (local_20 != 1) {
          (*DAT_0104d8e2)(local_8);
          (*DAT_0104d8e2)(iVar1);
          return 0;
        }
      }
      iVar3 = (*DAT_0104d8de)(local_8);
      if (iVar3 == 0) {
        (*DAT_0104d8e2)(local_8);
        (*DAT_0104d8e2)(iVar1);
        uVar2 = 0;
      }
      else {
        (*DAT_0104d8e2)(local_8);
        (*DAT_0104d8e2)(iVar1);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

