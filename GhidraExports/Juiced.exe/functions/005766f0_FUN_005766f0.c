// FUN_005766f0 at 005766f0

undefined4 FUN_005766f0(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  undefined1 local_c [4];
  undefined1 *local_8;
  undefined4 local_4;
  
  iVar1 = *in_EAX;
  iVar2 = FUN_005cb659(s_gp_info_0071a290,&DAT_006fac74);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0x43c) = iVar2;
    _fwprintf(*(FILE **)(*in_EAX + 0x43c),L"搥\n慶楬d",2);
    local_8 = &LAB_00576450;
    local_4 = 0;
    FUN_0057e280(*(undefined4 *)(*in_EAX + 0x444),&LAB_00576b40,local_c);
    iVar1 = *in_EAX;
    _fclose(*(FILE **)(iVar1 + 0x43c));
    *(undefined4 *)(iVar1 + 0x43c) = 0;
  }
  return 0;
}

