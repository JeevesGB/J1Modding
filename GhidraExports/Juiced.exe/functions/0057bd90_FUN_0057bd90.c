// FUN_0057bd90 at 0057bd90

void FUN_0057bd90(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_EAX;
  undefined4 *puVar4;
  
  iVar1 = *param_1;
  if (in_EAX == 1) {
    *(undefined4 *)(iVar1 + 0x438) = 1;
  }
  iVar2 = *(int *)(iVar1 + 0x1c0);
  uVar3 = *(undefined4 *)(iVar1 + 0x1c4);
  if (iVar2 != 0) {
    puVar4 = _malloc(0x10);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = param_2;
      puVar4[3] = in_EAX;
      puVar4[1] = *(undefined4 *)(iVar1 + 0x434);
      puVar4[2] = iVar1 + 0x4aa;
    }
    FUN_0057be00(iVar2,uVar3,puVar4,0,1);
  }
  return;
}

