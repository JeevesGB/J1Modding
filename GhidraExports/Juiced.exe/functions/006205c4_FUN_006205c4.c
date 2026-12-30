// FUN_006205c4 at 006205c4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall
FUN_006205c4(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4,
            undefined1 *param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  bool bVar8;
  undefined1 local_264 [16];
  undefined4 local_254;
  undefined4 local_24c;
  undefined4 local_248;
  undefined1 local_240 [16];
  undefined4 local_230;
  undefined4 local_228;
  undefined4 local_224;
  int local_21c;
  undefined4 local_218;
  undefined1 *local_214;
  undefined1 *local_210;
  undefined4 local_20c;
  undefined1 local_208 [256];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_218 = param_2;
  local_21c = param_3;
  local_214 = param_4;
  local_210 = param_5;
  local_20c = param_1;
  if ((param_6 != 0) || (param_4 == (undefined1 *)0x0)) goto LAB_0062096d;
  if (param_5 != (undefined1 *)0x0) {
    FUN_006489b3();
    FUN_006489b3();
    if (*(int *)(param_4 + 4) != 9) {
      param_4 = local_240;
      local_230 = 4;
      local_228 = 1;
      local_224 = FUN_0061e72f(local_214);
      iVar3 = FUN_0061e6b8(local_214);
      if (iVar3 != 0) {
        local_230 = 1;
      }
    }
    puVar6 = local_210;
    if (*(int *)(local_210 + 4) != 9) {
      puVar6 = local_264;
      local_254 = 4;
      local_24c = 1;
      local_248 = FUN_0061e72f(local_210);
      iVar3 = FUN_0061e6b8(local_210);
      if (iVar3 != 0) {
        local_254 = 1;
      }
    }
    iVar3 = *(int *)(param_4 + 0x10);
    if ((iVar3 == 4) || (iVar1 = *(int *)(puVar6 + 0x10), iVar1 == 4)) {
      uVar4 = *(int *)(param_4 + 0x1c) * *(int *)(param_4 + 0x18);
      if (uVar4 < (uint)(*(int *)(puVar6 + 0x1c) * *(int *)(puVar6 + 0x18)) ||
          uVar4 - *(int *)(puVar6 + 0x1c) * *(int *)(puVar6 + 0x18) == 0) {
        uVar5 = 0;
        if (uVar4 != 0) {
          do {
            iVar3 = FUN_0061eb6a(local_214,uVar5,local_240);
            if (((iVar3 < 0) || (iVar3 = FUN_0061eb6a(local_210,uVar5,local_264), iVar3 < 0)) ||
               (iVar3 = FUN_0062028c(local_240,local_264,1), iVar3 == 0)) goto LAB_00620722;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar4);
        }
        goto LAB_0062096d;
      }
    }
    else {
      if (iVar3 != 0) {
        if (iVar3 == 1) {
          if (iVar1 != 0) {
            if (iVar1 == 1) {
              if (*(uint *)(param_4 + 0x1c) <= *(uint *)(puVar6 + 0x1c)) goto LAB_0062096d;
            }
            else {
              if (iVar1 != 2) goto LAB_0062084e;
              uVar4 = *(uint *)(puVar6 + 0x18);
              if (((uVar4 != 1) || (*(uint *)(param_4 + 0x1c) <= *(uint *)(puVar6 + 0x1c))) &&
                 ((iVar3 = *(int *)(puVar6 + 0x1c), iVar3 != 1 ||
                  (*(uint *)(param_4 + 0x1c) <= uVar4)))) {
                if ((uVar4 != 1) && (iVar3 != 1)) {
                  bVar8 = uVar4 * iVar3 - *(int *)(param_4 + 0x1c) == 0;
                  goto LAB_006208d7;
                }
                goto LAB_0062096d;
              }
            }
            goto LAB_00620722;
          }
        }
        else if (iVar3 == 2) {
          if (iVar1 != 0) {
            if (iVar1 == 1) {
              uVar4 = *(uint *)(param_4 + 0x18);
              if (((uVar4 != 1) || (*(uint *)(param_4 + 0x1c) <= *(uint *)(puVar6 + 0x1c))) &&
                 ((iVar3 = *(int *)(param_4 + 0x1c), iVar3 != 1 ||
                  (uVar4 <= *(uint *)(puVar6 + 0x1c))))) {
                if ((uVar4 != 1) && (iVar3 != 1)) {
                  bVar8 = uVar4 * iVar3 - *(int *)(puVar6 + 0x1c) == 0;
                  goto LAB_006208d7;
                }
                goto LAB_0062096d;
              }
            }
            else {
              if (iVar1 != 2) goto LAB_0062084e;
              if ((*(uint *)(param_4 + 0x18) <= *(uint *)(puVar6 + 0x18)) &&
                 (*(uint *)(param_4 + 0x1c) <= *(uint *)(puVar6 + 0x1c))) goto LAB_0062096d;
            }
            goto LAB_00620722;
          }
        }
        else if (iVar3 == 3) {
          if (iVar1 != 3) goto LAB_00620722;
          iVar3 = *(int *)(puVar6 + 0x14);
          if (iVar3 != 0xd) {
            if (iVar3 == 0xf) {
              iVar3 = *(int *)(param_4 + 0x14);
              if (((iVar3 == 0xf) || (iVar3 == 0x10)) || ((iVar3 == 0x11 || (iVar3 == 0x12))))
              goto LAB_0062096d;
              bVar8 = iVar3 == 0x13;
            }
            else if (iVar3 == 0x14) {
              iVar3 = *(int *)(param_4 + 0x14);
              if (((iVar3 == 0x14) || (iVar3 == 0x15)) || ((iVar3 == 0x16 || (iVar3 == 0x17))))
              goto LAB_0062096d;
              bVar8 = iVar3 == 0x18;
            }
            else {
              bVar8 = *(int *)(param_4 + 0x14) == iVar3;
            }
LAB_006208d7:
            if (!bVar8) goto LAB_00620722;
          }
        }
LAB_0062096d:
        pcVar7 = "";
        goto LAB_00620727;
      }
LAB_0062084e:
      if (iVar1 != 3) goto LAB_0062096d;
    }
  }
LAB_00620722:
  pcVar7 = "implicitly ";
LAB_00620727:
  uVar2 = local_20c;
  FUN_0061e86f(local_108,0xff,local_214);
  FUN_0061e86f(local_208,0xff,local_210);
  if (local_21c == 0) {
    FUN_0061e0cb(uVar2,local_218,0xbc9,"cannot %sconvert from \'%s\' to \'%s\'");
  }
  else {
    FUN_0061e0cb(uVar2,local_218,0xbc9,"\'%s\': cannot %sconvert from \'%s\' to \'%s\'",local_21c,
                 pcVar7,local_208,local_108);
  }
  return;
}

