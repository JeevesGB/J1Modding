// FUN_00c506ae at 00c506ae

undefined8 __fastcall FUN_00c506ae(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_EBX;
  char *pcVar3;
  int *piVar4;
  undefined1 local_810 [2048];
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_c = 0x200;
  local_8 = 0;
  PTR_s_ElbyDelay_00f12762 = s_ElbyDelay_00f1276a;
  s_ElbyDelay_00f1276a[0] = '\0';
  s_ElbyDelay_00f1276a[1] = '\0';
  s_ElbyDelay_00f1276a[2] = '\0';
  s_ElbyDelay_00f1276a[3] = '\0';
  iVar1 = FUN_00c4ee70(0x80000002,s_System_CurrentControlSet_Control_00fb4b46,&local_8);
  if (iVar1 == 0) {
    piVar4 = &local_c;
    unaff_EBX = local_810;
    uVar2 = FUN_00c61620(local_8,s_ClassGUID_00fb4ae9,0,local_10,unaff_EBX);
    FUN_00c61614(local_8,uVar2);
    local_8 = 0;
    if (piVar4 == (int *)0x0) {
      FUN_00c615de(s_ElbyDelay_00f1276a,s_System_CurrentControlSet_Control_00fb4b87,local_810);
      iVar1 = FUN_00c4ee70(0x80000002,s_ElbyDelay_00f1276a,&local_8);
      if (iVar1 == 0) {
        iVar1 = FUN_00c507c3();
        unaff_EBX = (undefined1 *)0x316d6973;
        if (iVar1 == 0) {
          pcVar3 = s_ElbyDelay_00f1276a + local_c;
          PTR_s_Pcatip_00f12766 = pcVar3;
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          FUN_00c507c3();
          pcVar3 = pcVar3 + local_c;
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          goto LAB_00c5078c;
        }
      }
    }
  }
  if (unaff_EBX != (undefined1 *)0x316d6973) {
    s_ElbyDelay_00f1276a[0] = '\0';
    s_ElbyDelay_00f1276a[1] = '\0';
    s_ElbyDelay_00f1276a[2] = '\0';
    s_ElbyDelay_00f1276a[3] = '\0';
    return CONCAT44(param_2,0xffffffff);
  }
  PTR_s_Pcatip_00f12766 = s_ElbyDelay_00f1276a;
  s_ElbyDelay_00f1276a[0] = '\0';
  s_ElbyDelay_00f1276a[1] = '\0';
  s_ElbyDelay_00f1276a[2] = '\0';
  s_ElbyDelay_00f1276a[3] = '\0';
LAB_00c5078c:
  FUN_00c507f2();
  return CONCAT44(param_2,&PTR_s_ElbyDelay_00f12762);
}

