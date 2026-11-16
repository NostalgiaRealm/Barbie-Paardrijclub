
/* ==== FUN_56667200 @ 56667200 ==== 
 * signature: int __cdecl FUN_56667200(int param_1, int param_2, undefined4 param_3, ushort * param_4, uint param_5)
 * body: 56667200-56667704
 */

int __cdecl FUN_56667200(int param_1,int param_2,undefined4 param_3,ushort *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  uint uStack_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  ushort *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param_1 + 0x96a);
  if ((*(int *)(iVar2 + 0x170) == 0) || ((param_2 == 3 && ((*(uint *)(param_1 + 0x9da) & 4) != 0))))
  {
    local_14 = 1;
  }
  else {
    local_14 = 0;
  }
  iStack_10 = (**(code **)(param_1 + 0x976))(iVar2);
  if (iStack_10 == 0) {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x20) + 8))(iVar2);
    if (iVar3 == 0) {
      iStack_10 = FUN_566660b0(param_1);
      if (iStack_10 == 0) {
        switch(param_3) {
        case 2:
          uStack_1c = 2;
          uStack_1b = 4;
          uStack_1a = (undefined2)param_5;
          *(uint *)(iVar2 + 0x140) = *(int *)(iVar2 + 0x140) + param_5;
          if (local_14 == 0) {
            FUN_56679020(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),param_4,
                         param_5 & 0xffff,param_2,0);
          }
          else {
            (**(code **)(iVar2 + 0xac))(iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),param_4);
          }
          break;
        case 3:
          iVar3 = 0;
          puVar8 = *(ushort **)(param_1 + 0xa10);
          uStack_1c = 2;
          uStack_1b = 4;
          uStack_18 = 0;
          *(uint *)(iVar2 + 0x140) = *(int *)(iVar2 + 0x140) + param_5;
          if (param_5 != 0) {
            do {
              uVar5 = param_5 - uStack_18;
              if (DAT_56687450 <= param_5 - uStack_18) {
                uVar5 = DAT_56687450;
              }
              uStack_1a = (undefined2)uVar5;
              uVar6 = 0;
              if ((uVar5 & 0xffff) * 2 != 1) {
                puVar4 = param_4 + iVar3;
                do {
                  puVar8[uVar6] = *puVar4;
                  puVar4 = puVar4 + 1;
                  iVar3 = iVar3 + 1;
                  puVar8[uVar6 + 1] = *puVar4;
                  uVar6 = uVar6 + 2;
                } while (uVar6 < (uVar5 & 0xffff) * 2 - 1);
              }
              if (local_14 == 0) {
                FUN_56679020(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),puVar8,
                             uVar5 & 0xffff,param_2,0);
              }
              else {
                (**(code **)(iVar2 + 0xac))(iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),puVar8);
              }
              uStack_18 = uStack_18 + DAT_56687450;
            } while (uStack_18 < param_5);
          }
          break;
        case 4:
          uStack_1c = 3;
          uStack_1b = 6;
          uStack_1a = (undefined2)param_5;
          *(uint *)(iVar2 + 0x13c) = *(int *)(iVar2 + 0x13c) + param_5;
          if (local_14 == 0) {
            FUN_56677d50(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),param_4,
                         param_5 & 0xffff,3,param_2,0);
          }
          else {
            (**(code **)(iVar2 + 0xa0))(iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),param_4);
          }
          break;
        case 5:
          iVar3 = 0;
          uStack_18 = 0;
          puVar8 = *(ushort **)(param_1 + 0xa10);
          uStack_1c = 3;
          uStack_1b = 6;
          *(uint *)(iVar2 + 0x13c) = *(int *)(iVar2 + 0x13c) + param_5;
          if (param_5 != 0) {
            do {
              uVar5 = param_5 - uStack_18;
              if (DAT_5668745c <= param_5 - uStack_18) {
                uVar5 = DAT_5668745c;
              }
              uVar5 = uVar5 * 3;
              uVar6 = 0;
              iVar7 = iVar3;
              if (uVar5 != 0) {
                do {
                  puVar8[uVar6] = param_4[iVar7];
                  iVar3 = iVar7 + 3;
                  puVar8[uVar6 + 1] = param_4[iVar7 + 1];
                  puVar8[uVar6 + 2] = param_4[iVar7 + 2];
                  if (uVar6 + 3 < uVar5) {
                    iVar3 = iVar7 + 2;
                    puVar8[uVar6 + 3] = puVar8[uVar6 + 1];
                    puVar8[uVar6 + 4] = param_4[iVar7 + 3];
                    puVar8[uVar6 + 5] = puVar8[uVar6 + 2];
                  }
                  uVar6 = uVar6 + 6;
                  iVar7 = iVar3;
                } while (uVar6 < uVar5);
              }
              uVar5 = (uVar5 & 0xffff) / 3;
              uStack_1a = (undefined2)uVar5;
              if (local_14 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),puVar8,uVar5,3,
                             param_2,0);
              }
              else {
                (**(code **)(iVar2 + 0xa0))(iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),puVar8);
              }
              uStack_18 = uStack_18 + DAT_5668745c;
            } while (uStack_18 < param_5);
          }
          break;
        case 6:
          puStack_8 = *(ushort **)(param_1 + 0xa10);
          uStack_1c = 3;
          uStack_1b = 6;
          iStack_c = 1;
          uStack_18 = 0;
          *(uint *)(iVar2 + 0x13c) = *(int *)(iVar2 + 0x13c) + param_5;
          if (param_5 != 0) {
            do {
              uVar5 = param_5 - uStack_18;
              if (DAT_5668745c <= param_5 - uStack_18) {
                uVar5 = DAT_5668745c;
              }
              uVar5 = uVar5 * 3;
              if (uVar5 != 0) {
                uStack_4 = 3;
                puVar8 = param_4 + iStack_c;
                uVar6 = (uVar5 + 2) / 3;
                iStack_c = iStack_c + uVar6;
                puVar4 = puStack_8;
                do {
                  uVar1 = *puVar8;
                  puVar8 = puVar8 + 1;
                  *puVar4 = uVar1;
                  uVar6 = uVar6 - 1;
                  puVar4[1] = *puVar8;
                  puVar4[2] = *param_4;
                  puVar4 = puVar4 + 3;
                } while (uVar6 != 0);
              }
              uVar5 = (uVar5 & 0xffff) / 3;
              uStack_1a = (undefined2)uVar5;
              if (local_14 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),puStack_8,uVar5
                             ,3,param_2,0);
              }
              else {
                (**(code **)(iVar2 + 0xa0))
                          (iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),puStack_8);
              }
              uStack_18 = uStack_18 + DAT_5668745c;
            } while (uStack_18 < param_5);
          }
          break;
        default:
          iStack_10 = -0x7789fd20;
        }
      }
    }
    else {
      iStack_10 = -0x7ff8ffa9;
    }
    (**(code **)(*(int *)(iVar2 + 0x20) + 0xc))(iVar2);
  }
  (**(code **)(param_1 + 0x97a))(iVar2);
  return iStack_10;
}


