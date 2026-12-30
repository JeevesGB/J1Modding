// FUN_0062b6bd at 0062b6bd

undefined4 FUN_0062b6bd(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x8876086c;
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    *param_2 = PTR_s_D3DX_Effect_Compiler_0070a5ac;
    param_2[1] = *(undefined4 *)(param_1 + 0x98);
    param_2[2] = *(undefined4 *)(param_1 + 0xa0);
    param_2[3] = 0;
  }
  return uVar1;
}

