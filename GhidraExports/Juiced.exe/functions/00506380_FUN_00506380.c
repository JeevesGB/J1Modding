// FUN_00506380 at 00506380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00506380(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  int unaff_EDI;
  
  FUN_0050c8f0();
  iVar4 = param_2[0x10];
  *param_2 = &PTR_FUN_006f60b4;
  param_2[0x17] = *(undefined4 *)(unaff_EDI + 0x8c);
  param_2[0x27] = *(undefined4 *)(unaff_EDI + 0x84);
  uVar1 = *(undefined4 *)(iVar4 + 0xa0);
  uVar2 = *(undefined4 *)(iVar4 + 0xa4);
  uVar5 = *(undefined4 *)(iVar4 + 0xa8);
  uVar6 = *(undefined4 *)(iVar4 + 0xac);
  uVar3 = *(undefined4 *)(iVar4 + 0x94);
  uVar7 = *(undefined4 *)(iVar4 + 0x9c);
  uVar8 = *(undefined4 *)(iVar4 + 0x98);
  param_2[0x1f] = *(undefined4 *)(iVar4 + 0x90);
  param_2[0x20] = uVar3;
  param_2[0x21] = uVar8;
  param_2[0x22] = uVar7;
  param_2[0x23] = uVar1;
  param_2[0x26] = uVar6;
  param_2[0x24] = uVar2;
  fVar9 = _DAT_00718204;
  param_2[0x25] = uVar5;
  param_2[0x1c] = 0;
  param_2[0x1e] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = uVar6;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = uVar6;
  param_2[0x1d] = fVar9 * *(float *)(param_2[0x10] + 200);
  return param_2;
}

