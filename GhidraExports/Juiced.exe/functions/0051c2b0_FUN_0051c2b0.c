// FUN_0051c2b0 at 0051c2b0

int __fastcall FUN_0051c2b0(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = 0;
  uVar3 = 1;
  switch(param_2) {
  case 0x14:
    param_1 = param_1 * 3;
    uVar3 = 3;
    break;
  case 0x15:
  case 0x16:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    param_1 = param_1 * 4;
    uVar3 = 4;
    break;
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1d:
  case 0x1e:
  case 0x28:
  case 0x33:
  case 0x51:
    param_1 = param_1 * 2;
    uVar3 = 2;
    break;
  case 0x24:
    param_1 = param_1 * 8;
    uVar3 = 8;
  }
  if (param_4 != 0) {
    uVar2 = 0;
    do {
      uVar6 = param_3 >> ((byte)uVar2 & 0x1f);
      if (((((param_2 == 0x31545844) || (param_2 == 0x32545844)) || (param_2 == 0x33545844)) ||
          ((param_2 == 0x34545844 || (param_2 == 0x35545844)))) && (uVar6 = uVar6 >> 2, uVar6 == 0))
      {
        uVar6 = 1;
      }
      uVar4 = param_1 >> ((byte)uVar2 & 0x1f);
      if (((param_2 == 0x31545844) || (param_2 == 0x32545844)) ||
         ((param_2 == 0x33545844 || ((param_2 == 0x34545844 || (param_2 == 0x35545844)))))) {
        uVar4 = uVar4 >> 2;
      }
      if (uVar4 < uVar3) {
        uVar4 = uVar3;
      }
      iVar5 = uVar4 * uVar6;
      if (param_2 == 0x31545844) {
        iVar5 = iVar5 * 8;
      }
      else if ((((param_2 == 0x32545844) || (param_2 == 0x33545844)) || (param_2 == 0x34545844)) ||
              (param_2 == 0x35545844)) {
        iVar5 = iVar5 * 0x10;
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + iVar5;
    } while (uVar2 < param_4);
  }
  return iVar1;
}

