// FUN_0061903b at 0061903b

undefined4 FUN_0061903b(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  if (param_3 != 0) {
    uVar3 = FUN_00618422(param_2);
    puVar2 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3;
    if (iVar1 != 0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *puVar2 = *(undefined4 *)(iVar1 + 0x20);
      puVar2[1] = *(undefined4 *)(iVar1 + 0x24);
      puVar2[2] = 0;
      puVar2[3] = 0;
      return 0;
    }
  }
  return 0x8876086c;
}

