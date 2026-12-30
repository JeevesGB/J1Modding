// FUN_00c47ce0 at 00c47ce0

undefined4 FUN_00c47ce0(undefined4 param_1)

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
    local_8 = (*DAT_0104d8d2)(iVar1,s_UserAccess7_0103b344,
                              s_SecuROM_User_Access_Service__V7__0103b320,0xf01ff,0x10,2,1,param_1,0
                              ,0,&DAT_0103b31c,0,0);
    if (local_8 == 0) {
      (*DAT_0104d8e2)(iVar1);
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_0104d8da)(local_8,0,0);
      if (iVar3 == 0) {
        (*DAT_0104d8e2)(local_8);
        (*DAT_0104d8e2)(iVar1);
        uVar2 = 0;
      }
      else {
        while ((iVar3 = (*DAT_0104d8ca)(local_8,local_24), iVar3 != 0 && (local_20 == 2))) {
          (*DAT_0104d5b6)(100);
        }
        if (local_20 == 4) {
          (*DAT_0104d8e2)(local_8);
          (*DAT_0104d8e2)(iVar1);
          uVar2 = 1;
        }
        else {
          (*DAT_0104d8e2)(local_8);
          (*DAT_0104d8e2)(iVar1);
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}

