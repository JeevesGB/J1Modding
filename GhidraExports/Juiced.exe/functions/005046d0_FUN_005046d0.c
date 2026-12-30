// FUN_005046d0 at 005046d0

void __fastcall FUN_005046d0(undefined4 param_1,uint param_2,int *param_3)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(&DAT_0079ace8 + in_EAX * 0x10);
  for (uVar1 = (param_2 << 4) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = *unaff_EBX;
    unaff_EBX = unaff_EBX + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)unaff_EBX;
    unaff_EBX = (undefined4 *)((int)unaff_EBX + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  if (in_EAX < DAT_0079ace0) {
    DAT_0079ace0 = param_2;
  }
  if (DAT_0079ace4 < in_EAX + param_2) {
    DAT_0079ace4 = param_2;
  }
  (**(code **)(*param_3 + 0x178))(param_3);
  return;
}

