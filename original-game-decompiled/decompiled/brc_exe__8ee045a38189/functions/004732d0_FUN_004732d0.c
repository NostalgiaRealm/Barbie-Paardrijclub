
/* ==== FUN_004732d0 @ 004732d0 ==== 
 * signature: undefined __cdecl FUN_004732d0(uint * param_1, int param_2, int * param_3, int * param_4, uint param_5, short param_6, uint param_7)
 * body: 004732d0-00473c28
 */

void __cdecl
FUN_004732d0(uint *param_1,int param_2,int *param_3,int *param_4,uint param_5,short param_6,
            uint param_7)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  int unaff_EBX;
  int *piVar8;
  undefined4 unaff_EBP;
  int unaff_ESI;
  ushort *puVar9;
  uint uVar10;
  int unaff_EDI;
  int unaff_retaddr;
  short sVar11;
  uint *puStack_80;
  ushort *puStack_7c;
  int iStack_68;
  ushort *puStack_64;
  int iStack_60;
  int iStack_5c;
  short asStack_58 [4];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  uint uStack_4;
  
  local_20 = *param_3;
  local_1c = param_3[1];
  local_18 = param_3[2];
  local_14 = param_3[3];
  if ((local_20 < local_18) && (local_1c < local_14)) {
    puStack_7c = (ushort *)0x1;
    uVar10 = *param_1;
    puStack_80 = (uint *)0x47331a;
    local_40 = uVar10;
    (**(code **)(uVar10 + 0x48))();
    puStack_80 = (uint *)0x0;
    uVar1 = *param_1;
    local_40 = uVar1;
    (**(code **)(uVar1 + 0x48))();
    if (((param_1[0xe] & 2) == 0) && ((param_1[0xe] & 2) == 0)) {
      (**(code **)(uVar10 + 100))(&puStack_64,&iStack_3c,&local_40,&stack0xffffff92,&iStack_5c);
      (**(code **)(uVar1 + 100))
                (&puStack_7c,&puStack_80,&puStack_64,&stack0xffffff94,&stack0xffffff8c);
      if ((((puStack_64 == (ushort *)0x0) || (iStack_68 == 0)) ||
          (sVar4 = (short)((uint)unaff_EBP >> 0x10), sVar4 < 8)) ||
         (sVar3 = (**(code **)(uVar10 + 0x3c))(param_1), sVar3 == 0)) {
        FUN_00493ed0(param_1,(int *)param_1,(int *)param_1,param_2,(int)param_3);
      }
      else {
        if ((short)iStack_50 < 0) {
          iStack_50 = -iStack_50;
        }
        local_18 = 0;
        local_14 = 0;
        iStack_10 = (int)(short)unaff_EBX;
        iStack_c = (int)(short)iStack_50;
        iStack_38 = param_2 - param_1[7];
        iStack_34 = (int)param_3 - param_1[8];
        uVar5 = FUN_0049a780(&iStack_28,&iStack_38,&local_18,(short)iStack_3c,(short)local_40);
        if ((short)uVar5 != 0) {
          bVar7 = (byte)(sVar4 >> 4);
          puVar9 = (ushort *)(iStack_34 * iStack_60 + iStack_68 + (iStack_38 << (bVar7 & 0x1f)));
          puStack_64 = (ushort *)
                       ((int)puStack_64 + (iStack_28 << (bVar7 & 0x1f)) + iStack_24 * iStack_5c);
          uVar10 = iStack_30 - iStack_38 << (bVar7 & 0x1f);
          if (asStack_58[0] == 8) {
            if (*(int *)(unaff_retaddr + 0x14) == 0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)(*(int *)(unaff_retaddr + 0x14) + 0x30);
            }
            if (piVar8 == (int *)0x0) {
              if (DAT_0081d35c == 0) {
                FUN_00477b30();
              }
              piVar8 = &DAT_0080fb50;
            }
            if (*(short *)((int)piVar8 + 0x9406) != 0) {
              (**(code **)(*piVar8 + 8))();
            }
            DAT_00825360 = piVar8 + 1;
            DAT_0081d358 = piVar8 + 0x401;
            DAT_00825364 = piVar8 + 0x2401;
          }
          param_2 = CONCAT22(param_2._2_2_,DAT_00808004);
          DAT_00808004 = (ushort)(*(int *)(unaff_retaddr + 0x34) == 4);
          if (param_4 == (int *)0x0) {
            if (param_6 == 0) {
              if (param_5 == 0xffffffff) {
                sVar4 = (**(code **)(iStack_48 + 0x8c))();
                if ((sVar4 == 0) && (sVar4 = (**(code **)(iStack_44 + 0x8c))(), sVar4 == 0)) {
                  if ((DAT_0080a4f8 == 0) ||
                     ((((uint)puVar9 & 7) != 0 || (((uint)puStack_64 & 7) != 0)))) {
                    FUN_0049bd30((undefined4 *)puStack_64,(undefined4 *)puVar9,iStack_2c - iStack_34
                                 ,uVar10,iStack_5c - uVar10,iStack_60 - uVar10);
                  }
                  else {
                    FUN_0049c220((undefined4 *)puStack_64,(undefined4 *)puVar9,iStack_2c - iStack_34
                                 ,uVar10,iStack_5c - uVar10,iStack_60 - uVar10);
                  }
                }
                else {
                  FUN_0049a8c0((undefined4 *)puStack_64,(undefined4 *)puVar9,iStack_2c - iStack_34,
                               (short)iStack_30 - (short)iStack_38,iStack_5c - uVar10,
                               iStack_60 - uVar10,asStack_58[0]);
                }
              }
              else if (asStack_58[0] == 8) {
                FUN_0049a9e0((char *)puStack_64,(char *)puVar9,iStack_2c - iStack_34,
                             iStack_30 - iStack_38,iStack_5c - uVar10,iStack_60 - uVar10,
                             (char)param_5);
              }
              else if (asStack_58[0] == 0x10) {
                FUN_0049aa30((short *)puStack_64,(short *)puVar9,iStack_2c - iStack_34,
                             iStack_30 - iStack_38,iStack_5c - uVar10,iStack_60 - uVar10,
                             (short)param_5);
              }
              else if (asStack_58[0] == 0x20) {
                FUN_0049aa90((int *)puStack_64,(int *)puVar9,iStack_2c - iStack_34,
                             iStack_30 - iStack_38,iStack_5c - uVar10,iStack_60 - uVar10,param_5);
              }
            }
            else if (asStack_58[0] == 8) {
              FUN_0049aaf0((byte *)puStack_64,(byte *)puVar9,iStack_2c - iStack_34,uVar10,
                           iStack_5c - uVar10,iStack_60 - uVar10,param_7,param_5);
            }
            else if (asStack_58[0] == 0x10) {
              if (DAT_00808004 == 0) {
                FUN_0049ac20(puStack_64,puVar9,iStack_2c - iStack_34,uVar10,iStack_5c - uVar10,
                             iStack_60 - uVar10,param_7,param_5);
              }
              else {
                FUN_0049ad30(puStack_64,puVar9,iStack_2c - iStack_34,uVar10,iStack_5c - uVar10,
                             iStack_60 - uVar10,param_7,param_5);
              }
            }
            else if (asStack_58[0] == 0x20) {
              FUN_0049ae40((byte *)puStack_64,(byte *)puVar9,iStack_2c - iStack_34,uVar10,
                           iStack_5c - uVar10,iStack_60 - uVar10,param_7,param_5);
            }
            goto LAB_00473bc5;
          }
          iVar2 = *param_4;
          (**(code **)(iVar2 + 0x48))(0);
          (**(code **)(iVar2 + 100))
                    (asStack_58,&stack0xffffff92,&stack0x00000000,&param_2,&iStack_50);
          sVar4 = (short)unaff_EBP;
          if ((short)iStack_c == 4) {
            sVar3 = ((ushort)local_40 & 7) * -4 + 0x1c;
            puVar6 = (uint *)(((int)((local_40 & 0xfffffff9) << 2) >> 3) + unaff_EBX +
                             (int)puStack_64 * iStack_3c);
            if (sVar4 == 8) {
              FUN_0049b660((byte *)puStack_7c,(byte *)puStack_80,puVar6,iStack_44 - iStack_4c,
                           iStack_48 - iStack_50,sVar3,unaff_ESI - uVar10,unaff_EDI - uVar10,
                           (int)puStack_64,uStack_4);
              (**(code **)(iVar2 + 0x4c))();
              goto LAB_00473bc5;
            }
            if (sVar4 == 0x10) {
              if (DAT_00808004 == 0) {
                FUN_0049b830(puStack_7c,(ushort *)puStack_80,puVar6,iStack_44 - iStack_4c,
                             iStack_48 - iStack_50,sVar3,unaff_ESI - uVar10,unaff_EDI - uVar10,
                             (int)puStack_64,uStack_4);
                (**(code **)(iVar2 + 0x4c))();
              }
              else {
                FUN_0049b9d0(puStack_7c,(ushort *)puStack_80,puVar6,iStack_44 - iStack_4c,
                             iStack_48 - iStack_50,sVar3,unaff_ESI - uVar10,unaff_EDI - uVar10,
                             (int)puStack_64,uStack_4);
                (**(code **)(iVar2 + 0x4c))();
              }
              goto LAB_00473bc5;
            }
            if (sVar4 == 0x20) {
              FUN_0049bb70((byte *)puStack_7c,puStack_80,puVar6,iStack_44 - iStack_4c,
                           iStack_48 - iStack_50,sVar3,unaff_ESI - uVar10,unaff_EDI - uVar10,
                           (int)puStack_64,uStack_4);
              (**(code **)(iVar2 + 0x4c))();
              goto LAB_00473bc5;
            }
          }
          else {
            sVar11 = 0x1f - ((ushort)local_40 & 0x1f);
            puVar6 = (uint *)(((int)local_40 >> 3 & 0xfffffffcU) + unaff_EBX +
                             (int)puStack_64 * iStack_3c);
            sVar3 = (short)unaff_retaddr;
            if (sVar4 == 8) {
              if (sVar3 == 0) {
                FUN_0049c8d0((char *)puStack_7c,(char *)puStack_80,puVar6,iStack_44 - iStack_4c,
                             iStack_48 - iStack_50,sVar11,unaff_ESI - uVar10,unaff_EDI - uVar10,
                             (int)puStack_64,uStack_4);
                (**(code **)(iVar2 + 0x4c))();
                goto LAB_00473bc5;
              }
              FUN_0049af60((byte *)puStack_7c,(byte *)puStack_80,puVar6,
                           (uint *)(iStack_44 - iStack_4c),iStack_48 - iStack_50,sVar11,
                           unaff_ESI - uVar10,unaff_EDI - uVar10,(int)puStack_64,(uint)param_1,
                           uStack_4);
            }
            else {
              if (sVar4 == 0x10) {
                if (sVar3 == 0) {
                  FUN_0049c9c0((short *)puStack_7c,(short *)puStack_80,puVar6,iStack_44 - iStack_4c,
                               iStack_48 - iStack_50,sVar11,unaff_ESI - uVar10,unaff_EDI - uVar10,
                               (int)puStack_64,uStack_4);
                  (**(code **)(iVar2 + 0x4c))();
                }
                else if (DAT_00808004 == 0) {
                  FUN_0049b140(puStack_7c,(ushort *)puStack_80,puVar6,
                               (uint *)(iStack_44 - iStack_4c),iStack_48 - iStack_50,sVar11,
                               unaff_ESI - uVar10,unaff_EDI - uVar10,(int)puStack_64,(uint)param_1,
                               uStack_4);
                  (**(code **)(iVar2 + 0x4c))();
                }
                else {
                  FUN_0049b2e0(puStack_7c,(ushort *)puStack_80,puVar6,
                               (uint *)(iStack_44 - iStack_4c),iStack_48 - iStack_50,sVar11,
                               unaff_ESI - uVar10,unaff_EDI - uVar10,(int)puStack_64,(uint)param_1,
                               uStack_4);
                  (**(code **)(iVar2 + 0x4c))();
                }
                goto LAB_00473bc5;
              }
              if (sVar4 == 0x20) {
                if (sVar3 == 0) {
                  FUN_0049cac0((int *)puStack_7c,(int *)puStack_80,puVar6,iStack_44 - iStack_4c,
                               iStack_48 - iStack_50,sVar11,unaff_ESI - uVar10,unaff_EDI - uVar10,
                               (int)puStack_64,uStack_4);
                  (**(code **)(iVar2 + 0x4c))();
                }
                else {
                  FUN_0049b490((byte *)puStack_7c,puStack_80,puVar6,iStack_44 - iStack_4c,
                               iStack_48 - iStack_50,sVar11,unaff_ESI - uVar10,unaff_EDI - uVar10,
                               (int)puStack_64,(uint)param_1,uStack_4);
                  (**(code **)(iVar2 + 0x4c))();
                }
                goto LAB_00473bc5;
              }
            }
          }
          (**(code **)(iVar2 + 0x4c))();
LAB_00473bc5:
          DAT_00808004 = (undefined2)param_2;
          (**(code **)(iStack_48 + 0x4c))();
          (**(code **)(iStack_44 + 0x4c))();
          return;
        }
      }
    }
    (**(code **)(uVar10 + 0x4c))();
    (**(code **)(uVar1 + 0x4c))();
  }
  return;
}


