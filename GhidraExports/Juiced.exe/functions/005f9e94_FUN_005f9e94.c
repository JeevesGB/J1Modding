// FUN_005f9e94 at 005f9e94

void __thiscall FUN_005f9e94(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  int local_44 [16];
  
  iVar4 = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    return;
  }
  while (param_3 != 0) {
    iVar3 = *(int *)(param_1 + 0x5c);
    param_3 = param_3 + -1;
    if (iVar3 == 0) {
      pcVar6 = "internal error: stack underflow";
      goto LAB_005fa1db;
    }
    local_44[param_3] = *(int *)(iVar3 + 8);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0x60);
    *(int *)(param_1 + 0x60) = iVar3;
  }
  switch(param_2) {
  case 0:
    FUN_005f99b6(*(undefined4 *)(local_44[0] + 0x18),1);
    break;
  case 1:
    FUN_005f8a40(*(undefined4 *)(local_44[0] + 0x18));
    break;
  case 2:
    uVar1 = 0;
    goto LAB_005f9f1c;
  case 3:
    uVar1 = *(undefined4 *)(local_44[1] + 0x18);
LAB_005f9f1c:
    FUN_005f77f2(*(undefined4 *)(local_44[0] + 0x18),uVar1);
    break;
  case 4:
    FUN_005f782b();
    break;
  case 5:
    FUN_005f7a67();
    break;
  case 6:
    uVar2 = *(uint *)(local_44[0] + 0x18);
    goto LAB_005f9f54;
  case 7:
    uVar2 = FUN_005f8885(*(undefined4 *)(local_44[0] + 0x18),0,0);
    goto LAB_005f9f54;
  case 8:
    iVar3 = FUN_005f8885(*(undefined4 *)(local_44[0] + 0x18),0,0);
    uVar2 = (uint)(iVar3 == 0);
LAB_005f9f54:
    FUN_005f7b6a(uVar2);
    break;
  case 9:
    FUN_005f7bca(*(undefined4 *)(local_44[0] + 0x18));
    break;
  case 10:
    FUN_005f7c47();
    break;
  case 0xb:
    FUN_005f7cb1();
    break;
  case 0xc:
    FUN_005f7b6a(1);
    goto LAB_005f9fbb;
  case 0xd:
    FUN_005f7bca(1);
LAB_005f9fbb:
    FUN_005faf11();
    break;
  case 0xe:
    FUN_005f8ab4();
    break;
  case 0xf:
  case 0x10:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x1a:
  case 0x1d:
  case 0x22:
  case 0x25:
  case 0x27:
  case 0x29:
  case 0x2b:
    iVar4 = local_44[0];
    break;
  case 0x11:
    *(undefined4 *)(local_44[0] + 0x10) = 2;
    uVar2 = FUN_005f8c12(*(undefined4 *)(local_44[0] + 0x18));
    goto LAB_005fa063;
  case 0x12:
    *(undefined4 *)(local_44[0] + 0x10) = 2;
    uVar1 = FUN_005f8885(*(undefined4 *)(local_44[0] + 0x18),0,0);
    *(undefined4 *)(local_44[0] + 0x18) = uVar1;
    *(undefined4 *)(param_1 + 0x58) = 1;
    iVar4 = local_44[0];
    break;
  case 0x14:
    uVar2 = (uint)(*(int *)(local_44[0] + 0x18) == 0);
    goto LAB_005fa02d;
  case 0x15:
    *(int *)(local_44[0] + 0x18) = -*(int *)(local_44[0] + 0x18);
    iVar4 = local_44[0];
    break;
  case 0x18:
    uVar2 = *(int *)(local_44[1] + 0x18) * *(int *)(local_44[0] + 0x18);
    goto LAB_005fa02d;
  case 0x19:
    if (*(uint *)(local_44[1] + 0x18) == 0) {
      FUN_005fb3c6(param_1 + 0x18,param_1 + 0x278,0x5df,
                   "division by zero in preprocessor expression");
      *(undefined4 *)(param_1 + 0x44) = 1;
      iVar4 = local_44[0];
      break;
    }
    uVar2 = *(uint *)(local_44[0] + 0x18) / *(uint *)(local_44[1] + 0x18);
LAB_005fa063:
    *(uint *)(local_44[0] + 0x18) = uVar2;
    iVar4 = local_44[0];
    break;
  case 0x1b:
    *(int *)(local_44[0] + 0x18) = *(int *)(local_44[0] + 0x18) + *(int *)(local_44[1] + 0x18);
    iVar4 = local_44[0];
    break;
  case 0x1c:
    *(int *)(local_44[0] + 0x18) = *(int *)(local_44[0] + 0x18) - *(int *)(local_44[1] + 0x18);
    iVar4 = local_44[0];
    break;
  case 0x1e:
    bVar5 = *(uint *)(local_44[0] + 0x18) < *(uint *)(local_44[1] + 0x18);
    goto LAB_005fa0d2;
  case 0x1f:
    bVar5 = *(uint *)(local_44[1] + 0x18) < *(uint *)(local_44[0] + 0x18);
LAB_005fa0d2:
    uVar2 = (uint)bVar5;
    goto LAB_005fa02d;
  case 0x20:
    bVar5 = *(uint *)(local_44[1] + 0x18) < *(uint *)(local_44[0] + 0x18);
    goto LAB_005fa109;
  case 0x21:
    bVar5 = *(uint *)(local_44[0] + 0x18) < *(uint *)(local_44[1] + 0x18);
    goto LAB_005fa109;
  case 0x23:
    bVar5 = *(int *)(local_44[0] + 0x18) != *(int *)(local_44[1] + 0x18);
LAB_005fa109:
    uVar2 = 1 - bVar5;
    goto LAB_005fa02d;
  case 0x24:
    *(uint *)(local_44[0] + 0x18) =
         (uint)(*(int *)(local_44[0] + 0x18) != *(int *)(local_44[1] + 0x18));
    iVar4 = local_44[0];
    break;
  case 0x26:
    if (*(int *)(local_44[0] + 0x18) != 0) {
LAB_005fa130:
      if (*(int *)(local_44[1] + 0x18) != 0) goto LAB_005fa138;
    }
    uVar2 = 0;
    goto LAB_005fa02d;
  case 0x28:
    if (*(int *)(local_44[0] + 0x18) == 0) goto LAB_005fa130;
LAB_005fa138:
    uVar2 = 1;
    goto LAB_005fa02d;
  case 0x2a:
    if (*(int *)(local_44[0] + 0x18) == 0) {
      local_44[1] = local_44[2];
    }
    uVar2 = *(uint *)(local_44[1] + 0x18);
LAB_005fa02d:
    *(uint *)(local_44[0] + 0x18) = uVar2;
    iVar4 = local_44[0];
    break;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    iVar4 = FUN_005f890c(0x30);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00648628(param_1 + 0x278);
    }
    FUN_005f898c(iVar4);
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar3 = *(int *)(param_1 + 0x60);
    if (iVar3 == 0) {
      iVar3 = FUN_005f890c(0x14);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00648421(iVar4,*(undefined4 *)(param_1 + 0x5c),"Stack");
      }
      if (iVar3 == 0) {
        pcVar6 = "internal error: out of memory";
LAB_005fa1db:
        FUN_005fb3c6(param_1 + 0x18,param_1 + 0x278,0,pcVar6);
        *(undefined4 *)(param_1 + 0x44) = 1;
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar3 + 0xc);
      *(int *)(iVar3 + 8) = iVar4;
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0x5c);
    }
    *(int *)(param_1 + 0x5c) = iVar3;
  }
  return;
}

