// FUN_00cd73d0 at 00cd73d0

/* WARNING: Instruction at (ram,0x00cd7607) overlaps instruction at (ram,0x00cd7603)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00cd73d0(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined1 **unaff_EBP;
  bool in_CF;
  bool in_ZF;
  undefined1 auStack_74 [52];
  undefined1 *local_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 auStack_30 [40];
  undefined1 *local_8;
  undefined1 *local_4;
  
  if (in_CF || in_ZF) {
    do {
      local_4 = (undefined1 *)unaff_EBP;
      local_8 = (undefined1 *)0xc0;
      local_8 = auStack_30;
      puStack_34 = (undefined1 *)param_2;
      uStack_38 = 0xcd765f;
      FUN_009327e0();
      puStack_34 = auStack_3c;
      uStack_38 = 0xcd769d;
      FUN_00932890();
      FUN_0092f610();
      uVar1 = 0xe2d106fa;
      unaff_EBP = &local_4;
    } while (&DAT_00000004 <= &param_1);
    do {
      puStack_34 = (undefined1 *)(param_2 + (uVar1 ^ 0xc5a20dc0));
      local_40 = auStack_30;
      uStack_38 = 0xcd76fb;
      FUN_009327e0();
      puStack_34 = auStack_74;
      uStack_38 = 0xcd7739;
      FUN_00932890();
      FUN_0092f610();
      uVar1 = extraout_EDX_00;
    } while (&DAT_00000004 <= &param_1);
    FUN_009327e0();
    FUN_00932890();
    FUN_0092f610();
    *(undefined4 *)((int)register0x00000010 + -4) = *(undefined4 *)(param_2 + 0x9c);
    *(undefined4 *)((int)register0x00000010 + -8) = param_1;
    *(int *)((int)register0x00000010 + -8) = *(int *)((int)register0x00000010 + -8) + 0x238;
    *(undefined4 *)((int)register0x00000010 + -8) = 0xcd7832;
    FUN_00c39ef0();
    return;
  }
  do {
    local_4 = (undefined1 *)unaff_EBP;
    local_8 = (undefined1 *)0xc0;
    local_8 = auStack_30;
    puStack_34 = (undefined1 *)param_2;
    uStack_38 = 0xcd7428;
    FUN_009327e0();
    puStack_34 = auStack_3c;
    uStack_38 = 0xcd7466;
    FUN_00932890();
    FUN_0092f610();
    uVar1 = 0xe2d107c3;
    unaff_EBP = &local_4;
  } while (&DAT_00000004 <= &param_1);
  do {
    puStack_34 = (undefined1 *)(param_2 + (uVar1 ^ 0xc5a20fb2));
    local_40 = auStack_30;
    uStack_38 = 0xcd74c1;
    FUN_009327e0();
    puStack_34 = auStack_74;
    uStack_38 = 0xcd74ff;
    FUN_00932890();
    FUN_0092f610();
    uVar1 = extraout_EDX;
  } while (&DAT_00000004 <= &param_1);
  FUN_009327e0();
  FUN_00932890();
  FUN_0092f610();
  *(undefined4 *)((int)register0x00000010 + -4) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)((int)register0x00000010 + -8) = param_1;
  *(int *)((int)register0x00000010 + -8) = *(int *)((int)register0x00000010 + -8) + 0x238;
  *(undefined4 *)((int)register0x00000010 + -8) = 0xcd75f8;
  FUN_00c39ef0();
  return;
}

