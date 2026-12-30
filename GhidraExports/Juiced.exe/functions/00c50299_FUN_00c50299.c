// FUN_00c50299 at 00c50299

void __fastcall FUN_00c50299(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int extraout_ECX;
  uint extraout_EDX;
  undefined4 unaff_ESI;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  uint local_14;
  int *local_10;
  uint local_8;
  
  bVar6 = (undefined1 *)0xf < &stack0xfffffffc;
  FUN_00c50151();
  if (bVar6) {
    local_14 = 0;
    local_8 = 0x1000;
    iVar1 = FUN_00c50257();
    if (iVar1 != 0) {
      while (piVar2 = (int *)FUN_00c61638(0,local_8,0x1000,4), piVar2 != (int *)0x0) {
        local_10 = piVar2;
        iVar1 = (*DAT_00f12730)(0xb,piVar2,local_8,&local_14);
        if (iVar1 == 0) {
          iVar1 = *local_10;
          piVar2 = local_10 + 1;
          goto LAB_00c50385;
        }
        uVar3 = local_14;
        if (local_14 == 0) {
          uVar3 = local_8 << 1;
        }
        if (uVar3 % 0x1000 != 0) {
          uVar3 = uVar3 + (0x1000 - uVar3 % 0x1000);
        }
        local_8 = uVar3;
        FUN_00c50354();
      }
    }
  }
LAB_00c50338:
  FUN_00c50354();
  return;
LAB_00c50385:
  if ((char)piVar2[7] == '\0') goto LAB_00c503e0;
  piVar5 = param_3 + 7;
  if (param_4 < 0x1c) goto LAB_00c50338;
  *param_3 = piVar2[2];
  param_3[1] = piVar2[3];
  param_3[2] = (uint)*(ushort *)((int)piVar2 + 0x1a) + (int)piVar5;
  param_3[3] = (int)piVar5;
  piVar4 = piVar2 + 7;
  uVar3 = FUN_00c61668(piVar4,param_4,piVar2,piVar5);
  if (param_4 < uVar3) {
    FUN_00c5034d(unaff_ESI,param_2);
    return;
  }
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar5 = (char)*piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
    piVar5 = (int *)((int)piVar5 + 1);
  }
  param_3 = (int *)((int)piVar5 + 1);
  FUN_00c4eeaf();
  *(int **)(extraout_ECX + -0xc) = param_3;
  piVar2 = piVar2 + 0x47;
  iVar1 = extraout_ECX;
  param_4 = extraout_EDX;
  goto LAB_00c50385;
LAB_00c503e0:
  *(undefined4 *)(iVar1 + -0xc) = 0;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_3 = 0;
    param_3 = param_3 + 1;
  }
  goto LAB_00c50338;
}

