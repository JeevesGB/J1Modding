// FUN_0060ebcd at 0060ebcd

uint __fastcall FUN_0060ebcd(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 4)) {
    uVar2 = 0;
  }
  else if (param_1[2] == 0) {
    uVar2 = 0x80004005;
  }
  else {
    uVar2 = FUN_006501a0(iVar1,*param_1 + 0x18,param_1[4],param_1[5]);
    if (-1 < (int)uVar2) {
      FUN_004eead0();
      puVar3 = (undefined4 *)FUN_004eea60(*(int *)(iVar1 + 0x18) << 2);
      param_1[6] = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        uVar2 = 0x8007000e;
      }
      else {
        for (uVar2 = *(uint *)(iVar1 + 0x18) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar3 = 0xffffffff;
          puVar3 = puVar3 + 1;
        }
        for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined1 *)puVar3 = 0xff;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
        iVar4 = FUN_0064b1ad(*(undefined4 *)(param_1[2] + 0x78),0,0,0x3ff0000000000000);
        param_1[8] = iVar4;
        iVar4 = FUN_0064b1ad(*(undefined4 *)(param_1[2] + 0x78),0,0,0);
        param_1[9] = iVar4;
        iVar4 = FUN_0064b1ad(*(undefined4 *)(param_1[2] + 0x78),0,0,0xbff0000000000000);
        param_1[0xc] = -1;
        param_1[10] = iVar4;
        param_1[0xb] = param_1[8];
        param_1[0xd] = 1;
        uVar2 = FUN_0060dd1a(*(undefined4 *)(iVar1 + 0x1c),0);
        if (-1 < (int)uVar2) {
          uVar2 = -(uint)(param_1[0x13] != 0) & 0x80004005;
        }
      }
    }
  }
  return uVar2;
}

