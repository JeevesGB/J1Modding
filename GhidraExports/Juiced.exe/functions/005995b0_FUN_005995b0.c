// FUN_005995b0 at 005995b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_005995b0(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *puVar4;
  undefined4 unaff_retaddr;
  
  FUN_00599670(param_1,param_3);
  if (param_3 < 9) {
    puVar4 = (undefined4 *)&stack0xffffffe0;
    for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *param_1;
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar2 = *(undefined4 **)(param_2 + 0xd8);
    puVar1 = *(undefined4 **)(param_2 + 0xe0);
    for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    if (puVar2 != puVar1) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = unaff_EBP;
        puVar2[1] = unaff_EBX;
        puVar2[2] = param_3;
        puVar2[3] = unaff_retaddr;
        puVar2[4] = param_3;
      }
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xd8) + 0x14;
      return;
    }
    FUN_00563ab0(puVar2,&stack0xffffffe0,1,1);
  }
  return;
}

