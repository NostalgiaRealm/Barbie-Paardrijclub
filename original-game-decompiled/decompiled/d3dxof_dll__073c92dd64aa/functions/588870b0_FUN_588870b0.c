
/* ==== FUN_588870b0 @ 588870b0 ==== 
 * signature: uint __cdecl FUN_588870b0(int param_1)
 * body: 588870b0-588874db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_588870b0(int param_1)

{
  uint uVar1;
  LPSTR pCVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint local_10;
  float local_c;
  undefined4 local_8;
  int local_4;
  
  uVar1 = FUN_58885300(param_1);
  if ((int)uVar1 < 0x15) {
    if ((int)uVar1 < 0x12) {
      switch(uVar1) {
      default:
        goto switchD_588870e2_caseD_0;
      case 1:
      case 2:
        iVar3 = FUN_588852c0(param_1,&local_10);
        if (iVar3 == -1) {
          return 0xff;
        }
        puVar6 = &DAT_5889beb8;
        uVar8 = 0;
        if (local_10 != 0) {
          do {
            uVar7 = FUN_58885340(param_1);
            if (uVar7 == 0xffffffff) {
              return 0xff;
            }
            if (uVar8 < 0x1ff) {
              *puVar6 = (char)uVar7;
              puVar6 = puVar6 + 1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_10);
        }
        *puVar6 = 0;
        pCVar2 = FUN_58885b50(&DAT_5889beb8);
        _DAT_5889e8d0 = (double)CONCAT44(DAT_5889e8d4,pCVar2);
        return uVar1;
      case 3:
        iVar3 = FUN_588852c0(param_1,(uint *)&local_c);
        if (iVar3 != -1) {
          _DAT_5889e8d0 = (double)CONCAT44(DAT_5889e8d4,local_c);
          return uVar1;
        }
        return 0xff;
      case 4:
        if (*(int *)(param_1 + 0x20) != 4) {
          iVar3 = FUN_58885280(param_1,(uint *)&local_c);
          if (iVar3 != -1) {
            _DAT_5889e8d0 = (double)CONCAT44(local_8,local_c);
            return uVar1;
          }
          return 0xff;
        }
        iVar3 = FUN_58885250(param_1,(uint *)&local_c);
        if (iVar3 != -1) {
          _DAT_5889e8d0 = (double)local_c;
          return uVar1;
        }
        return 0xff;
      case 5:
        FUN_588852c0(param_1,&DAT_5889e8d0);
        uVar8 = FUN_58885300(param_1);
        _DAT_5889e8d0 = CONCAT24((short)uVar8,DAT_5889e8d0);
        uVar7 = 0;
        uVar8 = FUN_58885300(param_1);
        _DAT_5889e8d0 = (double)CONCAT26((short)uVar8,_DAT_5889e8d0);
        do {
          uVar8 = FUN_58885340(param_1);
          if (uVar8 == 0xffffffff) {
            return 0xff;
          }
          (&DAT_5889e8d8)[uVar7] = (char)uVar8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 8);
        return uVar1;
      case 6:
        iVar3 = FUN_588852c0(param_1,&local_10);
        if (iVar3 == -1) {
          return 0xff;
        }
        if (local_10 != 0) {
          iVar3 = FUN_588859f0(&local_4,local_10 << 2);
          if (iVar3 != 0) {
            return 0xff;
          }
          uVar8 = 0;
          if (local_10 != 0) {
            iVar3 = 0;
            do {
              iVar4 = FUN_588852c0(param_1,(uint *)&local_c);
              if (iVar4 == -1) {
                return 0xff;
              }
              *(float *)(local_4 + iVar3) = local_c;
              iVar3 = iVar3 + 4;
              uVar8 = uVar8 + 1;
            } while (uVar8 < local_10);
          }
          _DAT_5889e8d0 = (double)CONCAT44(local_4,local_10);
          return uVar1;
        }
        return 0xff;
      case 7:
        iVar3 = FUN_588852c0(param_1,&local_10);
        if (iVar3 == -1) {
          return 0xff;
        }
        if (local_10 != 0) {
          iVar3 = FUN_588859f0(&local_4,local_10 << 3);
          if (iVar3 != 0) {
            return 0xff;
          }
          if (*(int *)(param_1 + 0x20) == 4) {
            uVar8 = 0;
            if (local_10 != 0) {
              iVar3 = 0;
              do {
                iVar4 = FUN_58885250(param_1,(uint *)&local_c);
                if (iVar4 == -1) {
                  return 0xff;
                }
                iVar3 = iVar3 + 8;
                uVar8 = uVar8 + 1;
                *(double *)(local_4 + -8 + iVar3) = (double)local_c;
              } while (uVar8 < local_10);
            }
          }
          else {
            iVar3 = 0;
            uVar8 = 0;
            if (local_10 != 0) {
              do {
                iVar4 = FUN_58885280(param_1,(uint *)&local_c);
                if (iVar4 == -1) {
                  return 0xff;
                }
                *(undefined4 *)(local_4 + 4 + iVar3) = local_8;
                iVar3 = iVar3 + 8;
                uVar8 = uVar8 + 1;
                *(float *)(local_4 + -8 + iVar3) = local_c;
              } while (uVar8 < local_10);
            }
          }
          _DAT_5889e8d0 = (double)CONCAT44(local_4,local_10);
          return uVar1;
        }
        return 0xff;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        break;
      case 0xffffffff:
        DAT_58898094 = 1;
        return 0;
      }
    }
  }
  else {
    switch(uVar1) {
    case 0x1f:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
      uVar8 = 0;
      puVar5 = &DAT_5889800c;
      do {
        if (*puVar5 == uVar1) {
          pCVar2 = FUN_58885b50((&PTR_s_TEMPLATE_58898008)[uVar8 * 2]);
          _DAT_5889e8d0 = (double)CONCAT44(DAT_5889e8d4,pCVar2);
          return uVar1;
        }
        puVar5 = puVar5 + 2;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0x10);
      return uVar1;
    default:
switchD_588870e2_caseD_0:
      return 0xff;
    case 0xfe:
      uVar1 = FUN_58886f10(param_1);
      if (uVar1 == 0) {
        DAT_58898094 = 1;
      }
    }
  }
  return uVar1;
}


