// FUN_0069d6c0 at 0069d6c0

undefined4 FUN_0069d6c0(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  
  piVar1 = (int *)param_1[4];
  pbVar5 = (byte *)*param_1;
  iVar3 = param_1[1];
  if (piVar1[0x69] == 0) {
    for (; param_3 < 0x19; param_3 = param_3 + 8) {
      if (iVar3 == 0) {
        iVar3 = (**(code **)(piVar1[6] + 0xc))(piVar1);
        if (iVar3 == 0) {
          return 0;
        }
        pbVar5 = *(byte **)piVar1[6];
        iVar3 = ((undefined4 *)piVar1[6])[1];
      }
      uVar4 = (uint)*pbVar5;
      iVar3 = iVar3 + -1;
      pbVar5 = pbVar5 + 1;
      if (uVar4 == 0xff) {
        do {
          if (iVar3 == 0) {
            iVar3 = (**(code **)(piVar1[6] + 0xc))(piVar1);
            if (iVar3 == 0) {
              return 0;
            }
            pbVar5 = *(byte **)piVar1[6];
            iVar3 = ((undefined4 *)piVar1[6])[1];
          }
          uVar4 = (uint)*pbVar5;
          iVar3 = iVar3 + -1;
          pbVar5 = pbVar5 + 1;
        } while (uVar4 == 0xff);
        if (uVar4 != 0) {
          piVar1[0x69] = uVar4;
          goto LAB_0069d76c;
        }
        uVar4 = 0xff;
      }
      param_2 = param_2 << 8 | uVar4;
    }
  }
  else {
LAB_0069d76c:
    if (param_3 < param_4) {
      if (*(int *)(piVar1[0x70] + 8) == 0) {
        iVar2 = *piVar1;
        *(undefined4 *)(iVar2 + 0x14) = 0x75;
        (**(code **)(iVar2 + 4))(piVar1,0xffffffff);
        *(undefined4 *)(piVar1[0x70] + 8) = 1;
      }
      param_2 = param_2 << (0x19U - (char)param_3 & 0x1f);
      param_3 = 0x19;
    }
  }
  param_1[1] = iVar3;
  *param_1 = pbVar5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return 1;
}

