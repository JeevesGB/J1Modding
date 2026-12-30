// FUN_0057d960 at 0057d960

undefined4 FUN_0057d960(byte *param_1,uint param_2)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((int)param_2 < 5) {
    return 4;
  }
  uVar1 = *(undefined4 *)(param_1 + 1);
  if ((*param_1 & 0x10) == 0) {
    param_2 = (uint)*(ushort *)(in_EAX + 0x4a0);
  }
  else if (1 < (int)(param_2 - 5)) {
    param_2 = (uint)*(ushort *)(param_1 + 5);
  }
  iVar2 = FUN_0057c230(param_2);
  if (iVar2 == -1) {
    iVar3 = FUN_0056a430(uVar1,param_2);
    if (iVar3 == DAT_0075e49c) {
      return 5;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(*(int *)(in_EAX + 4) + 8) * iVar2 +
                    *(int *)(*(int *)(in_EAX + 4) + 0x14));
  }
  iVar4 = FUN_0057cf70();
  if (-1 < iVar4) {
    if (iVar2 == -1) {
      FUN_0057c1f0(iVar3);
    }
    (**(code **)(in_EAX + 0x480))();
    return 0;
  }
  return 4;
}

