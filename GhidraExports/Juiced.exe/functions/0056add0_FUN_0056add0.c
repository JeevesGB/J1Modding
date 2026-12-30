// FUN_0056add0 at 0056add0

void __fastcall FUN_0056add0(undefined4 param_1,char *param_2)

{
  int unaff_ESI;
  short sVar1;
  u_long local_8;
  undefined4 local_4;
  
  _sscanf(param_2,"%08X%04X",&local_8,&local_4);
  local_8 = htonl(local_8);
  if (((local_8 != 0) && (sVar1 = (short)local_4, sVar1 != 0)) &&
     ((*(u_long *)(unaff_ESI + 0x10c) != local_8 || (*(short *)(unaff_ESI + 0x110) != sVar1)))) {
    *(u_long *)(unaff_ESI + 0x10c) = local_8;
    *(short *)(unaff_ESI + 0x110) = sVar1;
    (**(code **)(unaff_ESI + 0xa8))(local_8,local_4,*(undefined4 *)(unaff_ESI + 0x114));
  }
  return;
}

