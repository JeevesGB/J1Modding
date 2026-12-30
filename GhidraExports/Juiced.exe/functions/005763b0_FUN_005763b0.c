// FUN_005763b0 at 005763b0

int FUN_005763b0(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  iVar2 = *in_EAX;
  local_8 = 0;
  iVar1 = FUN_005cb659(s_gp_info_0071a290,&DAT_006fac70);
  if (iVar1 != 0) {
    *(int *)(iVar2 + 0x43c) = iVar1;
    local_4 = 0;
    iVar2 = FID_conflict__fscanf(*(FILE **)(*in_EAX + 0x43c),L"搥\n慶楬d",&local_8);
    if (iVar2 == 1) {
      if (local_8 == 2) {
        do {
          iVar2 = FUN_00575ca0();
          if (iVar2 != 0) {
            return iVar2;
          }
        } while (local_4 == 0);
      }
    }
    else {
      local_8 = 0;
    }
    iVar2 = *in_EAX;
    _fclose(*(FILE **)(iVar2 + 0x43c));
    *(undefined4 *)(iVar2 + 0x43c) = 0;
  }
  return 0;
}

