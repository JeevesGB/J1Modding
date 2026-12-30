// FUN_00fa57dc at 00fa57dc

undefined4 FUN_00fa57dc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  iVar1 = (*(code *)0x8b08538b)(0,0,0xf003f);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    local_8 = (*(code *)0xbe182444)(iVar1,param_1,0xf01ff);
    if (local_8 == 0) {
      (*(code *)0xe80574c9)(iVar1);
      local_c = 0;
    }
    else {
      while ((iVar2 = (*(code *)0xd5e81824)(local_8,local_28), iVar2 != 0 &&
             ((((local_24 == 2 || (local_24 == 3)) || (local_24 == 6)) || (local_24 == 5))))) {
        (*(code *)0xffff34a8)(100);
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
      (*(code *)0xe80574c9)(local_8);
      (*(code *)0xe80574c9)(iVar1);
    }
  }
  return local_c;
}

