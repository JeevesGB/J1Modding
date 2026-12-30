// FUN_0059ba20 at 0059ba20

undefined * FUN_0059ba20(void)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  if (DAT_0075e098 == (undefined *)0x0) {
    local_4 = 0;
    iVar1 = FUN_004f9940(&DAT_0075cab8,&local_4);
    if (iVar1 == 0) {
      return (undefined *)0x0;
    }
    iVar1 = FUN_004f96d0(local_4,"scripts",&local_4,1);
    if (iVar1 == 0) {
      return (undefined *)0x0;
    }
    uVar2 = FUN_0059c250();
    iVar1 = FUN_004fa960(uVar2);
    if (iVar1 == 0) {
      in_EAX = 4;
    }
    FUN_00401580();
    FUN_00401580();
  }
  switch(in_EAX) {
  case 0:
    return DAT_0075e098;
  case 1:
    return DAT_0075e09c;
  case 2:
    return DAT_0075e0a0;
  case 3:
    return DAT_0075e0a4;
  case 4:
    return PTR_u_Please_reinstall_Juiced_00724784;
  default:
    return (undefined *)0x0;
  }
}

