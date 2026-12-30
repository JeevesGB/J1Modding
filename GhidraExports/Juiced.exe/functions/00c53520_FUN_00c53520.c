// FUN_00c53520 at 00c53520

undefined4 FUN_00c53520(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  uVar3 = 0;
  iVar1 = (*DAT_0104d646)(s_KERNEL32_DLL_0103abc0);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*DAT_0104d64a)(iVar1,s_GetDiskFreeSpaceEx_0103b7b8);
    if (pcVar2 != (code *)0x0) {
      uVar3 = (*pcVar2)(unaff_EDI,unaff_ESI,unaff_retaddr,param_1);
    }
    (*DAT_0104d642)(iVar1);
  }
  return uVar3;
}

