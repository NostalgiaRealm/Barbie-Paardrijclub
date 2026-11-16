
/* ==== FUN_56666890 @ 56666890 ==== 
 * signature: int __cdecl FUN_56666890(int param_1, int param_2, undefined4 param_3, uint param_4)
 * body: 56666890-56666ed2
 */

int __cdecl FUN_56666890(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar9;
  undefined1 uStack_14;
  undefined1 uStack_13;
  ushort uStack_12;
  int local_10;
  int iStack_c;
  uint uStack_8;
  undefined2 local_4;
  undefined2 local_2;
  
  iVar1 = *(int *)(param_1 + 0x96a);
  local_4 = 0;
  local_2 = 0;
  if ((*(int *)(iVar1 + 0x170) == 0) || ((param_2 == 3 && ((*(uint *)(param_1 + 0x9da) & 4) != 0))))
  {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  iStack_c = (**(code **)(param_1 + 0x976))(iVar1);
  if (iStack_c == 0) {
    iVar3 = (**(code **)(*(int *)(iVar1 + 0x20) + 8))(iVar1);
    if (iVar3 == 0) {
      iStack_c = FUN_566660b0(param_1);
      if (iStack_c == 0) {
        switch(param_3) {
        case 1:
          uStack_13 = 4;
          local_4 = (undefined2)param_4;
          uStack_12 = 1;
          uStack_14 = 1;
          *(uint *)(iVar1 + 0x144) = *(int *)(iVar1 + 0x144) + param_4;
          if (local_10 == 0) {
            FUN_56678440(param_1,*(int *)(iVar1 + 0x11c),*(int **)(iVar1 + 0x128),param_4);
          }
          else {
            (**(code **)(iVar1 + 0xa8))(iVar1,&uStack_14,*(undefined4 *)(iVar1 + 0x11c),&local_4);
          }
          break;
        case 2:
          uVar8 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          *(uint *)(iVar1 + 0x140) = *(int *)(iVar1 + 0x140) + param_4;
          if (param_4 != 0) {
            do {
              uVar6 = param_4 - uVar8;
              if (DAT_56687450 <= param_4 - uVar8) {
                uVar6 = DAT_56687450;
              }
              uVar5 = 0;
              if (uVar6 * 2 != 0) {
                do {
                  puVar2[uVar5] = (ushort)uVar5;
                  uVar5 = (uint)(ushort)((ushort)uVar5 + 1);
                } while (uVar5 < uVar6 * 2);
              }
              uStack_12 = (ushort)uVar6 & 0x7fff;
              uStack_14 = 2;
              uStack_13 = 4;
              if (local_10 == 0) {
                FUN_56679020(param_1,*(int *)(iVar1 + 0x11c),*(int *)(iVar1 + 0x128),puVar2,
                             (uint)uStack_12,param_2,0);
              }
              else {
                (**(code **)(iVar1 + 0xac))(iVar1,&uStack_14,*(undefined4 *)(iVar1 + 0x11c),puVar2);
              }
              uVar8 = uVar8 + DAT_56687450;
            } while (uVar8 < param_4);
          }
          break;
        case 3:
          uVar9 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          uStack_14 = 2;
          uStack_13 = 4;
          *(int *)(iVar1 + 0x140) = *(int *)(iVar1 + 0x140) + param_4;
          uVar7 = 0;
          if ((DAT_56687450 & 0x7fffffff) != 0) {
            do {
              uVar4 = uVar7 + 1;
              puVar2[uVar7] = uVar9;
              uVar9 = uVar9 + 1;
              uVar7 = uVar7 + 2;
              puVar2[uVar4] = uVar9;
            } while ((uint)uVar7 < DAT_56687450 * 2);
          }
          uVar8 = 0;
          if (param_4 != 0) {
            do {
              iVar3 = uVar8 * 0x20 + *(int *)(iVar1 + 0x11c);
              uVar6 = param_4 - uVar8;
              if ((DAT_56687450 & 0xffff) <= param_4 - uVar8) {
                uVar6 = DAT_56687450 & 0xffff;
              }
              uStack_12 = (ushort)uVar6;
              if (local_10 == 0) {
                FUN_56679020(param_1,iVar3,uVar8 * 0x10 + *(int *)(iVar1 + 0x128),puVar2,
                             uVar6 & 0xffff,param_2,0);
              }
              else {
                (**(code **)(iVar1 + 0xac))(iVar1,&uStack_14,iVar3,puVar2);
              }
              uVar8 = (uint)(ushort)((short)uVar8 + (short)DAT_56687450);
            } while (uVar8 < param_4);
          }
          break;
        case 4:
          uVar6 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          uVar8 = param_4;
          if (DAT_5668745c <= param_4) {
            uVar8 = DAT_5668745c;
          }
          if (uVar8 * 3 != 0) {
            do {
              puVar2[uVar6] = (ushort)uVar6;
              uVar6 = (uint)(ushort)((ushort)uVar6 + 1);
              uVar8 = param_4;
              if (DAT_5668745c <= param_4) {
                uVar8 = DAT_5668745c;
              }
            } while (uVar6 < uVar8 * 3);
          }
          uVar8 = 0;
          uStack_14 = 3;
          uStack_13 = 6;
          *(uint *)(iVar1 + 0x13c) = *(int *)(iVar1 + 0x13c) + param_4;
          if (param_4 != 0) {
            do {
              uVar6 = param_4 - uVar8;
              if (DAT_5668745c <= param_4 - uVar8) {
                uVar6 = DAT_5668745c;
              }
              uStack_12 = (ushort)uVar6;
              if (local_10 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar1 + 0x11c) + uVar8 * 0x60,
                             *(int *)(iVar1 + 0x128) + uVar8 * 0x30,puVar2,uVar6 & 0xffff,3,param_2,
                             0);
              }
              else {
                (**(code **)(iVar1 + 0xa0))
                          (iVar1,&uStack_14,*(int *)(iVar1 + 0x11c) + uVar8 * 0x60,puVar2);
              }
              uVar8 = uVar8 + DAT_5668745c;
            } while (uVar8 < param_4);
          }
          break;
        case 5:
          uVar9 = 0;
          uStack_8 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          *(uint *)(iVar1 + 0x13c) = *(int *)(iVar1 + 0x13c) + param_4;
          if (param_4 != 0) {
            do {
              uVar8 = param_4 - uStack_8;
              if (DAT_5668745c <= param_4 - uStack_8) {
                uVar8 = DAT_5668745c;
              }
              uVar4 = 0;
              uVar8 = uVar8 * 3;
              uVar7 = uVar9;
              if (uVar8 != 0) {
                do {
                  puVar2[uVar4] = uVar7;
                  puVar2[uVar4 + 1] = uVar7 + 1;
                  puVar2[uVar4 + 2] = uVar7 + 2;
                  uVar9 = uVar7 + 3;
                  uVar6 = (uint)(ushort)(uVar4 + 3);
                  if (uVar6 < uVar8) {
                    puVar2[uVar6] = puVar2[uVar6 - 2];
                    puVar2[uVar6 + 1] = uVar9;
                    uVar9 = uVar7 + 2;
                    puVar2[uVar6 + 2] = puVar2[uVar6 - 1];
                  }
                  uVar4 = uVar4 + 6;
                  uVar7 = uVar9;
                } while (uVar4 < uVar8);
              }
              uStack_14 = 3;
              uStack_13 = 6;
              uVar8 = (uVar8 & 0xffff) / 3;
              uStack_12 = (ushort)uVar8;
              if (local_10 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar1 + 0x11c),*(int *)(iVar1 + 0x128),puVar2,uVar8,3,
                             param_2,0);
              }
              else {
                (**(code **)(iVar1 + 0xa0))(iVar1,&uStack_14,*(undefined4 *)(iVar1 + 0x11c),puVar2);
              }
              uStack_8 = uStack_8 + DAT_5668745c;
            } while (uStack_8 < param_4);
          }
          break;
        case 6:
          uVar9 = 1;
          uVar8 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          *(uint *)(iVar1 + 0x13c) = *(int *)(iVar1 + 0x13c) + param_4;
          if (param_4 != 0) {
            do {
              uVar6 = param_4 - uVar8;
              if (DAT_5668745c <= param_4 - uVar8) {
                uVar6 = DAT_5668745c;
              }
              uVar6 = uVar6 * 3;
              uVar7 = 0;
              if (uVar6 != 0) {
                do {
                  uVar4 = uVar7 + 3;
                  puVar2[uVar7] = uVar9;
                  uVar9 = uVar9 + 1;
                  puVar2[uVar7 + 1] = uVar9;
                  puVar2[uVar7 + 2] = 0;
                  uVar7 = uVar4;
                } while (uVar4 < uVar6);
              }
              uStack_14 = 3;
              uStack_13 = 6;
              uVar6 = (uVar6 & 0xffff) / 3;
              uStack_12 = (ushort)uVar6;
              if (local_10 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar1 + 0x11c),*(int *)(iVar1 + 0x128),puVar2,uVar6,3,
                             param_2,0);
              }
              else {
                (**(code **)(iVar1 + 0xa0))(iVar1,&uStack_14,*(undefined4 *)(iVar1 + 0x11c),puVar2);
              }
              uVar8 = uVar8 + DAT_5668745c;
            } while (uVar8 < param_4);
          }
          break;
        default:
          iStack_c = -0x7789fd20;
        }
      }
    }
    else {
      iStack_c = -0x7ff8ffa9;
    }
    (**(code **)(*(int *)(iVar1 + 0x20) + 0xc))(iVar1);
  }
  (**(code **)(param_1 + 0x97a))(iVar1);
  return iStack_c;
}


