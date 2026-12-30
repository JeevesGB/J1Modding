// FUN_006763a4 at 006763a4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006763a4(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  char local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  if (param_5 == 0) {
    if ((0 < param_4) &&
       ((((param_4 < 3 || (param_4 == 4)) || (param_4 == 8)) || (param_4 == 0x10)))) {
LAB_00676434:
      *(undefined1 *)(param_1 + 0x11a) = 1;
      goto LAB_00676485;
    }
    pcVar4 = "Invalid bit depth for grayscale image";
  }
  else {
    if (param_5 == 2) {
      if ((param_4 != 8) && (param_4 != 0x10)) {
        FUN_006430f5(param_1,"Invalid bit depth for RGB image");
      }
      *(undefined1 *)(param_1 + 0x11a) = 3;
      goto LAB_00676485;
    }
    if (param_5 == 3) {
      if ((0 < param_4) && (((param_4 < 3 || (param_4 == 4)) || (param_4 == 8)))) goto LAB_00676434;
      pcVar4 = "Invalid bit depth for paletted image";
    }
    else {
      if (param_5 == 4) {
        if ((param_4 != 8) && (param_4 != 0x10)) {
          FUN_006430f5(param_1,"Invalid bit depth for grayscale+alpha image");
        }
        *(undefined1 *)(param_1 + 0x11a) = 2;
        goto LAB_00676485;
      }
      if (param_5 == 6) {
        if ((param_4 != 8) && (param_4 != 0x10)) {
          FUN_006430f5(param_1,"Invalid bit depth for RGBA image");
        }
        *(undefined1 *)(param_1 + 0x11a) = 4;
        goto LAB_00676485;
      }
      pcVar4 = "Invalid image color type specified";
    }
  }
  FUN_006430f5(param_1,pcVar4);
LAB_00676485:
  if (param_6 != 0) {
    FUN_00643116(param_1,"Invalid compression type specified");
    param_6 = 0;
  }
  if (param_7 != 0) {
    FUN_00643116(param_1,"Invalid filter type specified");
    param_7 = 0;
  }
  if ((param_8 != 0) && (param_8 != 1)) {
    FUN_00643116(param_1,"Invalid interlace type specified");
    param_8 = 1;
  }
  *(undefined1 *)(param_1 + 0x116) = (undefined1)param_5;
  *(undefined1 *)(param_1 + 0x113) = (undefined1)param_8;
  cVar3 = (char)param_4;
  bVar2 = *(char *)(param_1 + 0x11a) * cVar3;
  *(byte *)(param_1 + 0x119) = bVar2;
  *(uint *)(param_1 + 200) = (bVar2 + 7) * param_2 >> 3;
  *(char *)(param_1 + 0x117) = cVar3;
  *(int *)(param_1 + 0xb8) = param_2;
  *(undefined4 *)(param_1 + 0xbc) = param_3;
  *(int *)(param_1 + 0xc4) = param_2;
  *(char *)(param_1 + 0x118) = cVar3;
  *(char *)(param_1 + 0x11b) = *(char *)(param_1 + 0x11a);
  FUN_00675e86(local_18,param_2);
  FUN_00675e86(local_14,param_3);
  local_f = (undefined1)param_5;
  local_e = (undefined1)param_6;
  local_d = (undefined1)param_7;
  local_c = (undefined1)param_8;
  local_10 = cVar3;
  FUN_00676377(param_1,&DAT_006e3128,local_18,0xd);
  *(code **)(param_1 + 0x84) = FUN_006431e3;
  *(code **)(param_1 + 0x88) = FUN_00643239;
  *(int *)(param_1 + 0x8c) = param_1;
  if (*(char *)(param_1 + 0x115) == '\0') {
    if ((*(char *)(param_1 + 0x116) == '\x03') || (*(byte *)(param_1 + 0x117) < 8)) {
      *(undefined1 *)(param_1 + 0x115) = 8;
    }
    else {
      *(undefined1 *)(param_1 + 0x115) = 0xf8;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x5c);
  if ((uVar1 & 1) == 0) {
    *(uint *)(param_1 + 0xb4) = (uint)(*(char *)(param_1 + 0x115) != '\b');
  }
  if ((uVar1 & 2) == 0) {
    *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  }
  if ((uVar1 & 4) == 0) {
    *(undefined4 *)(param_1 + 0xb0) = 8;
  }
  if ((uVar1 & 8) == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0xf;
  }
  if ((uVar1 & 0x10) == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 8;
  }
  FUN_0067817f(param_1 + 100,*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8),
               *(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0),
               *(undefined4 *)(param_1 + 0xb4),"1.1.4",0x38);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x58) = 1;
  return;
}

