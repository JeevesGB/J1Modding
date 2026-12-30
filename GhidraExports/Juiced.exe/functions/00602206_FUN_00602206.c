// FUN_00602206 at 00602206

undefined4 __thiscall FUN_00602206(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  puVar2 = (uint *)FUN_004eea60(param_4 << 2);
  if (puVar2 == (uint *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    FUN_006014db(param_2,puVar2);
    if (param_4 != 0) {
      puVar4 = puVar2;
      do {
        puVar1 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                           *(int *)((param_3 - (int)puVar2) + (int)puVar4) * 4);
        *puVar1 = *puVar1 | *puVar4;
        puVar4 = puVar4 + 1;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    FUN_004eead0(puVar2);
    uVar3 = 0;
  }
  return uVar3;
}

