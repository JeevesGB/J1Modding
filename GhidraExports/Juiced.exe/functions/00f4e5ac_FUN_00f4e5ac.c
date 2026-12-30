// FUN_00f4e5ac at 00f4e5ac

undefined4 __thiscall FUN_00f4e5ac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_16c [164];
  undefined1 *local_c8;
  undefined1 local_c4 [8];
  uint local_bc;
  uint local_b8;
  uint local_ac;
  uint local_a8;
  undefined1 local_a4 [4];
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined1 local_90 [140];
  
  puVar3 = local_16c;
  local_c8 = local_a4;
  uVar1 = FUN_00f5214c(0x41d4b0,param_1,puVar3);
  FUN_00f4e49c(param_1,param_2,uVar1);
  iVar2 = FUN_00f59abc(puVar3,local_c8);
  if ((iVar2 == 0) || (local_c8 == (undefined1 *)0x0)) {
    uVar1 = FUN_00f5214c(&LAB_0041d4cc);
    FUN_00f4e49c(param_1,param_2,uVar1);
    uVar1 = FUN_00f5214c(0x41d4f4);
    FUN_00f4e49c(param_1,param_2,uVar1);
    uVar1 = FUN_00f5214c(0x41d508);
    FUN_00f4e49c(param_1,param_2,uVar1);
  }
  else {
    uVar1 = FUN_00f5214c(0x41d520,local_90);
    FUN_00f4e49c(param_1,param_2,uVar1);
    uVar1 = FUN_00f5214c(0x41d534,local_a0,local_9c,local_98 & 0xffff);
    FUN_00f4e49c(param_1,param_2,uVar1);
    iVar2 = FUN_00f5a6ac(local_c8);
    if (iVar2 == 0) {
      uVar1 = FUN_00f5214c(0x41d568);
      FUN_00f4e49c(param_1,param_2,uVar1);
    }
    else {
      uVar1 = FUN_00f5214c(0x41d54c);
      FUN_00f4e49c(param_1,param_2,uVar1);
    }
  }
  (*(code *)0x8b00289f)(local_c4);
  uVar1 = FUN_00f5214c(&LAB_0041d580,local_b8 >> 0x14,local_bc >> 0x14);
  FUN_00f4e49c(param_1,param_2,uVar1);
  uVar1 = FUN_00f5214c(0x41d5a8,local_a8 >> 0x14,local_ac >> 0x14);
  FUN_00f4e49c(param_1,param_2,uVar1);
  return 1;
}

