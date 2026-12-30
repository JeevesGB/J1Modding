// FUN_00610686 at 00610686

int __thiscall
FUN_00610686(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,uint param_10,
            undefined4 *param_11,undefined4 *param_12)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined1 local_38 [24];
  undefined1 local_20 [4];
  uint local_1c;
  undefined4 local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  FUN_0064820a(0x100000,0x10000);
  uVar3 = param_10;
  local_c = 0;
  local_10 = 0;
  if (((param_10 & 0xfffff800) == 0) &&
     (((cVar4 = (char)param_10, param_3 == 0 || ((param_10 & 0x18) == 0)) &&
      (param_11 != (undefined4 *)0x0)))) {
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1);
    }
    FUN_004eead0(param_1[6]);
    param_1[0x12] = 0xffffffff;
    *param_1 = param_2;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[3] = param_9;
    param_1[5] = uVar3;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = param_8;
    if (param_6 != 0) {
      param_1[4] = 0x46580200;
      iVar5 = FUN_004eea60(0x1fc);
      if (iVar5 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_00671a8e();
      }
      *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) | 1;
      goto LAB_00610978;
    }
    if ((uVar3 & 0xc0) == 0) {
LAB_0061080f:
      iVar5 = FUN_005dcf6f(param_1[3],2,local_20);
      if (-1 < iVar5) {
        param_1[4] = local_1c;
        param_1[5] = uVar3;
        if (local_1c == 0xfffe0100) {
          param_1[4] = 0xfffe0101;
          local_c = 1;
        }
        if (param_1[4] == -0xff00) {
          param_1[4] = 0xffff0101;
          local_10 = 1;
        }
        uVar1 = param_1[4];
        if (uVar1 < 0xfffe0400) {
          if (uVar1 == 0xfffe03ff) {
LAB_0061095b:
            iVar5 = FUN_004eea60(0x1f8);
            if (iVar5 == 0) {
LAB_00610976:
              uVar2 = 0;
            }
            else {
              uVar2 = FUN_0065e1d9(param_8);
            }
          }
          else if (uVar1 == 0x54580100) {
            param_1[5] = uVar3 | 0x100;
            iVar5 = FUN_004eea60(0x1fc);
            if (iVar5 == 0) goto LAB_00610976;
            uVar2 = FUN_00671a8e();
          }
          else {
            if ((((uVar1 != 0xfffe0101) && (uVar1 != 0xfffe0200)) && (uVar1 != 0xfffe0202)) &&
               (uVar1 != 0xfffe02ff)) {
              bVar6 = uVar1 == 0xfffe0300;
              goto LAB_00610954;
            }
            iVar5 = FUN_004eea60(0x1f8);
            if (iVar5 == 0) goto LAB_00610976;
            uVar2 = FUN_0066f201(param_8);
          }
LAB_00610978:
          param_1[2] = uVar2;
        }
        else {
          if (0xffff02ff < uVar1) {
            if (uVar1 != 0xffff0300) {
              bVar6 = uVar1 == 0xffff03ff;
LAB_00610954:
              if (!bVar6) goto LAB_00610956;
            }
            goto LAB_0061095b;
          }
          if (uVar1 == 0xffff02ff) {
LAB_0061090f:
            iVar5 = FUN_004eea60(0x22c);
            if (iVar5 == 0) goto LAB_00610976;
            uVar2 = FUN_0066c31c(param_8);
            goto LAB_00610978;
          }
          if (0xffff0100 < uVar1) {
            if (uVar1 < 0xffff0105) {
              param_1[5] = uVar3 & 0xfffffffb;
              iVar5 = FUN_004eea60(0x484);
              if (iVar5 == 0) goto LAB_00610976;
              uVar2 = FUN_00660763();
              goto LAB_00610978;
            }
            if ((uVar1 == 0xffff0200) || ((0xffff0201 < uVar1 && (uVar1 < 0xffff0204))))
            goto LAB_0061090f;
          }
LAB_00610956:
          param_1[2] = 0;
        }
        if (param_1[2] == 0) goto LAB_00610980;
        if (param_3 == 0) {
          puVar7 = param_1 + 1;
          uVar3 = param_1[5] | 0x80000000;
          uVar2 = *param_1;
          FUN_0061df77(uVar2,uVar3,puVar7);
          iVar5 = FUN_00629516(uVar2,uVar3,puVar7);
          FUN_0061f6d5();
          if (-1 < iVar5) goto LAB_006109cc;
        }
        else {
          param_1[1] = param_3;
LAB_006109cc:
          if (local_c != 0) {
            FUN_006013db(param_1,0,0xdb1,"vs_1_0 is no longer supported; using vs_1_1");
          }
          if (local_10 != 0) {
            FUN_006013db(param_1,0,0xdb1,"ps_1_0 is no longer supported; using ps_1_1");
          }
          if (param_1[0x22] == 0) {
            param_1[0x23] = 0x1000;
            iVar5 = FUN_004eea60(0x4000);
            param_1[0x22] = iVar5;
            if (iVar5 == 0) {
LAB_00610980:
              iVar5 = FUN_00420295();
              return iVar5;
            }
          }
          FUN_0064add2(local_38);
          FUN_0064a857(local_38);
          iVar5 = FUN_0060ebcd();
          if (-1 < iVar5) {
            if (param_6 == 0) {
              if (param_4 == 0) {
                iVar5 = FUN_006010e1(param_5,&param_4);
                if (iVar5 != 0) {
                  uVar2 = 1;
                  goto LAB_00610ab7;
                }
                FUN_00601369(param_1,0,0xdad,"overloaded function not found");
              }
              else {
                iVar5 = FUN_00600fcb(param_4);
                if (iVar5 != 0) {
                  uVar2 = 0;
LAB_00610ab7:
                  iVar5 = FUN_0060e118(param_4,iVar5,param_7,0,1,uVar2);
                  goto LAB_00610ac9;
                }
                FUN_00601369(param_1,0,0xdad,"\'%s\': entrypoint not found",param_4);
              }
LAB_00610aaa:
              iVar5 = -0x7fffbffb;
            }
            else {
              iVar5 = FUN_00610585(param_6);
LAB_00610ac9:
              if (-1 < iVar5) {
                if (param_1[0x13] != 0) goto LAB_00610aaa;
                iVar5 = FUN_0060121d();
                if ((-1 < iVar5) &&
                   (iVar5 = (**(code **)(*(int *)param_1[2] + 8))(&local_8), -1 < iVar5)) {
                  if (param_12 != (undefined4 *)0x0) {
                    puVar7 = &local_14;
                    uVar2 = (**(code **)(*local_8 + 0xc))(local_8,puVar7);
                    iVar5 = FUN_005dd07d(uVar2,puVar7);
                    if (iVar5 < 0) {
                      if (local_8 != (int *)0x0) {
                        (**(code **)(*local_8 + 8))(local_8);
                        local_8 = (int *)0x0;
                      }
                      goto LAB_00610b39;
                    }
                  }
                  *param_11 = local_8;
                  if (param_12 != (undefined4 *)0x0) {
                    *param_12 = local_14;
                  }
                  iVar5 = 0;
                }
              }
            }
          }
        }
LAB_00610b39:
        param_1[1] = 0;
        if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)param_1[2])(1);
        }
        param_1[2] = 0;
        FUN_004eead0(param_1[6]);
        param_1[6] = 0;
        FUN_0064add2(0);
        FUN_0064a857(0);
        goto LAB_00610b64;
      }
    }
    else {
      iVar5 = FUN_005dcf6f(param_9,2,local_20);
      if (-1 < iVar5) {
        if ((local_1c & 0xffff0000) == 0xfffe0000) {
          if ((uVar3 & 0x40) != 0) {
            uVar3 = uVar3 | 5;
            if ((local_1c & 0xff00) == 0x300) {
              param_1[3] = "vs_3_sw";
            }
            else {
              param_1[3] = "vs_2_sw";
            }
          }
        }
        else if (((local_1c & 0xffff0000) == 0xffff0000) && (cVar4 < '\0')) {
          uVar3 = uVar3 | 5;
          if ((local_1c & 0xff00) == 0x300) {
            param_1[3] = "ps_3_sw";
          }
          else {
            param_1[3] = "ps_2_sw";
          }
        }
        goto LAB_0061080f;
      }
    }
    FUN_00601369(param_1,0,0xdb2,"unrecognized compiler target \'%s\'",param_1[3]);
  }
  iVar5 = -0x7789f794;
LAB_00610b64:
  FUN_00648262();
  return iVar5;
}

