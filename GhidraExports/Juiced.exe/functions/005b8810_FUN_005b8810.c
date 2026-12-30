// FUN_005b8810 at 005b8810

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005b8810(void)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piStack_54;
  int *piStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  int local_28 [4];
  undefined2 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_28[3] = 0;
  local_14 = 0;
  local_10 = 0;
  uStack_48 = 0;
  local_c = 0;
  local_18 = &local_3c;
  puStack_4c = &DAT_0075e824;
  local_8 = 0;
  piStack_50 = local_28;
  local_3c = 1;
  local_3a = 1;
  local_2e = 0x10;
  local_38 = 0x5622;
  local_30 = 2;
  local_34 = 0xac44;
  local_2c = 0;
  local_28[0] = 0x24;
  local_28[2] = 0x40;
  local_28[1] = 0x14;
  piStack_54 = DAT_0075e838;
  iVar1 = (**(code **)(*DAT_0075e838 + 0xc))();
  if (-1 < iVar1) {
    iVar1 = (**(code **)*DAT_0075e824)(DAT_0075e824,&DAT_006e8494,&DAT_0075e828);
    if (-1 < iVar1) {
      iVar1 = (**(code **)*DAT_0075e828)(DAT_0075e828,&DAT_006e8474,&DAT_0075e82c);
      if (-1 < iVar1) {
        iVar1 = (**(code **)*DAT_0075e82c)(DAT_0075e82c,&DAT_006cb938,&DAT_0075e830);
        if (iVar1 < 0) {
          FUN_0059ad40("No eax property set\n");
        }
        else {
          DAT_0075e834 = 1;
          (**(code **)(*DAT_0075e838 + 4))(DAT_0075e838);
          if (DAT_0075dc58 != (int *)0x0) {
            (**(code **)(*DAT_0075dc58 + 4))(DAT_0075dc58);
          }
          DAT_0075e834 = 1;
          uVar2 = FUN_005b8e00(0x1d4870ad,0x43c00def,0x36520ca4,0x42632932,1);
          DAT_0075e834 = DAT_0075e834 & uVar2;
          uVar2 = FUN_005b8e00(0xc4d79f1e,0x436bf1ac,0x38a71da8,0x695404e7,0x10001);
          DAT_0075e834 = DAT_0075e834 & uVar2;
          uVar2 = FUN_005b8e00(0x8c00e96,0x449174be,0xade8aa93,0x1791a435,0x10001);
          DAT_0075e834 = DAT_0075e834 & uVar2;
          uVar2 = FUN_005b8e00(0x1d433b88,0x4637f0f6,0xe7609f91,0xdd5e6be0,0x10001);
          DAT_0075e834 = DAT_0075e834 & uVar2;
          uVar2 = FUN_005b8e00(0xefff08ea,0x44abc7d8,0xbd6dad93,0x6400915f,0x10001);
          DAT_0075e834 = DAT_0075e834 & uVar2;
          uVar2 = FUN_005b8e00(0x1b86b823,0x4eae22df,0x78123c8b,0x274254ce,1);
          DAT_0075e834 = DAT_0075e834 & uVar2;
          iVar1 = (**(code **)*DAT_0075e838)(DAT_0075e838,&DAT_006cb908,&piStack_54);
          if (iVar1 == 0) {
            pbVar3 = (byte *)(local_c + 0xc);
            pbVar4 = pbVar3;
            (**(code **)(*piStack_50 + 0x10))(piStack_50);
            (**(code **)(*(int *)pbVar4 + 8))(pbVar4);
            if ((*pbVar3 & 0x10) == 0) {
              pbVar3[0] = 0;
              pbVar3[1] = 0;
              pbVar3[2] = 0;
              pbVar3[3] = 0;
              DAT_0075e834 = 0;
              FUN_005b8b20();
              return;
            }
          }
        }
      }
    }
  }
  if (DAT_0075e834 == 0) {
    FUN_005b8b20();
  }
  return;
}

