// FUN_00575ba0 at 00575ba0

bool FUN_00575ba0(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  
  iVar1 = *in_EAX;
  *(undefined4 *)(iVar1 + 0x44c) = 0;
  *(undefined4 *)(iVar1 + 0x448) = 0;
  iVar2 = FUN_0057df70(0x1c,0x20,4,&LAB_00575b10,&LAB_00575b20,FUN_00575b30);
  *(int *)(iVar1 + 0x444) = iVar2;
  return iVar2 != 0;
}

