// FUN_00643380 at 00643380

void FUN_00643380(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  
  if ((*(int *)(param_1 + 0xd4) == 0) && (*(char *)(param_1 + 0x114) == '\0')) {
    if ((*(byte *)(param_1 + 0x61) & 0x80) != 0) {
      FUN_00643116(param_1,"PNG_WRITE_FILLER_SUPPORTED is not defined.");
    }
    if ((*(byte *)(param_1 + 0x60) & 4) != 0) {
      FUN_00643116(param_1,"PNG_WRITE_PACK_SUPPORTED is not defined.");
    }
    if ((*(byte *)(param_1 + 0x60) & 8) != 0) {
      FUN_00643116(param_1,"PNG_WRITE_SHIFT_SUPPORTED is not defined.");
    }
    if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
      FUN_00643116(param_1,"PNG_WRITE_BGR_SUPPORTED is not defined.");
    }
    if ((*(byte *)(param_1 + 0x60) & 0x10) != 0) {
      FUN_00643116(param_1,"PNG_WRITE_SWAP_SUPPORTED is not defined.");
    }
    FUN_00675ffb(param_1);
  }
  if ((*(char *)(param_1 + 0x113) == '\0') || ((*(byte *)(param_1 + 0x60) & 2) == 0)) {
LAB_00643498:
    *(undefined1 *)(param_1 + 0xf8) = *(undefined1 *)(param_1 + 0x116);
    *(char *)(param_1 + 0xf9) = *(char *)(param_1 + 0x118);
    bVar3 = *(char *)(param_1 + 0x118) * *(char *)(param_1 + 0x11b);
    *(byte *)(param_1 + 0xfb) = bVar3;
    uVar4 = (uint)bVar3 * *(int *)(param_1 + 0xc4) + 7 >> 3;
    *(uint *)(param_1 + 0xf4) = uVar4;
    piVar1 = (int *)(param_1 + 0xf0);
    *piVar1 = *(int *)(param_1 + 0xc4);
    *(char *)(param_1 + 0xfa) = *(char *)(param_1 + 0x11b);
    FUN_00675d30(param_1,*(int *)(param_1 + 0xdc) + 1,param_2,uVar4);
    if ((((*(char *)(param_1 + 0x113) == '\0') || (5 < *(byte *)(param_1 + 0x114))) ||
        ((*(byte *)(param_1 + 0x60) & 2) == 0)) ||
       (FUN_0067613d(piVar1,*(int *)(param_1 + 0xdc) + 1,*(byte *)(param_1 + 0x114)), *piVar1 != 0))
    {
      if (*(int *)(param_1 + 0x60) != 0) {
        FUN_005e38d3(param_1);
      }
      FUN_006768c0(param_1,piVar1);
      if (*(code **)(param_1 + 0x170) != (code *)0x0) {
        (**(code **)(param_1 + 0x170))
                  (param_1,*(undefined4 *)(param_1 + 0xd4),*(undefined1 *)(param_1 + 0x114));
      }
    }
    else {
      FUN_00676691(param_1);
    }
  }
  else {
    cVar2 = *(char *)(param_1 + 0x114);
    if (cVar2 == '\0') {
      bVar5 = (*(byte *)(param_1 + 0xd4) & 7) == 0;
LAB_00643496:
      if (bVar5) goto LAB_00643498;
    }
    else if (cVar2 == '\x01') {
      if ((*(byte *)(param_1 + 0xd4) & 7) == 0) {
        bVar5 = *(uint *)(param_1 + 0xb8) < 5;
LAB_0064348b:
        if (!bVar5) goto LAB_00643498;
      }
    }
    else {
      if (cVar2 == '\x02') {
        bVar5 = ((byte)*(undefined4 *)(param_1 + 0xd4) & 7) == 4;
        goto LAB_00643496;
      }
      if (cVar2 == '\x03') {
        if ((*(byte *)(param_1 + 0xd4) & 3) == 0) {
          bVar5 = *(uint *)(param_1 + 0xb8) < 3;
          goto LAB_0064348b;
        }
      }
      else {
        if (cVar2 == '\x04') {
          bVar5 = ((byte)*(undefined4 *)(param_1 + 0xd4) & 3) == 2;
          goto LAB_00643496;
        }
        if (cVar2 == '\x05') {
          if ((*(byte *)(param_1 + 0xd4) & 1) == 0) {
            bVar5 = *(uint *)(param_1 + 0xb8) < 2;
            goto LAB_0064348b;
          }
        }
        else if ((cVar2 != '\x06') || ((*(byte *)(param_1 + 0xd4) & 1) != 0)) goto LAB_00643498;
      }
    }
    FUN_00676691(param_1);
  }
  return;
}

