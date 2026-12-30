// FUN_00679c65 at 00679c65

uint __thiscall FUN_00679c65(int param_1,uint param_2,int param_3)

{
  return param_3 << ((byte)*(undefined4 *)(param_1 + 0xec) & 0x1f) |
         *(uint *)(param_1 + 0xe4) & param_2;
}

