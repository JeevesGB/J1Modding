// FUN_00f4e20c at 00f4e20c

undefined4 __thiscall
FUN_00f4e20c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230 [6];
  char acStack_218 [4];
  char local_214 [520];
  int local_c;
  undefined4 local_8;
  
  local_238 = 0;
  bVar1 = false;
  local_c = 0;
  local_234 = 0;
  puVar4 = local_230;
  for (iVar3 = 0x88; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar3 = FUN_00f4f87c();
  if (iVar3 == 0) {
    if (((*(int *)(param_1 + 0xa30) == 0) || (*(int *)(param_1 + 0xa3c) == 0)) ||
       (*(int *)(param_1 + 0xa40) == 0)) {
      local_238 = 0;
    }
    else {
      local_c = (**(code **)(param_1 + 0xa30))(8,param_2);
      if (local_c == -1) {
        (*(code *)0x6274e99d)();
        local_238 = 0;
      }
      else {
        local_234 = 0x224;
        local_8 = 0;
        iVar3 = (**(code **)(param_1 + 0xa3c))(local_c,&local_234);
        if (iVar3 == 0) {
          local_238 = 0;
        }
        else {
          do {
            sVar2 = _strlen(local_214);
            iVar3 = __strnicmp(acStack_218 + sVar2,(char *)0x41d4a8,4);
            if (iVar3 == 0) {
              FUN_00f5e24c(param_4,&local_234,param_5);
              bVar1 = true;
              local_238 = 1;
            }
            iVar3 = (**(code **)(param_1 + 0xa40))(local_c,&local_234);
          } while ((iVar3 != 0) && (!bVar1));
        }
        (*(code *)0x6fcc0533)(local_c);
      }
    }
  }
  else {
    local_238 = 0;
  }
  return local_238;
}

