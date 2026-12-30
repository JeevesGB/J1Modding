// FUN_0059a100 at 0059a100

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0059a100(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_18;
  sockaddr local_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_18 = 0x10;
  iVar2 = recvfrom(*(SOCKET *)(param_1 + 0x100),*(char **)(param_1 + 0x104),
                   *(int *)(param_1 + 0x108),0,&local_14,&local_18);
  if (iVar2 != -1) {
    iVar3 = FUN_00597680();
    iVar2 = DAT_0079d29c + iVar3 * 0x18;
    *(undefined4 *)(iVar2 + 4) = local_14._0_4_;
    *(undefined4 *)(iVar2 + 8) = local_14.sa_data._2_4_;
    *(undefined4 *)(iVar2 + 0xc) = local_14.sa_data._6_4_;
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x10) = local_14.sa_data._10_4_;
    FUN_005983c0(iVar3);
    if (iVar3 != -1) {
      piVar1 = (int *)(DAT_0079d29c + iVar3 * 0x18);
      *piVar1 = *piVar1 + -1;
    }
  }
  return;
}

