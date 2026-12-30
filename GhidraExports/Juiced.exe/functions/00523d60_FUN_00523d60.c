// FUN_00523d60 at 00523d60

void FUN_00523d60(void)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int *in_EAX;
  int iVar4;
  char *pcVar5;
  
  do {
    if (((in_EAX[2] == 0) || (pcVar2 = (char *)in_EAX[1], (char *)(in_EAX[4] + in_EAX[2]) <= pcVar2)
        ) || (cVar1 = *pcVar2, cVar1 == '\0')) {
switchD_00523dab_caseD_b:
      return;
    }
    switch(cVar1) {
    case '\t':
    case '\r':
    case ' ':
      iVar4 = 1;
      do {
        if ((in_EAX[2] == 0) ||
           (puVar3 = (undefined1 *)in_EAX[1], (undefined1 *)(in_EAX[4] + in_EAX[2]) <= puVar3))
        break;
        (**(code **)(*in_EAX + 4))(CONCAT31((int3)((uint)puVar3 >> 8),*puVar3));
        in_EAX[1] = in_EAX[1] + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      break;
    case '\n':
      iVar4 = 1;
      do {
        if ((in_EAX[2] == 0) ||
           (puVar3 = (undefined1 *)in_EAX[1], (undefined1 *)(in_EAX[4] + in_EAX[2]) <= puVar3))
        break;
        (**(code **)(*in_EAX + 4))(CONCAT31((int3)((uint)puVar3 >> 8),*puVar3));
        in_EAX[1] = in_EAX[1] + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      in_EAX[5] = in_EAX[5] + 1;
      in_EAX[3] = in_EAX[1];
      break;
    default:
      goto switchD_00523dab_caseD_b;
    case '#':
    case ';':
switchD_00523dab_caseD_23:
      iVar4 = (**(code **)*in_EAX)(cVar1);
      if (iVar4 == 0) {
        iVar4 = FUN_00523ce0();
        if (iVar4 == 0) {
          return;
        }
        iVar4 = 1;
        do {
          if ((in_EAX[2] == 0) ||
             (puVar3 = (undefined1 *)in_EAX[1], (undefined1 *)(in_EAX[4] + in_EAX[2]) <= puVar3))
          break;
          (**(code **)(*in_EAX + 4))(CONCAT31((int3)((uint)puVar3 >> 8),*puVar3));
          in_EAX[1] = in_EAX[1] + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      else {
LAB_00523ed1:
        if (in_EAX[2] != 0) {
          pcVar5 = (char *)(in_EAX[4] + in_EAX[2]);
          pcVar2 = (char *)in_EAX[1];
          if ((((pcVar5 <= pcVar2) || (*pcVar2 == '\n')) || (pcVar5 <= pcVar2)) || (*pcVar2 == '\0')
             ) break;
          iVar4 = 1;
          do {
            if ((in_EAX[2] == 0) ||
               (puVar3 = (undefined1 *)in_EAX[1], (undefined1 *)(in_EAX[4] + in_EAX[2]) <= puVar3))
            break;
            (**(code **)(*in_EAX + 4))(CONCAT31((int3)((uint)puVar3 >> 8),*puVar3));
            in_EAX[1] = in_EAX[1] + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          goto LAB_00523ed1;
        }
      }
      break;
    case '/':
      if (pcVar2[1] != '*') {
        if (pcVar2[1] != '/') {
          return;
        }
        goto switchD_00523dab_caseD_23;
      }
      iVar4 = 1;
      do {
        if ((in_EAX[2] == 0) ||
           (puVar3 = (undefined1 *)in_EAX[1], (undefined1 *)(in_EAX[4] + in_EAX[2]) <= puVar3))
        break;
        (**(code **)(*in_EAX + 4))(CONCAT31((int3)((uint)puVar3 >> 8),*puVar3));
        in_EAX[1] = in_EAX[1] + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar4 = 1;
      do {
        if ((in_EAX[2] == 0) ||
           (puVar3 = (undefined1 *)in_EAX[1], (undefined1 *)(in_EAX[4] + in_EAX[2]) <= puVar3))
        break;
        (**(code **)(*in_EAX + 4))(CONCAT31((int3)((uint)puVar3 >> 8),*puVar3));
        in_EAX[1] = in_EAX[1] + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      FUN_00524000();
    }
  } while( true );
}

