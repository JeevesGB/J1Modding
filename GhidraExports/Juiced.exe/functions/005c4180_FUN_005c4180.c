// FUN_005c4180 at 005c4180

uint FUN_005c4180(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *in_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (((in_EAX == (int *)0x0) || ((uint *)in_EAX[7] == (uint *)0x0)) || (*in_EAX == 0)) {
    return 0xfffffffe;
  }
  uVar4 = *(uint *)in_EAX[7];
  uVar6 = 0xfffffffb;
  uVar5 = (param_1 != 4) - 1 & 0xfffffffb;
  if (0xd < uVar4) {
    return 0xfffffffe;
  }
  do {
    switch((&switchD_005c41c4::switchdataD_005c4528)[uVar4]) {
    case (undefined *)0x5c41cb:
      if (in_EAX[1] == 0) {
        return uVar6;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(uint *)(in_EAX[7] + 4) = (uint)*(byte *)*in_EAX;
      puVar3 = (undefined4 *)in_EAX[7];
      uVar2 = puVar3[1];
      *in_EAX = *in_EAX + 1;
      if (((byte)uVar2 & 0xf) == 8) {
        if (((uint)puVar3[1] >> 4) + 8 <= (uint)puVar3[4]) {
          *puVar3 = 1;
          uVar6 = uVar5;
          goto switchD_005c41c4_caseD_5c4240;
        }
        *puVar3 = 0xd;
        in_EAX[6] = (int)"invalid window size";
        goto LAB_005c43db;
      }
      *puVar3 = 0xd;
      in_EAX[6] = (int)"unknown compression method";
      *(undefined4 *)(in_EAX[7] + 4) = 5;
      uVar6 = uVar5;
      break;
    case (undefined *)0x5c4240:
switchD_005c41c4_caseD_5c4240:
      if (in_EAX[1] == 0) {
        return uVar6;
      }
      in_EAX[2] = in_EAX[2] + 1;
      puVar3 = (undefined4 *)in_EAX[7];
      in_EAX[1] = in_EAX[1] + -1;
      bVar1 = *(byte *)*in_EAX;
      *in_EAX = (int)((byte *)*in_EAX + 1);
      if ((puVar3[1] * 0x100 + (uint)bVar1) % 0x1f == 0) {
        if ((bVar1 & 0x20) != 0) {
          *(undefined4 *)in_EAX[7] = 2;
          uVar6 = uVar5;
          goto switchD_005c41c4_caseD_5c4411;
        }
        *puVar3 = 7;
        uVar6 = uVar5;
        break;
      }
      *puVar3 = 0xd;
      in_EAX[6] = (int)"incorrect header check";
      goto LAB_005c43db;
    case (undefined *)0x5c42a5:
      uVar4 = FUN_005c5380(*(undefined4 *)(in_EAX[7] + 0x14),in_EAX,uVar6);
      if (uVar4 == 0xfffffffd) {
        *(undefined4 *)in_EAX[7] = 0xd;
        *(undefined4 *)(in_EAX[7] + 4) = 0;
        uVar6 = 0xfffffffd;
      }
      else {
        if (uVar4 == 0) {
          uVar4 = uVar5;
        }
        if (uVar4 != 1) {
          return uVar4;
        }
        FUN_005c5290();
        puVar3 = (undefined4 *)in_EAX[7];
        if (puVar3[3] == 0) {
          *puVar3 = 8;
          uVar6 = uVar5;
          goto switchD_005c41c4_caseD_5c430b;
        }
        *puVar3 = 0xc;
        uVar6 = uVar5;
      }
      break;
    case (undefined *)0x5c430b:
switchD_005c41c4_caseD_5c430b:
      if (in_EAX[1] == 0) {
        return uVar6;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(uint *)(in_EAX[7] + 8) = (uint)*(byte *)*in_EAX << 0x18;
      *in_EAX = *in_EAX + 1;
      *(undefined4 *)in_EAX[7] = 9;
      uVar6 = uVar5;
    case (undefined *)0x5c433c:
      if (in_EAX[1] == 0) {
        return uVar6;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x10000;
      *in_EAX = *in_EAX + 1;
      *(undefined4 *)in_EAX[7] = 10;
      uVar6 = uVar5;
switchD_005c41c4_caseD_5c436d:
      if (in_EAX[1] == 0) {
        return uVar6;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x100;
      *in_EAX = *in_EAX + 1;
      *(undefined4 *)in_EAX[7] = 0xb;
      uVar6 = uVar5;
switchD_005c41c4_caseD_5c439e:
      if (in_EAX[1] == 0) {
        return uVar6;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX;
      puVar3 = (undefined4 *)in_EAX[7];
      *in_EAX = *in_EAX + 1;
      if (puVar3[1] == puVar3[2]) {
        *(undefined4 *)in_EAX[7] = 0xc;
switchD_005c41c4_caseD_5c4505:
        return 1;
      }
      *puVar3 = 0xd;
      in_EAX[6] = (int)"incorrect data check";
LAB_005c43db:
      *(undefined4 *)(in_EAX[7] + 4) = 5;
      uVar6 = uVar5;
      break;
    case (undefined *)0x5c436d:
      goto switchD_005c41c4_caseD_5c436d;
    case (undefined *)0x5c439e:
      goto switchD_005c41c4_caseD_5c439e;
    case (undefined *)0x5c4411:
switchD_005c41c4_caseD_5c4411:
      if (in_EAX[1] == 0) {
        return uVar6;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(uint *)(in_EAX[7] + 8) = (uint)*(byte *)*in_EAX << 0x18;
      *in_EAX = *in_EAX + 1;
      *(undefined4 *)in_EAX[7] = 3;
      uVar6 = uVar5;
    case (undefined *)0x5c443e:
      if (in_EAX[1] != 0) {
        in_EAX[2] = in_EAX[2] + 1;
        in_EAX[1] = in_EAX[1] + -1;
        *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x10000;
        *in_EAX = *in_EAX + 1;
        *(undefined4 *)in_EAX[7] = 4;
        uVar6 = uVar5;
switchD_005c41c4_caseD_5c446b:
        if (in_EAX[1] != 0) {
          in_EAX[2] = in_EAX[2] + 1;
          in_EAX[1] = in_EAX[1] + -1;
          *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x100;
          *in_EAX = *in_EAX + 1;
          *(undefined4 *)in_EAX[7] = 5;
          uVar6 = uVar5;
switchD_005c41c4_caseD_5c4498:
          if (in_EAX[1] != 0) {
            in_EAX[2] = in_EAX[2] + 1;
            in_EAX[1] = in_EAX[1] + -1;
            *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX;
            *in_EAX = *in_EAX + 1;
            in_EAX[0xc] = ((undefined4 *)in_EAX[7])[2];
            *(undefined4 *)in_EAX[7] = 6;
            return 2;
          }
        }
      }
      return uVar6;
    case (undefined *)0x5c446b:
      goto switchD_005c41c4_caseD_5c446b;
    case (undefined *)0x5c4498:
      goto switchD_005c41c4_caseD_5c4498;
    case (undefined *)0x5c44d6:
      *(undefined4 *)in_EAX[7] = 0xd;
      in_EAX[6] = (int)"need dictionary";
      *(undefined4 *)(in_EAX[7] + 4) = 0;
      return 0xfffffffe;
    case (undefined *)0x5c4505:
      goto switchD_005c41c4_caseD_5c4505;
    case (undefined *)0x5c4511:
      return 0xfffffffd;
    }
    uVar4 = *(uint *)in_EAX[7];
    if (0xd < uVar4) {
      return 0xfffffffe;
    }
  } while( true );
}

