// FUN_005b80e6 at 005b80e6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005b80e6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined2 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  HRESULT HVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  int iVar9;
  int in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 uStack000000d8;
  
  iVar4 = DAT_0075e844;
  uStack000000d8 = DAT_0070374c;
  if ((DAT_0071d5c8 & 1) != 0) {
    DAT_0071d710 = 1;
    return 0;
  }
  if (DAT_0075e844 != 0) {
    *(int *)(DAT_0075e844 + 4) = *(int *)(DAT_0075e844 + 4) + 1;
    return iVar4;
  }
  DAT_0071d710 = DAT_0071d5c8;
  FUN_005b7fd0();
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(8,8);
  if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar3 == (undefined4 *)0x0) {
    DAT_0075e850 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 1;
    *puVar3 = &PTR_FUN_006fd76c;
    DAT_0075e850 = puVar3;
  }
  if (DAT_0075e858 == 0) {
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0xc,8);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      DAT_0075e858 = 0;
    }
    else {
      DAT_0075e858 = FUN_005b9d20(iVar4);
    }
  }
  iVar4 = FUN_004eea60(0x10);
  if (iVar4 == 0) {
    DAT_0075e844 = 0;
  }
  else {
    DAT_0075e844 = FUN_005b8050();
  }
  DAT_0075e768 = DAT_0075e768 + 1;
  CoInitialize((LPVOID)0x0);
  iVar4 = DAT_0075e844;
  iVar9 = -0x7fffbffb;
  if ((DAT_0071d710 & 4) != 0) {
    DAT_0071d710 = DAT_0071d710 & 0xffffffdf;
  }
  uVar2 = DAT_0071d710 & 0x20;
  *(undefined4 *)(DAT_0075e844 + 0xc) = 0;
  if ((uVar2 != 0) || (iVar9 = FUN_005b8090(iVar4), iVar9 != 0)) {
    HVar5 = CoCreateInstance((IID *)&DAT_006e84d4,(LPUNKNOWN)0x0,1,(IID *)&DAT_006e84a4,
                             &DAT_0075e838);
    if (HVar5 != 0) {
      return 0;
    }
    iVar4 = (**(code **)(*DAT_0075e838 + 0x28))(DAT_0075e838,0);
    if (iVar4 != 0) {
      (**(code **)(*DAT_0075e838 + 8))(DAT_0075e838);
      DAT_0075e838 = (int *)0x0;
      return 0;
    }
  }
  _DAT_0075dbf8 = 0x60;
  (**(code **)(*DAT_0075e838 + 0x10))(DAT_0075e838,&DAT_0075dbf8);
  if (DAT_0075dc2c == 0) {
    DAT_0071d710 = DAT_0071d710 & 0xfffffffd | 4;
  }
  uVar1 = *(undefined4 *)(DAT_0075e77c + 0xc);
  iVar4 = (**(code **)(*DAT_0075e838 + 0x18))(DAT_0075e838,uVar1,3);
  if (iVar4 != 0) {
    FUN_005b87c0(iVar4);
    return 0;
  }
  param_6 = 0x60;
  iVar4 = (**(code **)(*DAT_0075e838 + 0x10))(DAT_0075e838,&param_6);
  if (iVar4 != 0) {
    FUN_005b87c0(iVar4);
    return 0;
  }
  in_stack_00000090 = 0;
  in_stack_00000094 = 0;
  in_stack_00000098 = 0;
  in_stack_0000009c = 0;
  in_stack_000000a0 = 0;
  in_stack_000000a4 = 0;
  in_stack_000000a8 = 0;
  in_stack_00000088 = 0x24;
  in_stack_0000008c = 0x100d1;
  param_1 = 0x20001;
  param_2 = 0x5622;
  param_4 = 0x100004;
  param_3 = 0x15888;
  param_5 = 0;
  iVar4 = (**(code **)(*DAT_0075e838 + 0xc))(DAT_0075e838,&stack0x00000088,&DAT_0075dc58,0);
  if (iVar4 != 0) {
    FUN_005b87c0(iVar4);
    return 0;
  }
  iVar4 = (**(code **)(*DAT_0075dc58 + 0x38))(DAT_0075dc58,&param_1);
  if (iVar4 != 0) {
    FUN_005b87c0(iVar4);
    return 0;
  }
  iVar4 = (**(code **)(*DAT_0075e838 + 0x18))(DAT_0075e838,uVar1,1);
  if (iVar4 != 0) {
    FUN_005b87c0(iVar4);
    return 0;
  }
  iVar4 = (**(code **)(*DAT_0075dc58 + 0x30))(DAT_0075dc58,0,0,1);
  if (iVar4 != 0) {
    FUN_005b87c0(iVar4);
    return 0;
  }
  if (iVar9 == 0) {
    FUN_005b8810(DAT_0075e844);
    in_stack_000000c0 = 0x4849a3cc;
    in_stack_000000bc = 0xcf95c8f;
    in_stack_000000c4 = 0x2e83b6b0;
    in_stack_000000c8 = 0xdf2218cc;
    in_stack_000000d0 = 0;
    in_stack_000000cc = 0;
    in_stack_000000d4 = 0;
    iVar4 = FUN_005b8d80(0xc4d79f1e,0x436bf1ac,0x38a71da8,0x695404e7,0x10001,&stack0x000000bc);
    if (iVar4 == 0) {
      in_stack_0000007c = 0;
      in_stack_00000078 = 0;
      in_stack_00000080 = 0;
      in_stack_00000084 = 0;
      FUN_005b8dc0(0xc4d79f1e,0x436bf1ac,0x38a71da8,0x695404e7,0x10002,&stack0x00000078,0x10);
      iVar4 = 4;
      bVar8 = true;
      piVar6 = &stack0x00000078;
      piVar7 = &DAT_006cb7f8;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar8 = *piVar6 == *piVar7;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        iVar4 = FUN_005b8d80(0xc4d79f1e,0x436bf1ac,0x38a71da8,0x695404e7,2,&stack0x00000000);
        if (iVar4 == 0) {
          FUN_0059ad40("Reverb type could not be set\n");
        }
        in_stack_000000b0 = 0x436bf1ac;
        in_stack_000000ac = 0xc4d79f1e;
        in_stack_000000b4 = 0x38a71da8;
        in_stack_000000b8 = 0x695404e7;
        FUN_005b8d80(0x1d4870ad,0x43c00def,0x36520ca4,0x42632932,2,&stack0x000000ac);
      }
    }
  }
  DAT_0075e840 = 1;
  return DAT_0075e844;
}

