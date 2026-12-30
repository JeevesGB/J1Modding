// FUN_005403d0 at 005403d0

void FUN_005403d0(void)

{
  int iVar1;
  
  iVar1 = DAT_0075e17c * 8;
  (**(code **)(*(int *)(&DAT_0079c9e0)[DAT_0075e17c * 2] + 0x18))
            ((int *)(&DAT_0079c9e0)[DAT_0075e17c * 2],2);
  *(undefined4 *)(&DAT_0079c9e4 + iVar1) = 10;
  return;
}

