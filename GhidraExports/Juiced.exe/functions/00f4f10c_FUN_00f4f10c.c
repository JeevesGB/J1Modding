// FUN_00f4f10c at 00f4f10c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00f4f10c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined1 local_1760 [4];
  undefined1 local_175c [4];
  undefined1 local_1758 [4];
  undefined1 local_1754 [260];
  undefined4 local_1650;
  undefined1 local_164c [32];
  undefined1 local_162c [32];
  undefined1 local_160c [385];
  undefined1 local_148b [256];
  undefined1 local_138b [256];
  char local_128b [256];
  undefined1 local_118b [256];
  undefined1 local_108b [256];
  undefined4 local_f8b;
  undefined4 local_f87;
  undefined4 local_f83;
  undefined4 local_f7f;
  undefined4 local_f7b;
  undefined1 local_f6f [64];
  undefined1 local_f2f [256];
  undefined1 local_e2f [256];
  undefined1 local_d2f [256];
  undefined1 local_c2f [256];
  undefined1 local_b2f [256];
  undefined1 local_a2f [256];
  undefined1 local_92f [256];
  undefined1 local_82f [256];
  undefined1 local_72f [256];
  undefined1 local_62f [256];
  undefined1 local_52f [256];
  undefined1 local_42f [256];
  undefined1 local_32f [259];
  undefined1 local_22c [512];
  undefined1 local_2c [32];
  int local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xf4f119;
  uVar2 = FUN_00f5214c(0x41d764,param_1);
  FUN_00f4e49c(param_1,param_2,uVar2);
  cVar1 = FUN_00f5444c();
  for (uStack_8._3_1_ = cVar1; uStack_8._3_1_ != '\0'; uStack_8._3_1_ = FUN_00f5460c(uStack_8._3_1_)
      ) {
    iVar3 = FUN_00f548ec(CONCAT31((int3)((uint)local_164c >> 8),uStack_8._3_1_),local_162c,local_2c,
                         local_164c);
    if (iVar3 == 0) {
      FUN_00f4e49c(param_1,param_2,0x41d7b4,0x41d7ac);
    }
    else {
      FUN_00f4e49c(param_1,param_2,0x41d778,local_2c);
      uVar2 = FUN_00f5214c(0x41d780,local_164c);
      FUN_00f4e49c(param_1,param_2,uVar2);
      uVar2 = FUN_00f5214c(0x41d794,local_162c);
      FUN_00f4e49c(param_1,param_2,uVar2);
    }
    local_c = FUN_00f54f7c(uStack_8._3_1_);
    FUN_00f5d98c(CONCAT31((int3)((uint)local_22c >> 8),uStack_8._3_1_),local_c,local_160c,local_22c,
                 0x200);
    if (local_c != 0) {
      (*FUN_0041d056)(local_c);
    }
    sVar4 = _strlen(local_128b);
    if (sVar4 != 0) {
      FUN_00f681bc();
      uVar5 = FUN_00f5b88c(local_128b);
      puVar6 = (undefined4 *)FUN_00f6810c(local_1754);
      uVar2 = *puVar6;
      puVar6 = (undefined4 *)FUN_00f5db3c(local_1758);
      puVar6 = (undefined4 *)FUN_00f5198c(local_175c,*puVar6,uVar2,uVar5);
      local_1650 = *puVar6;
      uVar2 = FUN_00f6810c(local_1760);
      cVar1 = const_iterator__operator__(uVar2);
      if (cVar1 != '\0') {
        pcVar7 = local_128b;
        FUN_00f5b88c(local_128b);
        uVar2 = allocator<>(pcVar7);
        uVar2 = FUN_00f4dd9c(uVar2,pcVar7);
        FUN_00f5056c(uVar2);
      }
    }
    uVar2 = FUN_00f5214c(0x41d7bc);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d7d8,local_148b);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d7f4,local_138b);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(&DAT_0041d80c,local_128b);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d824,local_118b);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d83c,local_108b);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d858,local_f8b);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d878,local_f87);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d894,local_f83);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d8b8,local_f7f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d8cc,local_f7b);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d8e8,local_f6f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d90c,local_f2f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d928);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d940,local_e2f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(&LAB_0041d95c,local_d2f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d97c,local_c2f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d9a0,local_b2f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d9c0,local_a2f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41d9e0,local_92f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41da00,local_82f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41da24,local_72f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41da48,local_62f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41da68,local_52f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41da88,local_42f);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = FUN_00f5214c(0x41daa8,local_32f);
    FUN_00f4e49c(param_1,param_2,uVar2);
  }
  return 1;
}

