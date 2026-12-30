// FUN_0056b976 at 0056b976

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0056b976(void)

{
  char cVar1;
  SOCKET SVar2;
  char *pcVar3;
  char *pcVar4;
  DWORD DVar5;
  uint uVar6;
  uint uVar7;
  SOCKET *pSVar8;
  char *pcVar9;
  _union_1226 *p_Var10;
  int iVar11;
  undefined4 *puVar12;
  SOCKET *pSVar13;
  undefined4 *puVar14;
  char cStack00000028;
  SOCKET SStack00000029;
  int len;
  SOCKET *in_stack_00000834;
  int in_stack_00000838;
  
  SStack00000029 = in_stack_00000834[0x21];
  iVar11 = 0;
  cStack00000028 = '\x03';
  len = 5;
  if (0 < DAT_0075e4a0) {
    p_Var10 = (_union_1226 *)&DAT_0075a5b4;
    do {
      _sprintf(&stack0x00000014,"localip%d",iVar11);
      pcVar3 = &stack0x00000014;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pcVar4 = pcVar3 + (1 - (int)&stack0x00000015);
      if (0x800 - len < (int)(pcVar3 + (1 - (int)&stack0x00000015))) {
        pcVar4 = (char *)(0x800 - len);
      }
      if (pcVar4 != (char *)0x0) {
        puVar12 = (undefined4 *)&stack0x00000014;
        puVar14 = (undefined4 *)(&stack0x00000028 + len);
        for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar14 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        }
        for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
        len = len + (int)pcVar4;
        (&stack0x00000027)[len] = 0;
      }
      pcVar4 = inet_ntoa((in_addr)p_Var10->S_un_b);
      pcVar3 = pcVar4;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pcVar9 = pcVar3 + (1 - (int)(pcVar4 + 1));
      if (0x800 - len < (int)(pcVar3 + (1 - (int)(pcVar4 + 1)))) {
        pcVar9 = (char *)(0x800 - len);
      }
      if (pcVar9 != (char *)0x0) {
        pcVar3 = &stack0x00000028 + len;
        for (uVar6 = (uint)pcVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar3 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar3 = pcVar3 + 4;
        }
        for (uVar6 = (uint)pcVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar3 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar3 = pcVar3 + 1;
        }
        len = len + (int)pcVar9;
        (&stack0x00000027)[len] = 0;
      }
      iVar11 = iVar11 + 1;
      p_Var10 = p_Var10 + 1;
    } while (iVar11 < DAT_0075e4a0);
  }
  uVar7 = 0x800 - len;
  uVar6 = 10;
  if ((9 < (int)uVar7) || (uVar6 = uVar7, uVar7 != 0)) {
    pcVar3 = "localport";
    pcVar4 = &stack0x00000028 + len;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar4 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    }
    len = len + uVar6;
    (&stack0x00000027)[len] = 0;
  }
  _sprintf(&stack0x00000000,"%d",in_stack_00000834[0x30]);
  pcVar3 = (char *)register0x00000010;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar4 = pcVar3 + (1 - (int)&stack0x00000001);
  if (0x800 - len < (int)(pcVar3 + (1 - (int)&stack0x00000001))) {
    pcVar4 = (char *)(0x800 - len);
  }
  if (pcVar4 != (char *)0x0) {
    puVar12 = (undefined4 *)register0x00000010;
    puVar14 = (undefined4 *)(&stack0x00000028 + len);
    for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar14 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar14 = puVar14 + 1;
    }
    for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    }
    len = len + (int)pcVar4;
    (&stack0x00000027)[len] = 0;
  }
  uVar7 = 0x800 - len;
  uVar6 = 7;
  if ((6 < (int)uVar7) || (uVar6 = uVar7, uVar7 != 0)) {
    puVar12 = &DAT_006f9db4;
    puVar14 = (undefined4 *)(&stack0x00000028 + len);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar14 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar14 = puVar14 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    }
    len = len + uVar6;
    (&stack0x00000027)[len] = 0;
  }
  pcVar3 = "1";
  if (in_stack_00000834[0x32] == 0) {
    pcVar3 = "0";
  }
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar9 = pcVar4 + (1 - (int)(pcVar3 + 1));
  if (0x800 - len < (int)(pcVar4 + (1 - (int)(pcVar3 + 1)))) {
    pcVar9 = (char *)(0x800 - len);
  }
  if (pcVar9 != (char *)0x0) {
    pcVar4 = &stack0x00000028 + len;
    for (uVar6 = (uint)pcVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar6 = (uint)pcVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    }
    len = len + (int)pcVar9;
    (&stack0x00000027)[len] = 0;
  }
  if (in_stack_00000838 != 0) {
    uVar7 = 0x800 - len;
    uVar6 = 0xd;
    if ((0xc < (int)uVar7) || (uVar6 = uVar7, uVar7 != 0)) {
      pcVar3 = "statechanged";
      pcVar4 = &stack0x00000028 + len;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar4 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      }
      len = len + uVar6;
      (&stack0x00000027)[len] = 0;
    }
    _sprintf(&stack0x00000000,"%d",in_stack_00000838);
    pcVar3 = (char *)register0x00000010;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar3 + (1 - (int)&stack0x00000001);
    if (0x800 - len < (int)(pcVar3 + (1 - (int)&stack0x00000001))) {
      pcVar4 = (char *)(0x800 - len);
    }
    if (pcVar4 != (char *)0x0) {
      puVar12 = (undefined4 *)register0x00000010;
      puVar14 = (undefined4 *)(&stack0x00000028 + len);
      for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar14 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      }
      for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      len = len + (int)pcVar4;
      (&stack0x00000027)[len] = 0;
    }
  }
  uVar7 = 0x800 - len;
  uVar6 = 9;
  if ((8 < (int)uVar7) || (uVar6 = uVar7, uVar7 != 0)) {
    pcVar3 = "gamename";
    pcVar4 = &stack0x00000028 + len;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar4 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    }
    len = len + uVar6;
    (&stack0x00000027)[len] = 0;
  }
  pSVar8 = in_stack_00000834 + 1;
  do {
    SVar2 = *pSVar8;
    pSVar8 = (SOCKET *)((int)pSVar8 + 1);
  } while ((char)SVar2 != '\0');
  pcVar3 = (char *)((int)pSVar8 + (1 - ((int)in_stack_00000834 + 5)));
  if (0x800 - len < (int)pcVar3) {
    pcVar3 = (char *)(0x800 - len);
  }
  if (pcVar3 != (char *)0x0) {
    pSVar8 = in_stack_00000834 + 1;
    pSVar13 = (SOCKET *)(&stack0x00000028 + len);
    for (uVar6 = (uint)pcVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pSVar13 = *pSVar8;
      pSVar8 = pSVar8 + 1;
      pSVar13 = pSVar13 + 1;
    }
    for (uVar6 = (uint)pcVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)pSVar13 = (char)*pSVar8;
      pSVar8 = (SOCKET *)((int)pSVar8 + 1);
      pSVar13 = (SOCKET *)((int)pSVar13 + 1);
    }
    len = len + (int)pcVar3;
    (&stack0x00000027)[len] = 0;
  }
  if (in_stack_00000834[0x2a] != 0) {
    uVar7 = 0x800 - len;
    uVar6 = 9;
    if ((8 < (int)uVar7) || (uVar6 = uVar7, uVar7 != 0)) {
      pcVar3 = "publicip";
      pcVar4 = &stack0x00000028 + len;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar4 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      }
      len = len + uVar6;
      (&stack0x00000027)[len] = 0;
    }
    _sprintf(&stack0x00000000,"%d",in_stack_00000834[0x43]);
    pcVar3 = (char *)register0x00000010;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar3 + (1 - (int)&stack0x00000001);
    if (0x800 - len < (int)(pcVar3 + (1 - (int)&stack0x00000001))) {
      pcVar4 = (char *)(0x800 - len);
    }
    if (pcVar4 != (char *)0x0) {
      puVar12 = (undefined4 *)register0x00000010;
      puVar14 = (undefined4 *)(&stack0x00000028 + len);
      for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar14 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      }
      for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      len = len + (int)pcVar4;
      (&stack0x00000027)[len] = 0;
    }
    uVar7 = 0x800 - len;
    uVar6 = 0xb;
    if ((10 < (int)uVar7) || (uVar6 = uVar7, uVar7 != 0)) {
      pcVar3 = "publicport";
      pcVar4 = &stack0x00000028 + len;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar4 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      }
      len = len + uVar6;
      (&stack0x00000027)[len] = 0;
    }
    _sprintf(&stack0x00000000,"%d",(uint)(ushort)in_stack_00000834[0x44]);
    pcVar3 = (char *)register0x00000010;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar3 + (1 - (int)&stack0x00000001);
    if (0x800 - len < (int)(pcVar3 + (1 - (int)&stack0x00000001))) {
      pcVar4 = (char *)(0x800 - len);
    }
    if (pcVar4 != (char *)0x0) {
      puVar12 = (undefined4 *)register0x00000010;
      puVar14 = (undefined4 *)(&stack0x00000028 + len);
      for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar14 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      }
      for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      len = len + (int)pcVar4;
      (&stack0x00000027)[len] = 0;
    }
  }
  if (in_stack_00000838 == 2) {
    if (0 < 0x800 - len) {
      (&stack0x00000028)[len] = 0;
      len = len + 1;
    }
  }
  else {
    FUN_0056ae40(&stack0x00000028,0,0xff,0);
    FUN_0056ae40(&stack0x00000028,1,0xff,0);
    FUN_0056ae40(&stack0x00000028,2,0xff,0);
  }
  sendto(*in_stack_00000834,&stack0x00000028,len,0,(sockaddr *)(in_stack_00000834 + 0x33),0x10);
  DVar5 = GetTickCount();
  in_stack_00000834[0x2b] = DVar5;
  in_stack_00000834[0x2c] = DVar5;
  if (in_stack_00000838 != 0) {
    in_stack_00000834[0x2d] = 0;
  }
  return;
}

