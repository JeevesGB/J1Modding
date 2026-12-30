// FUN_00478366 at 00478366

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00478366(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined2 *unaff_retaddr;
  int in_stack_0000003c;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000074;
  int in_stack_0000007c;
  int in_stack_00000088;
  int in_stack_0000008c;
  int in_stack_00000090;
  undefined4 uStack00000098;
  undefined4 in_stack_000000a0;
  undefined4 *puVar2;
  
  uStack00000098 = DAT_0070374c;
  iVar1 = FUN_00478740(in_stack_000000a0);
  if (iVar1 == -1) {
    if ((DAT_0075df64 == 0) || (DAT_0075df68 != 0)) {
      FUN_005aa070(&DAT_006ed8e8);
      FUN_005aa070(&DAT_006ed8e8);
      FUN_005aa070(&DAT_006ed8e8);
      FUN_005aa070(&DAT_006ed8e8);
      FUN_005aa070(&DAT_006ed8e8);
      FUN_005aa070(&DAT_006ed8e8);
    }
    else {
      FUN_005aa070(&DAT_006ed8e8);
      FUN_005aa070(&DAT_006ed8e8);
    }
    FUN_005aa070(&DAT_006ed8e8);
    FUN_005aa070(&DAT_006ed8e8);
    return;
  }
  if ((DAT_0075df64 != 0) && (DAT_0075df68 == 0)) {
    thunk_FUN_0105eb10();
    if (in_stack_00000044 == 9999) {
      puVar2 = &DAT_00761480;
    }
    else {
      puVar2 = &DAT_00761750 + in_stack_00000044 * 4;
    }
    FUN_005aa0c0(puVar2);
    if (in_stack_00000048 == 0) {
      puVar2 = &DAT_00766130;
    }
    else if (in_stack_00000048 == 1) {
      puVar2 = &DAT_00766140;
    }
    else if (in_stack_00000048 == 2) {
      puVar2 = &DAT_00766150;
    }
    else {
      puVar2 = &DAT_00761480;
    }
    FUN_005aa0c0(puVar2);
    if (in_stack_0000004c == 0) {
      puVar2 = &DAT_0075ef6c;
    }
    else {
      puVar2 = &DAT_0075ef5c;
    }
    FUN_005aa0c0(puVar2);
    if (in_stack_0000003c == 0) {
      FUN_005aa0c0(&DAT_00761470);
      return;
    }
    FUN_005aa0c0(&DAT_00761460);
    return;
  }
  FUN_004094b0();
  thunk_FUN_010645c0();
  FUN_005aa0c0(&DAT_00760950 + in_stack_0000007c * 4);
  FUN_0047fa90();
  FUN_0059c000(&DAT_006eea20,param_4);
  if (unaff_retaddr != param_1) {
    *unaff_retaddr = 0;
    param_1 = unaff_retaddr;
  }
  FUN_0040abc0();
  FUN_00429880(DAT_007608e0);
  FUN_005aa0c0(&stack0x00000000);
  FUN_0047fa90();
  FUN_0059c000(&DAT_006eea20,param_5);
  if (unaff_retaddr != param_1) {
    *unaff_retaddr = 0;
  }
  FUN_0040abc0();
  FUN_00429880(DAT_007608e0);
  FUN_005aa0c0(&stack0x00000000);
  FUN_005aa0c0(&DAT_00760950 + in_stack_0000007c * 4);
  FUN_005aa0c0(&DAT_0075f4f0 + in_stack_00000088 * 4);
  switch(in_stack_00000088) {
  case 0:
    puVar2 = &DAT_0075f3b0;
    break;
  case 1:
    puVar2 = &DAT_0075f530 + in_stack_0000008c * 4;
    break;
  case 2:
    puVar2 = &DAT_0075f580 + in_stack_0000008c * 4;
    break;
  case 3:
    puVar2 = &DAT_0075f6a0 + in_stack_0000008c * 4;
    break;
  default:
    goto switchD_004785b4_default;
  }
  FUN_005aa0c0(puVar2);
switchD_004785b4_default:
  if (in_stack_00000090 == 0) {
    puVar2 = &DAT_0075ef6c;
  }
  else {
    puVar2 = &DAT_0075ef5c;
  }
  FUN_005aa0c0(puVar2);
  if (in_stack_00000074 == 0) {
    puVar2 = &DAT_00761470;
  }
  else {
    puVar2 = &DAT_00761460;
  }
  FUN_005aa0c0(puVar2);
  if (unaff_retaddr == (undefined2 *)0x0) {
    return;
  }
  FUN_0059ade0();
  return;
}

