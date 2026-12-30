// FUN_0055e260 at 0055e260

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0055e260(int *param_1,undefined4 *param_2)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int *unaff_EBX;
  int *local_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  int aiStack_518 [31];
  undefined1 uStack_499;
  undefined1 auStack_498 [136];
  undefined4 uStack_410;
  short sStack_210;
  short asStack_20e [261];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  piVar3 = (int *)FUN_0055fae0();
  local_524 = piVar3;
  iVar4 = FUN_00569310();
  if (iVar4 == 0) {
    iVar5 = (**(code **)(*param_1 + 0xc))();
    *(undefined4 *)(param_1[0x48] + 4 + iVar5 * 0x48) = *param_2;
    *(undefined2 *)(param_1[0x48] + 8 + iVar5 * 0x48) = 0;
    (**(code **)(*param_1 + 0x10))(iVar5);
    FUN_00569020(&DAT_0075a32c,1,1);
    uStack_520 = 0xffffffff;
    local_524 = (int *)0x0;
    uStack_51c = 0;
    psVar6 = &sStack_210;
    piVar3 = aiStack_518;
    iVar4 = 0x80;
    while ((sStack_210 != 0 && (iVar4 != 0))) {
      *(char *)piVar3 = (char)*psVar6;
      psVar6 = psVar6 + 1;
      piVar3 = (int *)((int)piVar3 + 1);
      sStack_210 = *psVar6;
      iVar4 = iVar4 + -1;
    }
    sVar1 = (short)uStack_410;
    *(undefined1 *)piVar3 = 0;
    uStack_499 = 0;
    psVar6 = (short *)&uStack_410;
    puVar7 = auStack_498;
    while (sVar1 != 0) {
      *puVar7 = (char)*psVar6;
      psVar6 = psVar6 + 1;
      puVar7 = puVar7 + 1;
      sVar1 = *psVar6;
    }
    *puVar7 = 0;
    FUN_0055e4a0(&sStack_210,&uStack_520,&local_524,&uStack_51c);
    iVar4 = FUN_00560660();
    if ((iVar4 == -1) && (iVar4 = (**(code **)(*unaff_EBX + 4))(), iVar4 == -1)) {
      iVar4 = 0;
    }
    else {
      iVar4 = unaff_EBX[9] + iVar4 * 0x3c;
    }
    (**(code **)(*param_1 + 0x14))(*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar4 + 4) = iVar5;
    *(uint *)(iVar4 + 8) = (uint)(uStack_410 != 0);
    if ((uStack_410 == 2) && (aiStack_518[0] != 0)) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    *(undefined4 *)(iVar4 + 0x10) = uVar8;
    *(uint *)(iVar4 + 0xc) = (uint)(uStack_410 == 2);
    if (*(int *)(iVar4 + 0x14) != -1) {
      piVar3 = (int *)(DAT_0079d29c + *(int *)(iVar4 + 0x14) * 0x18);
      *piVar3 = *piVar3 + -1;
    }
    *(undefined4 *)(iVar4 + 0x14) = uStack_51c;
    *(undefined4 *)(iVar4 + 0x18) = uStack_520;
    *(int *)(iVar4 + 0x1c) = aiStack_518[0];
    *(undefined4 *)(iVar4 + 0x24) = 0;
    piVar3 = unaff_EBX;
  }
  piVar3[1] = piVar3[1] + -1;
  uVar2 = piVar3[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*piVar3)(0);
      return;
    }
    (**(code **)*piVar3)(1);
  }
  return;
}

