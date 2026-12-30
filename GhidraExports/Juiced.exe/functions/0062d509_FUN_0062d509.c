// FUN_0062d509 at 0062d509

int FUN_0062d509(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0062d4cd(param_2,0);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7789f794;
  }
  else {
    do {
      switch(*puVar1) {
      case 0:
        iVar2 = (**(code **)(*param_1 + 0x50))(param_1,puVar1[1],puVar1[3],puVar1[2]);
        break;
      case 1:
        iVar2 = (**(code **)(*param_1 + 0x58))(param_1,puVar1[1],puVar1[3]);
        break;
      case 2:
        iVar2 = (**(code **)(*param_1 + 0x60))(param_1,puVar1[1],puVar1[3],puVar1[2]);
        break;
      case 3:
        iVar2 = (**(code **)(*param_1 + 0x68))(param_1,puVar1[1],puVar1[3]);
        break;
      case 4:
        iVar2 = (**(code **)(*param_1 + 0x70))(param_1,puVar1[1],puVar1[3],puVar1[2]);
        break;
      case 5:
        iVar2 = (**(code **)(*param_1 + 0x78))(param_1,puVar1[1],puVar1[3]);
        break;
      case 6:
        iVar2 = (**(code **)(*param_1 + 0x80))(param_1,puVar1[1],puVar1[3],puVar1[2]);
        break;
      case 7:
        iVar2 = (**(code **)(*param_1 + 0x88))(param_1,puVar1[1],puVar1[3]);
        break;
      case 8:
        iVar2 = (**(code **)(*param_1 + 0x90))(param_1,puVar1[1],puVar1[3],puVar1[2]);
        break;
      case 9:
        iVar2 = (**(code **)(*param_1 + 0x98))(param_1,puVar1[1],puVar1[3]);
        break;
      case 10:
        iVar2 = (**(code **)(*param_1 + 0xa0))(param_1,puVar1[1],puVar1[3],puVar1[2]);
        break;
      case 0xb:
        if (*(int *)(puVar1[5] + 4) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (**(code **)(**(int **)(puVar1[5] + 4) + 0xc))(*(int **)(puVar1[5] + 4));
        }
        iVar2 = (**(code **)(*param_1 + 200))(param_1,puVar1[1],uVar3);
        break;
      case 0xc:
        iVar2 = (**(code **)(*param_1 + 0xd0))(param_1,puVar1[1],*(undefined4 *)(puVar1[5] + 4));
        break;
      case 0xd:
        iVar2 = (**(code **)(*param_1 + 0xd8))(param_1,puVar1[1],*(undefined4 *)(puVar1[5] + 4));
        break;
      case 0xe:
        iVar2 = (**(code **)(*param_1 + 0xe0))(param_1,puVar1[1],*(undefined4 *)(puVar1[5] + 4));
        break;
      default:
        iVar2 = -0x7fffbffb;
      }
    } while ((-1 < iVar2) && (puVar1 = (undefined4 *)puVar1[6], puVar1 != (undefined4 *)0x0));
  }
  return iVar2;
}

