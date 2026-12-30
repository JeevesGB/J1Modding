// FUN_00b73310 at 00b73310

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00b73310(int param_1,void *param_2,uint *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  char *local_28c4;
  char *local_28c0;
  char *local_28bc;
  char *local_28b8;
  char *local_28b4;
  char *local_28b0;
  char *local_28ac;
  char *local_28a8;
  char *local_28a4;
  char *local_28a0;
  char *local_289c;
  char *local_2898;
  char *local_2894;
  char *local_2890;
  char *local_288c;
  undefined1 local_2884 [5124];
  undefined1 local_1480 [5124];
  void *local_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [20];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7d86;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xb73332;
  local_14 = FUN_007bebb0(0,0,0);
  if (local_14 == 0) {
    uVar2 = 0x5e1013f1;
    goto LAB_00b73b62;
  }
  if (param_1 < -0xea10293) {
    if (param_1 == -0xea10294) {
      if (*param_3 < *(uint *)(local_14 + 0xd5)) {
        *param_3 = *(uint *)(local_14 + 0xd5);
        uVar2 = 0xb5bc4130;
        goto LAB_00b73b62;
      }
      _memcpy(param_2,(void *)(local_14 + *(int *)(local_14 + 0x35)),*(size_t *)(local_14 + 0xd5));
      *param_3 = *(uint *)(local_14 + 0xd5);
    }
    else if (param_1 < -0x3c2a3010) {
      if (param_1 == -0x3c2a3011) {
        if (*param_3 < 0x84) {
          *param_3 = 0x84;
          uVar2 = 0xb5bc4130;
          goto LAB_00b73b62;
        }
        *param_3 = 0x84;
        cVar1 = FUN_00b73b70(param_2);
        if (cVar1 == '\0') {
          uVar2 = 0x5e1013f1;
          goto LAB_00b73b62;
        }
        if (DAT_00e8c06c == 0) {
          local_7c = param_2;
          DAT_00e8c06c = 1;
          if ((*(uint *)((int)param_2 + 0x4e) & 0x80000000) == 0) {
            local_288c = s_false_0103384c;
          }
          else {
            local_288c = &DAT_01033844;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x20000000) == 0) {
            local_2890 = s_false_0103385c;
          }
          else {
            local_2890 = &DAT_01033854;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x10000000) == 0) {
            local_2894 = s_false_0103386c;
          }
          else {
            local_2894 = &DAT_01033864;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x8000000) == 0) {
            local_2898 = s_false_0103387c;
          }
          else {
            local_2898 = &DAT_01033874;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x4000000) == 0) {
            local_289c = s_false_0103388c;
          }
          else {
            local_289c = &DAT_01033884;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x2000000) == 0) {
            local_28a0 = s_false_0103389c;
          }
          else {
            local_28a0 = &DAT_01033894;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x40000) == 0) {
            local_28a4 = s_false_010338ac;
          }
          else {
            local_28a4 = &DAT_010338a4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x20000) == 0) {
            local_28a8 = s_false_010338bc;
          }
          else {
            local_28a8 = &DAT_010338b4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x4000) == 0) {
            local_28ac = s_false_010338cc;
          }
          else {
            local_28ac = &DAT_010338c4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x2000) == 0) {
            local_28b0 = s_false_010338dc;
          }
          else {
            local_28b0 = &DAT_010338d4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x800) == 0) {
            local_28b4 = s_false_010338ec;
          }
          else {
            local_28b4 = &DAT_010338e4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x80) == 0) {
            local_28b8 = s_false_010338fc;
          }
          else {
            local_28b8 = &DAT_010338f4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x40) == 0) {
            local_28bc = s_false_0103390c;
          }
          else {
            local_28bc = &DAT_01033904;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x20) == 0) {
            local_28c0 = s_false_0103391c;
          }
          else {
            local_28c0 = &DAT_01033914;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 1) == 0) {
            local_28c4 = s_false_0103392c;
          }
          else {
            local_28c4 = &DAT_01033924;
          }
          FUN_00838610(local_1480,s_700115400BDFB71DDB45851A02AE5EA2_01033938,local_28c4,local_28c0,
                       local_28bc,local_28b8,local_28b4,local_28b0,local_28ac,local_28a8,local_28a4,
                       local_28a0,local_289c,local_2898,local_2894,local_2890,local_288c);
          local_8 = 0;
          uVar2 = FUN_00838870();
          FUN_0084e640(uVar2);
          local_8 = 0xffffffff;
          FUN_00838a40();
          _memset(local_78,0,0x10);
          _memcpy(local_78,(void *)((int)local_7c + 8),8);
          _memset(local_68,0,0x10);
          _memcpy(local_68,(void *)((int)local_7c + 0x40),10);
          uVar2 = FUN_00838610(local_2884,s_700115400BDFB71DDB45F50A1700568D_01033bf0,local_78,
                               (int)*(char *)((int)local_7c + 0x10),
                               (int)*(char *)((int)local_7c + 0x11),
                               (int)*(char *)((int)local_7c + 0x12),
                               (int)*(char *)((int)local_7c + 0x13),
                               *(undefined4 *)((int)local_7c + 0x28),local_68);
          local_8 = 1;
          uVar2 = FUN_00838870(uVar2);
          FUN_0084e640(uVar2);
          local_8 = 0xffffffff;
          FUN_00838a40();
        }
      }
      else if (param_1 == -0x69f778bc) {
        if (*param_3 < 0x40) {
          *param_3 = 0x40;
          uVar2 = 0xb5bc4130;
          goto LAB_00b73b62;
        }
        _memcpy(param_2,(void *)(local_14 + 0x71),0x40);
        *param_3 = 0x40;
      }
      else {
        if (param_1 != -0x5ba0654b) goto LAB_00b73b56;
        if (*param_3 < 0x40) {
          *param_3 = 0x40;
          uVar2 = 0xb5bc4130;
          goto LAB_00b73b62;
        }
        _memcpy(param_2,(void *)(local_14 + 0x15c),0x40);
        *param_3 = 0x40;
      }
    }
    else if (param_1 == -0x1fa15d7b) {
      if (*param_3 < 0x10) {
        *param_3 = 0x10;
        uVar2 = 0xb5bc4130;
        goto LAB_00b73b62;
      }
      _memcpy(param_2,(void *)(local_14 + 0x1dc),0x10);
      *param_3 = 0x10;
      FUN_007c2370(param_2,*param_3);
    }
    else {
      if (param_1 != -0x1514f5b4) goto LAB_00b73b56;
      if (*param_3 < 4) {
        *param_3 = 4;
        uVar2 = 0xb5bc4130;
        goto LAB_00b73b62;
      }
      _memcpy(param_2,(void *)(local_14 + 0xd9),4);
      *param_3 = 4;
    }
  }
  else if (param_1 < 0x3986d3d3) {
    if (param_1 == 0x3986d3d2) {
      _memcpy(local_58,(void *)(local_14 + 8),0x10);
      _memcpy(local_48,(void *)(local_14 + 0x1a8),0x10);
      _memcpy(local_38,(void *)(local_14 + 300),0x10);
      _memcpy(local_28,(void *)(local_14 + 0x1d),0x10);
      if (*param_3 < 0x40) {
        *param_3 = 0x40;
        uVar2 = 0xb5bc4130;
        goto LAB_00b73b62;
      }
      _memcpy(param_2,local_58,0x40);
      *param_3 = 0x40;
    }
    else if (param_1 == -0x4261dc9) {
      if (*param_3 < 0x10) {
        *param_3 = 0x10;
        uVar2 = 0xb5bc4130;
        goto LAB_00b73b62;
      }
      _memcpy(param_2,(void *)(local_14 + 0x32a),0x10);
      *param_3 = 0x10;
    }
    else {
      if (param_1 != 0x28544413) goto LAB_00b73b56;
      if (*param_3 < 0x20) {
        *param_3 = 0x20;
        uVar2 = 0xb5bc4130;
        goto LAB_00b73b62;
      }
      _memcpy(param_2,(void *)(local_14 + 0x1b8),0x20);
      *param_3 = 0x20;
      FUN_007c2370(param_2,*param_3);
    }
  }
  else if (param_1 == 0x6b25c72b) {
    if (*param_3 < 0x10) {
      *param_3 = 0x10;
      uVar2 = 0xb5bc4130;
      goto LAB_00b73b62;
    }
    _memcpy(param_2,(void *)(local_14 + 0x14c),0x10);
    *param_3 = 0x10;
  }
  else {
    if (param_1 != 0x772da442) {
LAB_00b73b56:
      uVar2 = 0x5e1013f1;
      goto LAB_00b73b62;
    }
    if (*param_3 < 0x10) {
      *param_3 = 0x10;
      uVar2 = 0xb5bc4130;
      goto LAB_00b73b62;
    }
    _memcpy(param_2,(void *)(local_14 + 0x353),0x10);
    *param_3 = 0x10;
    FUN_007c2370(param_2,*param_3);
  }
  uVar2 = 0xb502cbf7;
LAB_00b73b62:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

