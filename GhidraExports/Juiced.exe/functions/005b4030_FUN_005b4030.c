// FUN_005b4030 at 005b4030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b4030(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_EAX;
  
  if (*(int *)(param_1 + 0x128) != in_EAX) {
    if (*(int *)(param_1 + 0x128) == 4) {
      iVar1 = *(int *)(param_1 + 200);
      FUN_005341c0();
      uVar2 = *(undefined4 *)(iVar1 + 0x44);
      uVar3 = *(undefined4 *)(iVar1 + 0x54);
      uVar4 = *(undefined4 *)(iVar1 + 100);
      FUN_00534220(*(undefined4 *)(param_1 + 0xd0));
      FUN_005b3f20(0);
      iVar1 = *(int *)(param_1 + 200);
      *(undefined4 *)(iVar1 + 0x14) = uVar2;
      *(undefined4 *)(iVar1 + 0x24) = uVar3;
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
      FUN_00534170();
      *(undefined4 *)(param_1 + 0x18c) = 0x3f800000;
    }
    *(int *)(param_1 + 0x128) = in_EAX;
    *(undefined4 *)(param_1 + 300) = 1;
    if (in_EAX == 4) {
      FUN_00534310();
      iVar1 = *(int *)(param_1 + 0xd0);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x170);
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x178);
      FUN_00534170();
      if (param_2 == (undefined4 *)0x0) {
        if ((_DAT_007a187c & 1) == 0) {
          _DAT_007a187c = _DAT_007a187c | 1;
          DAT_007a186c = 0;
          DAT_007a1870 = 0;
          DAT_007a1874 = 0xc3fa0000;
        }
        iVar1 = *(int *)(param_1 + 0xd4);
        *(undefined4 *)(iVar1 + 0x10) = DAT_007a186c;
        *(undefined4 *)(iVar1 + 0x20) = DAT_007a1870;
        *(undefined4 *)(iVar1 + 0x30) = DAT_007a1874;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xd4);
        *(undefined4 *)(iVar1 + 0x10) = *param_2;
        *(undefined4 *)(iVar1 + 0x20) = param_2[1];
        *(undefined4 *)(iVar1 + 0x30) = param_2[2];
      }
      FUN_00534170();
      uVar2 = DAT_00724818;
      *(undefined4 *)(param_1 + 0x160) = DAT_0072481c;
      *(undefined4 *)(param_1 + 0x164) = uVar2;
      *(undefined4 *)(param_1 + 0x168) = 0;
    }
  }
  return;
}

