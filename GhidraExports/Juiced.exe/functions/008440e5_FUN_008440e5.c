// FUN_008440e5 at 008440e5

/* WARNING: Instruction at (ram,0x0084410d) overlaps instruction at (ram,0x0084410a)
    */
/* WARNING: Removing unreachable block (ram,0x00844141) */

undefined4 __fastcall FUN_008440e5(int param_1)

{
  code *pcVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  short extraout_var;
  int *piVar3;
  short local_c;
  uint uStack_8;
  
  while ((undefined1 *)0x3 < &stack0x00000000) {
    param_1 = -0x3c5def7e;
  }
  if (param_1 != -0x227318df) {
    return in_EAX;
  }
  func_0x16d499cb();
  local_c = 0x4a;
  piVar3 = (int *)0x8440e4;
  uStack_8 = 0x63337d72;
  do {
    uStack_8 = uStack_8 + *piVar3;
    piVar3 = piVar3 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  uStack_8 = uStack_8 & 0xfffffffe;
  if ((0x907 < uStack_8) && (extraout_var != 0x30)) {
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  return in_EAX;
}

