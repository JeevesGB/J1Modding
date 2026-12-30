// FUN_0057b8c0 at 0057b8c0

void FUN_0057b8c0(void)

{
  int iVar1;
  undefined4 *unaff_EBX;
  int local_4;
  
  iVar1 = FUN_0057fb40(2,0,&local_4,0,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0057a930(unaff_EBX[3],*(undefined4 *)(local_4 + 0x18));
    if (iVar1 == 0) {
      *unaff_EBX = 0x65;
    }
  }
  return;
}

