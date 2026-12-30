// FUN_005082a0 at 005082a0

void __fastcall FUN_005082a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  undefined4 *unaff_EBX;
  
  if (in_EAX == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004eea60(in_EAX * 0xc);
  }
  if (param_1 != unaff_EBX) {
    iVar2 = iVar2 - (int)param_1;
    do {
      puVar1 = (undefined4 *)(iVar2 + (int)param_1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_1;
        puVar1[1] = param_1[1];
        puVar1[2] = param_1[2];
      }
      param_1 = param_1 + 3;
    } while (param_1 != unaff_EBX);
  }
  return;
}

