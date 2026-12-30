// FUN_00626eae at 00626eae

void __thiscall FUN_00626eae(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined1 *local_64 [4];
  undefined4 local_54;
  undefined1 local_24 [28];
  undefined1 *local_8;
  
  puVar7 = (undefined1 *)0x0;
  local_8 = (undefined1 *)0x0;
  if (*(int *)(param_1 + 0x44) != 0) {
    return;
  }
  while (param_3 != 0) {
    iVar6 = *(int *)(param_1 + 8);
    param_3 = param_3 + -1;
    if (iVar6 == 0) {
      pcVar13 = "internal error: stack underflow";
      goto LAB_00627d63;
    }
    local_64[param_3] = *(undefined1 **)(iVar6 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar6;
  }
  switch(param_2) {
  case 0:
    iVar6 = FUN_005f890c(0x20);
    if (iVar6 == 0) break;
    local_64[0] = (undefined1 *)0x0;
    uVar9 = 0;
    uVar12 = 0;
LAB_00626f23:
    puVar7 = (undefined1 *)FUN_00648698(uVar12,uVar9,local_64[0]);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 1:
    iVar6 = FUN_005f890c(0x20);
    if (iVar6 != 0) {
      uVar9 = *(undefined8 *)(param_1 + 0x54);
      uVar12 = *(undefined4 *)(param_1 + 0x50);
      goto LAB_00626f23;
    }
    break;
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0x12:
  case 0x14:
  case 0x21:
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x2a:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x4e:
  case 0x51:
  case 0x56:
  case 0x59:
  case 0x5f:
  case 0x61:
  case 100:
  case 0x65:
  case 0x66:
  case 0x68:
  case 0x6b:
  case 0x6e:
  case 0x79:
  case 0x80:
  case 0x86:
  case 0x8c:
  case 0x93:
  case 0x97:
  case 0x9e:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xad:
  case 0xb5:
  case 0xb7:
  case 0xb9:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 199:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xdb:
  case 0xe1:
  case 0xe3:
  case 0xe7:
  case 0xea:
  case 0xef:
  case 0xf2:
  case 0xf4:
  case 0xf6:
  case 0xfd:
  case 0x102:
  case 0x104:
  case 0x105:
  case 0x106:
  case 0x108:
  case 0x109:
  case 0x10b:
  case 0x10d:
  case 0x10f:
  case 0x111:
  case 0x118:
  case 0x119:
  case 0x121:
    puVar7 = local_64[0];
    goto LAB_00627174;
  case 3:
  case 0x52:
  case 0x62:
  case 0x6c:
  case 0x7a:
  case 0x8d:
  case 0x94:
  case 0x9f:
  case 0x107:
    goto LAB_00626f65;
  case 4:
  case 0x2c:
  case 0x4a:
  case 0x58:
  case 0x5c:
  case 0x5e:
  case 0x67:
  case 0x74:
  case 0x75:
  case 0x78:
  case 0x88:
  case 0x8f:
  case 0x96:
  case 0x9a:
  case 0xa0:
  case 0xb3:
  case 0xb6:
  case 0xb8:
  case 0xcc:
  case 0x101:
  case 0x117:
    goto switchD_00626f03_caseD_4;
  case 0xb:
  case 0x15:
  case 0x81:
    FUN_0061e594();
    puVar7 = local_64[0];
    goto LAB_00627174;
  case 0xc:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 == 0) break;
    lVar8 = 2;
LAB_00626f93:
    puVar7 = (undefined1 *)FUN_006488cb(lVar8,0);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xd:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x40;
      goto LAB_00626f93;
    }
    break;
  case 0xe:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 1;
      goto LAB_00626f93;
    }
    break;
  case 0xf:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 4;
      goto LAB_00626f93;
    }
    break;
  case 0x10:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x100;
      goto LAB_00626f93;
    }
    break;
  case 0x11:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 8;
      goto LAB_00626f93;
    }
    break;
  case 0x13:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = ZEXT48(local_64[0]) << 0x20;
      goto LAB_00626f93;
    }
    break;
  case 0x16:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x200;
      goto LAB_00626f93;
    }
    break;
  case 0x17:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x400;
      goto LAB_00626f93;
    }
    break;
  case 0x18:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x800;
      goto LAB_00626f93;
    }
    break;
  case 0x19:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      uVar9 = 0;
      goto LAB_006276ca;
    }
LAB_00627086:
    local_64[0] = (undefined1 *)0x0;
    goto LAB_00627088;
  case 0x1a:
    *(undefined1 **)(local_64[0] + 0x18) = local_64[1];
    puVar7 = local_64[0];
    goto LAB_00627091;
  default:
    FUN_0061e18e(param_1,0,0,"internal error: unhandled production");
    goto LAB_00627174;
  case 0x1d:
    FUN_006488cb(0,0,*(undefined4 *)(*(int *)(local_64[0] + 8) + 0x18));
    puVar7 = local_64[0];
    local_64[0] = local_24;
    goto LAB_00627091;
  case 0x1e:
    *(undefined4 *)(local_64[0] + 0x18) = *(undefined4 *)(*(int *)(local_64[1] + 8) + 0x18);
    FUN_00621969(local_64[0]);
    *(undefined4 *)(local_64[0] + 0x18) = 0;
    goto switchD_00626f03_caseD_4b;
  case 0x1f:
    puVar7 = (undefined1 *)FUN_00625512();
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x20:
    uVar12 = FUN_00625512();
    FUN_0061e1f6(uVar12);
    goto LAB_00626f65;
  case 0x22:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 == 0) break;
    pcVar13 = "TypeDefs";
LAB_0062712d:
    local_64[1] = (undefined1 *)0x0;
LAB_0062712e:
    puVar7 = (undefined1 *)FUN_00648421(local_64[0],local_64[1],pcVar13);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x23:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 != 0) {
      pcVar13 = "TypeDefs";
      goto LAB_0062712e;
    }
    break;
  case 0x26:
    FUN_00622dd1(0,local_64[0] + 0x10,0,0,*(undefined4 *)(param_1 + 0x10),1,&local_8,0);
    puVar7 = local_8;
    goto LAB_00627174;
  case 0x27:
    iVar6 = FUN_00622dd1(0,local_64[0] + 0x10,0,0,*(undefined4 *)(param_1 + 0x10),1,&local_8,0);
    puVar7 = local_8;
    if (((iVar6 == 0) && (local_8 != (undefined1 *)0x0)) && (*(int *)(local_8 + 4) != 1)) {
      FUN_0061e0cb(param_1,local_64[0] + 0x10,0xbbd,"invalid use of \'%s\'",
                   *(undefined4 *)(local_64[0] + 0x18));
    }
    goto LAB_00627174;
  case 0x29:
    FUN_006201d9();
    puVar7 = local_64[1];
    goto LAB_00627174;
  case 0x2b:
    puVar7 = (undefined1 *)FUN_00625839();
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x30:
    FUN_0061f6d6();
    puVar7 = local_64[0];
    goto LAB_00627174;
  case 0x31:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 == 0) break;
    uVar12 = 0;
LAB_00627233:
    uVar9 = 0x100000001;
    uVar11 = 0;
LAB_00627234:
    puVar7 = (undefined1 *)FUN_006489da(uVar11,uVar12,uVar9,0);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x32:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 4;
      goto LAB_00627233;
    }
    break;
  case 0x33:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 10;
      goto LAB_00627233;
    }
    break;
  case 0x34:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0xb;
      goto LAB_00627233;
    }
    break;
  case 0x35:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0xc;
      goto LAB_00627233;
    }
    break;
  case 0x36:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar9 = 0x400000001;
      uVar12 = 0xb;
      uVar11 = 1;
      goto LAB_00627234;
    }
    break;
  case 0x37:
    puVar7 = (undefined1 *)FUN_0062570a();
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x38:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar9 = 0x400000004;
      uVar12 = 0xb;
      uVar11 = 2;
      goto LAB_00627234;
    }
    break;
  case 0x39:
    puVar7 = (undefined1 *)FUN_00625790(local_64[0],local_64[1],local_64[2]);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x3a:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0xe;
LAB_0062749d:
      uVar9 = 0x100000001;
      uVar11 = 3;
      goto LAB_00627234;
    }
    break;
  case 0x3b:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0xf;
      goto LAB_0062749d;
    }
    break;
  case 0x3c:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x10;
      goto LAB_0062749d;
    }
    break;
  case 0x3d:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x11;
      goto LAB_0062749d;
    }
    break;
  case 0x3e:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x12;
      goto LAB_0062749d;
    }
    break;
  case 0x3f:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x13;
      goto LAB_0062749d;
    }
    break;
  case 0x40:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x14;
      goto LAB_0062749d;
    }
    break;
  case 0x41:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x15;
      goto LAB_0062749d;
    }
    break;
  case 0x42:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x16;
      goto LAB_0062749d;
    }
    break;
  case 0x43:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x17;
      goto LAB_0062749d;
    }
    break;
  case 0x44:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x18;
      goto LAB_0062749d;
    }
    break;
  case 0x45:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x19;
      goto LAB_0062749d;
    }
    break;
  case 0x46:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x1a;
      goto LAB_0062749d;
    }
    break;
  case 0x47:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x1b;
      goto LAB_0062749d;
    }
    break;
  case 0x48:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x1c;
      goto LAB_0062749d;
    }
    break;
  case 0x49:
    iVar6 = FUN_005f890c(0x24);
    if (iVar6 != 0) {
      uVar12 = 0x1d;
      goto LAB_0062749d;
    }
    break;
  case 0x4b:
  case 0x5d:
  case 0x76:
  case 0x89:
  case 0x90:
  case 0x9b:
    goto switchD_00626f03_caseD_4b;
  case 0x4c:
    goto LAB_006274a8;
  case 0x4d:
LAB_006274a8:
    puVar7 = (undefined1 *)FUN_006256c2();
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x4f:
    FUN_006201d9();
    goto switchD_00626f03_caseD_4b;
  case 0x50:
    goto LAB_006274d5;
  case 0x53:
  case 99:
  case 0x8b:
  case 0x9d:
    goto switchD_00626f03_caseD_53;
  case 0x54:
  case 0x55:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 != 0) {
      pcVar13 = "Semantics";
      goto LAB_0062712d;
    }
    break;
  case 0x57:
    puVar7 = (undefined1 *)FUN_006483e2();
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x5a:
    iVar6 = FUN_005f890c(0x18);
    if (iVar6 == 0) break;
LAB_0062752d:
    puVar7 = (undefined1 *)FUN_0064908b();
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x5b:
    iVar6 = FUN_005f890c(0x18);
    if (iVar6 != 0) goto LAB_0062752d;
    break;
  case 0x60:
    goto LAB_006274d5;
  case 0x69:
  case 0x7b:
    puVar7 = local_64[1];
    goto LAB_00627558;
  case 0x6a:
    puVar7 = (undefined1 *)FUN_006483e2();
    goto LAB_00627558;
  case 0x6d:
    puVar7 = (undefined1 *)FUN_00625fa9(local_64[0],local_64[1],local_64[2],local_64[3]);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x6f:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 != 0) {
      pcVar13 = "VariableDim";
      goto LAB_0062712d;
    }
    break;
  case 0x70:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 != 0) {
      pcVar13 = "VariableDim";
      goto LAB_0062712e;
    }
    break;
  case 0x71:
    FUN_0061f70e();
    *(undefined4 *)(param_1 + 0x18) = 0;
    puVar7 = local_64[0];
    goto LAB_00627174;
  case 0x72:
    if ((local_64[0] != (undefined1 *)0x0) && (iVar6 = *(int *)(local_64[0] + 8), iVar6 != 0)) {
      iVar1 = *(int *)(iVar6 + 0x18);
      *(undefined1 **)(iVar6 + 0x1c) = local_64[1];
      *(undefined1 **)(iVar1 + 0x28) = local_64[2];
      *(undefined4 *)(iVar1 + 0x3c) = 1;
      iVar1 = *(int *)(iVar6 + 0x14);
      for (iVar4 = *(int *)(param_1 + 0x10); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x20)) {
        for (iVar3 = FUN_0061e3c2(); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
          iVar2 = *(int *)(iVar3 + 8);
          if (((iVar2 != 0) && (*(int *)(iVar2 + 4) == 6)) &&
             (*(int *)(iVar2 + 0x24) == *(int *)(iVar6 + 0x24))) {
            if (*(int *)(*(int *)(*(int *)(iVar3 + 8) + 0x18) + 0x3c) != 0) {
              FUN_0061e0cb(param_1,iVar1 + 0x10,0xbfd,"\'%s\' already has a body",
                           *(undefined4 *)(iVar1 + 0x18));
            }
            *(undefined4 *)(*(int *)(*(int *)(iVar3 + 8) + 0x18) + 0x3c) = 1;
            goto LAB_00627679;
          }
        }
      }
    }
LAB_00627679:
    FUN_0061f70e();
    *(undefined4 *)(param_1 + 0x18) = 0;
    puVar7 = local_64[0];
    goto LAB_00627174;
  case 0x73:
    puVar7 = (undefined1 *)FUN_0062500d(local_64[1],local_64[2],local_64[3]);
    FUN_0061e1f6(puVar7);
LAB_00627558:
    FUN_0061e4df();
    goto LAB_00627174;
  case 0x77:
    goto LAB_006274d5;
  case 0x7c:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 == 0) goto LAB_00627086;
    uVar9 = 0x10;
LAB_006276ca:
    local_64[0] = (undefined1 *)FUN_006488cb(uVar9,local_64[0]);
LAB_00627088:
    FUN_0061e1f6(local_64[0]);
    puVar7 = local_64[0];
    goto LAB_00627091;
  case 0x7d:
    *(undefined1 **)(local_64[0] + 0x18) = local_64[1];
    puVar7 = local_64[0];
    if ((local_64[0][0x10] & 0x70) == 0) {
      *(uint *)(local_64[0] + 0x10) = *(uint *)(local_64[0] + 0x10) | 0x10;
    }
LAB_00627091:
    FUN_00621969(local_64[0]);
    goto LAB_00627174;
  case 0x82:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x10;
      goto LAB_00626f93;
    }
    break;
  case 0x83:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x20;
      goto LAB_00626f93;
    }
    break;
  case 0x84:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x30;
      goto LAB_00626f93;
    }
    break;
  case 0x85:
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 != 0) {
      lVar8 = 0x50;
      goto LAB_00626f93;
    }
    break;
  case 0x87:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 == 0) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
      puVar7 = (undefined1 *)FUN_00648421(0,0,"Stmts");
    }
    iVar6 = FUN_0061e1f6(puVar7);
    if (iVar6 != 0) {
      iVar6 = FUN_005f890c(0x30);
      if (iVar6 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = FUN_006487f5(3,local_64[0],local_64[2],local_64[1]);
      }
      *(undefined4 *)(puVar7 + 8) = uVar12;
      FUN_0061e1f6(uVar12);
    }
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    goto LAB_00627174;
  case 0x8a:
    FUN_0061e22b();
    goto switchD_00626f03_caseD_4;
  case 0x8e:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 == 0) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
      puVar7 = (undefined1 *)FUN_00648421(0,0,"Passes");
    }
    iVar6 = FUN_0061e1f6(puVar7);
    if (iVar6 == 0) goto LAB_00627174;
    iVar6 = FUN_005f890c(0x30);
    if (iVar6 == 0) {
LAB_00627879:
      puVar5 = (undefined1 *)0x0;
    }
    else {
      puVar5 = (undefined1 *)FUN_006487f5(4,local_64[0],local_64[2],local_64[1]);
    }
    goto LAB_0062787b;
  case 0x91:
    FUN_0061e22b();
    *(undefined4 *)(param_1 + 0x48) = 0;
switchD_00626f03_caseD_4:
    puVar7 = (undefined1 *)0x0;
    goto LAB_00627174;
  case 0x92:
    *(undefined4 *)(param_1 + 0x48) = 1;
switchD_00626f03_caseD_53:
    puVar7 = (undefined1 *)0x0;
LAB_006274e5:
    FUN_0061f70e();
    goto LAB_00627174;
  case 0x95:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 == 0) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
      puVar7 = (undefined1 *)FUN_00648421(0,0,"States");
    }
    iVar6 = FUN_0061e1f6(puVar7);
    if (iVar6 == 0) goto LAB_00627174;
    iVar6 = FUN_005f890c(0x1c);
    if (iVar6 == 0) goto LAB_00627879;
    puVar5 = (undefined1 *)FUN_00648f64(local_64[0],local_64[1],local_64[3]);
LAB_0062787b:
    *(undefined1 **)(puVar7 + 8) = puVar5;
    goto LAB_00626f32;
  case 0x98:
    *(undefined4 *)(param_1 + 0x48) = 1;
    goto LAB_00627174;
  case 0x99:
    *(undefined4 *)(param_1 + 0x48) = 0;
    goto LAB_00627174;
  case 0x9c:
    goto LAB_006274d5;
  case 0xa1:
  case 0xb4:
    puVar7 = (undefined1 *)FUN_0061f1b2(local_64[0]);
    goto LAB_00627174;
  case 0xa2:
    local_64[0] = (undefined1 *)0x0;
    goto LAB_006278a6;
  case 0xa3:
LAB_006278a6:
    puVar7 = (undefined1 *)FUN_00625ef5(local_64[0]);
    goto LAB_00627174;
  case 0xa4:
    puVar7 = local_64[0];
    puVar5 = local_64[0];
    local_64[0] = local_64[1];
    goto LAB_006278eb;
  case 0xa5:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 != 0) {
      pcVar13 = "Stmts";
      goto LAB_0062712d;
    }
    break;
  case 0xa6:
    puVar7 = (undefined1 *)FUN_0061f214();
    goto LAB_00627174;
  case 0xab:
  case 0xae:
    puVar7 = (undefined1 *)0x0;
    puVar5 = local_64[1];
LAB_006278eb:
    puVar7 = (undefined1 *)FUN_0061f297(puVar7,local_64[0],puVar5);
    goto LAB_00627174;
  case 0xac:
  case 0xaf:
    puVar7 = (undefined1 *)FUN_0061f297(local_64[1],local_64[2],local_64[3],local_54);
    goto LAB_006274e5;
  case 0xb0:
    local_64[2] = (undefined1 *)0x0;
    goto LAB_00627917;
  case 0xb1:
LAB_00627917:
    puVar7 = (undefined1 *)FUN_0062438b(local_64[0],local_64[1],local_64[2]);
    goto LAB_00627174;
  case 0xb2:
LAB_006274d5:
    FUN_0061e22b();
    puVar7 = (undefined1 *)0x0;
    goto LAB_00627174;
  case 0xba:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 != 0) {
      pcVar13 = "DwordExpr";
      goto LAB_0062712d;
    }
    break;
  case 0xbb:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 != 0) {
      pcVar13 = "DwordExpr";
      goto LAB_0062712e;
    }
    break;
  case 0xc1:
    uVar9 = 0x3ff0000000000000;
    uVar12 = 1;
    goto LAB_00627982;
  case 0xc2:
    uVar9 = 0;
    uVar12 = 0;
LAB_00627982:
    puVar7 = (undefined1 *)FUN_00620aa3(0,uVar12,uVar9,param_1 + 0x20);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xc3:
  case 0xc4:
    puVar7 = (undefined1 *)FUN_00620bbb(local_64[0]);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xc5:
    puVar7 = (undefined1 *)FUN_00620c3f(local_64[0]);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xc6:
    puVar7 = (undefined1 *)FUN_0062348e();
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 200:
  case 0xc9:
    uVar12 = 1;
    goto LAB_006279cf;
  case 0xca:
    puVar7 = (undefined1 *)FUN_006268ce(local_64[0],local_64[1],0);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xcb:
    puVar7 = (undefined1 *)FUN_0061ede8(local_64[0]);
    goto LAB_00627174;
  case 0xcd:
    local_64[0] = local_64[1];
    goto LAB_00627a0b;
  case 0xce:
  case 0xcf:
LAB_00627a0b:
    puVar7 = (undefined1 *)FUN_0062129e(local_64[0]);
    goto LAB_00627174;
  case 0xd0:
    uVar12 = 0;
    goto LAB_00627a2b;
  case 0xd1:
    puVar7 = (undefined1 *)FUN_006213d8(local_64[0]);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xd2:
    uVar12 = 1;
LAB_00627a2b:
    puVar7 = (undefined1 *)FUN_00626ce6(local_64[0],local_64[1],local_64[2],uVar12);
    goto LAB_00627174;
  case 0xd3:
    puVar7 = (undefined1 *)FUN_006214b2(local_64[0]);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xd7:
    puVar7 = (undefined1 *)FUN_006258b2();
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xd8:
    puVar7 = (undefined1 *)FUN_00620e0d();
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xd9:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 0x21;
    goto LAB_00627a7b;
  case 0xda:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 0x22;
    goto LAB_00627a7b;
  case 0xdc:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 2;
    goto LAB_00627a7b;
  case 0xdd:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 3;
    goto LAB_00627a7b;
  case 0xde:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 4;
    goto LAB_00627a7b;
  case 0xdf:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 5;
    goto LAB_00627a7b;
  case 0xe0:
    uVar11 = 1;
    uVar10 = ZEXT48(local_64[0]);
    uVar12 = 6;
    goto LAB_00627a7b;
  case 0xe2:
    uVar12 = 0;
LAB_006279cf:
    puVar7 = (undefined1 *)FUN_00623595(local_64[0],local_64[1],uVar12,1);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xe4:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 7;
    goto LAB_00627a7b;
  case 0xe5:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 8;
    goto LAB_00627a7b;
  case 0xe6:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 9;
    goto LAB_00627a7b;
  case 0xe8:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 10;
    goto LAB_00627a7b;
  case 0xe9:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xb;
    goto LAB_00627a7b;
  case 0xeb:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xc;
    goto LAB_00627a7b;
  case 0xec:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xd;
    goto LAB_00627a7b;
  case 0xed:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xe;
    goto LAB_00627a7b;
  case 0xee:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0xf;
    goto LAB_00627a7b;
  case 0xf0:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x10;
    goto LAB_00627a7b;
  case 0xf1:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x11;
    goto LAB_00627a7b;
  case 0xf3:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x12;
    goto LAB_00627a7b;
  case 0xf5:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x13;
    goto LAB_00627a7b;
  case 0xf7:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x15;
    goto LAB_00627a7b;
  case 0xf8:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x1c;
    goto LAB_00627a7b;
  case 0xf9:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x1d;
    goto LAB_00627a7b;
  case 0xfa:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x1e;
    goto LAB_00627a7b;
  case 0xfb:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x1f;
    goto LAB_00627a7b;
  case 0xfc:
    uVar11 = 1;
    uVar10 = CONCAT44(local_64[1],local_64[0]);
    uVar12 = 0x20;
    goto LAB_00627a7b;
  case 0xfe:
    puVar7 = (undefined1 *)FUN_006237be(local_64[0],local_64[1],local_64[2]);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0xff:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 != 0) {
      pcVar13 = "Arguments";
      goto LAB_0062712d;
    }
    break;
  case 0x100:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 == 0) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
      puVar7 = (undefined1 *)FUN_00648421(local_64[1],0,"Arguments");
    }
    iVar6 = FUN_0061e1f6(puVar7);
    if (iVar6 == 0) goto LAB_00627174;
LAB_00626f65:
    puVar7 = (undefined1 *)FUN_006483e2();
    goto LAB_00627174;
  case 0x103:
    iVar6 = FUN_005f890c(0x14);
    if (iVar6 != 0) {
      pcVar13 = "Value";
      goto LAB_0062712d;
    }
    break;
  case 0x10a:
    if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(*(int *)(param_1 + 0x10) + 0x10) == 7)) {
      puVar7 = local_64[1];
      if (local_64[1] == (undefined1 *)0x0) {
        puVar7 = local_64[0];
      }
      FUN_0061e131(param_1,puVar7 + 0x30,0xc09,
                   "comma expression used where an initializer list may have been intended");
    }
    uVar11 = 0;
    uVar10 = CONCAT44(local_64[0],local_64[1]);
    uVar12 = 1;
LAB_00627a7b:
    puVar7 = (undefined1 *)FUN_00625adc(uVar12,uVar10,uVar11);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x10c:
    *(int *)(local_64[0] + 0x18) = -*(int *)(local_64[0] + 0x18);
    puVar7 = local_64[0];
    goto LAB_00627174;
  case 0x10e:
    *(double *)(local_64[0] + 0x18) = -*(double *)(local_64[0] + 0x18);
    puVar7 = local_64[0];
    goto LAB_00627174;
  case 0x110:
    puVar7 = (undefined1 *)FUN_0061f506();
    goto LAB_00627174;
  case 0x112:
  case 0x113:
  case 0x114:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
  case 0x120:
  case 0x123:
  case 0x124:
  case 0x125:
    iVar6 = FUN_005f890c(0x30);
    if (iVar6 == 0) break;
    puVar7 = (undefined1 *)FUN_00648628(param_1 + 0x20);
    puVar5 = puVar7;
    goto LAB_00626f32;
  case 0x115:
  case 0x116:
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(local_64[0] + 0x18);
    puVar7 = local_64[0];
    goto LAB_00627174;
  case 0x122:
    puVar7 = (undefined1 *)FUN_0061f605();
    goto LAB_00627174;
  case 0x126:
    puVar7 = (undefined1 *)FUN_0061f3b2();
    goto LAB_00627174;
  case 0x127:
    uVar12 = 0;
    goto LAB_00627d16;
  case 0x128:
    uVar12 = 1;
LAB_00627d16:
    puVar7 = (undefined1 *)FUN_0061f3cd(uVar12);
    goto LAB_00627174;
  }
  puVar7 = (undefined1 *)0x0;
  puVar5 = puVar7;
LAB_00626f32:
  FUN_0061e1f6(puVar5);
LAB_00627174:
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar6 = *(int *)(param_1 + 0xc);
    if (iVar6 == 0) {
      iVar6 = FUN_005f890c(0x14);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_00648421(puVar7,*(undefined4 *)(param_1 + 8),"Stack");
      }
      if (iVar6 == 0) {
        pcVar13 = "internal error: out of memory";
LAB_00627d63:
        FUN_0061e18e(param_1,0,0,pcVar13);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined1 **)(iVar6 + 8) = puVar7;
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar6;
  }
  return;
switchD_00626f03_caseD_4b:
  puVar7 = local_64[1];
  goto LAB_00627174;
}

