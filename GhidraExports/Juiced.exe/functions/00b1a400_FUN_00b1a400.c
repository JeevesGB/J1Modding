// FUN_00b1a400 at 00b1a400

undefined4 __thiscall FUN_00b1a400(int *param_1,undefined4 param_2,int param_3)

{
  void *_Src;
  undefined4 *unaff_FS_OFFSET;
  uint uVar1;
  undefined1 local_280 [624];
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db782a;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = 0;
  FUN_009319a0(param_1,0);
  local_8 = 1;
  _Src = (void *)(*param_1 + 8 + param_3 * 400);
  FUN_009326b0((int)_Src + 0x30,0x20);
  FUN_009326b0((int)_Src + 0x50,0x20);
  FUN_009326b0((int)_Src + 0x70,0x20);
  FUN_009326b0((int)_Src + 0x90,0x20);
  FUN_009326b0((int)_Src + 0xb0,0x20);
  FUN_009326b0((int)_Src + 0xd0,0x20);
  FUN_009326b0((int)_Src + 0xf0,0x20);
  FUN_009326b0((int)_Src + 0x110,0x20);
  FUN_009326b0((int)_Src + 0x130,0x20);
  FUN_009326b0((int)_Src + 0x150,0x20);
  FUN_009326b0((int)_Src + 0x170,0x20);
  _memcpy(local_280,_Src,0x30);
  FUN_00b1a290(local_280);
  local_8 = local_8 & 0xffffff00;
  FUN_00932010(param_1,uVar1 | 1);
  *unaff_FS_OFFSET = local_10;
  return param_2;
}

