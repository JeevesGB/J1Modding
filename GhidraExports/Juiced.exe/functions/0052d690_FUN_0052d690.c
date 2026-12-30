// FUN_0052d690 at 0052d690

/* WARNING: Removing unreachable block (ram,0x0052d903) */
/* WARNING: Removing unreachable block (ram,0x0052d7d3) */
/* WARNING: Removing unreachable block (ram,0x0052d78b) */
/* WARNING: Removing unreachable block (ram,0x0052d7b0) */
/* WARNING: Removing unreachable block (ram,0x0052d882) */
/* WARNING: Removing unreachable block (ram,0x0052d83a) */
/* WARNING: Removing unreachable block (ram,0x0052d85f) */
/* WARNING: Removing unreachable block (ram,0x0052d72f) */
/* WARNING: Removing unreachable block (ram,0x0052d6e7) */
/* WARNING: Removing unreachable block (ram,0x0052d70c) */
/* WARNING: Removing unreachable block (ram,0x0052d8de) */
/* WARNING: Removing unreachable block (ram,0x0052d926) */
/* WARNING: Removing unreachable block (ram,0x0052d7f1) */
/* WARNING: Removing unreachable block (ram,0x0052d8a0) */
/* WARNING: Removing unreachable block (ram,0x0052d74d) */
/* WARNING: Removing unreachable block (ram,0x0052d944) */

void __thiscall FUN_0052d690(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (DAT_0075e14c == param_1) {
    DAT_0075e14c = 0;
  }
  switch(param_2) {
  case 0:
    FUN_0050d7b0();
    fVar2 = *param_3;
    *(float *)(param_1 + 0x24) = (float)((uint)fVar2 >> 0x10 & 0xff) * 0.0078125;
    *(float *)(param_1 + 0x28) = (float)((uint)fVar2 >> 8 & 0xff) * 0.0078125;
    *(float *)(param_1 + 0x2c) = (float)((uint)fVar2 & 0xff) * 0.0078125;
    *(float *)(param_1 + 0x30) = (float)((uint)fVar2 >> 0x18) * 0.003921569;
    FUN_0052a530();
    return;
  case 1:
    fVar2 = *param_3;
    *(float *)(param_1 + 0x34) = (float)((uint)fVar2 >> 0x10 & 0xff) * 0.0078125;
    *(float *)(param_1 + 0x38) = (float)((uint)fVar2 >> 8 & 0xff) * 0.0078125;
    *(float *)(param_1 + 0x3c) = (float)((uint)fVar2 & 0xff) * 0.0078125;
    *(float *)(param_1 + 0x40) = (float)((uint)fVar2 >> 0x18) * 0.003921569;
    FUN_0052a530();
    return;
  case 2:
    FUN_0050d7b0();
    fVar2 = *param_3;
    *(float *)(param_1 + 0x44) = (float)((uint)fVar2 >> 0x10 & 0xff) * 0.015625;
    *(float *)(param_1 + 0x48) = (float)((uint)fVar2 >> 8 & 0xff) * 0.015625;
    *(float *)(param_1 + 0x4c) = (float)((uint)fVar2 & 0xff) * 0.015625;
    *(float *)(param_1 + 0x50) = (float)((uint)fVar2 >> 0x18) * 0.003921569;
    FUN_0052a530();
    return;
  case 3:
    fVar2 = *param_3;
    *(float *)(param_1 + 0x54) = (float)((uint)fVar2 >> 0x10 & 0xff) * 0.015625;
    *(float *)(param_1 + 0x58) = (float)((uint)fVar2 >> 8 & 0xff) * 0.015625;
    *(float *)(param_1 + 0x5c) = (float)((uint)fVar2 & 0xff) * 0.015625;
    *(float *)(param_1 + 0x60) = (float)((uint)fVar2 >> 0x18) * 0.003921569;
    FUN_0052a530();
    return;
  case 4:
    fVar2 = *param_3;
    *(float *)(param_1 + 0xfc) = fVar2 * 0.01;
    *(float *)(param_1 + 0xf4) = fVar2 * 0.01;
    FUN_0052d370(param_1 + 0x100,*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),
                 param_1 + 0x94);
    return;
  case 5:
    fVar1 = *param_3;
    fVar2 = *(float *)(param_1 + 0x110);
    fVar3 = *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x108) = fVar1 * 0.01;
    *(float *)(param_1 + 0x100) = fVar1 * 0.01;
    goto LAB_0052da60;
  case 6:
    fVar2 = *(float *)(param_1 + 0x110);
    *(float *)(param_1 + 0xf8) = *param_3 * 0.01;
    break;
  case 7:
    fVar2 = *(float *)(param_1 + 0x110);
    *(float *)(param_1 + 0x104) = *param_3 * 0.01;
    break;
  case 8:
    fVar3 = *param_3;
    fVar2 = *(float *)(param_1 + 0x110);
    *(float *)(param_1 + 0x10c) = fVar3;
    goto LAB_0052da60;
  case 9:
    fVar2 = *param_3;
    *(float *)(param_1 + 0x110) = fVar2;
    break;
  default:
    goto switchD_0052d6b4_default;
  }
  fVar3 = *(float *)(param_1 + 0x10c);
LAB_0052da60:
  FUN_0052d370(param_1 + 0x100,fVar3,fVar2,param_1 + 0x94);
switchD_0052d6b4_default:
  return;
}

