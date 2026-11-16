
/* ==== FUN_00472030 @ 00472030 ==== 
 * signature: undefined __cdecl FUN_00472030(int * param_1, uint param_2, int * param_3, uint param_4, short param_5, uint param_6)
 * body: 00472030-004732c9
 */

void __cdecl
FUN_00472030(int *param_1,uint param_2,int *param_3,uint param_4,short param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint *unaff_EBX;
  int *this;
  short sVar9;
  ushort *unaff_EBP;
  int unaff_ESI;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  int unaff_EDI;
  int *piVar13;
  ushort *puVar14;
  int *unaff_retaddr;
  short *psVar15;
  undefined1 *puVar16;
  uint *puVar17;
  ushort *puVar18;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  ushort *puStack_90;
  undefined4 uStack_8c;
  uint *puStack_88;
  int iStack_84;
  int iStack_80;
  short sStack_7c;
  short sStack_78;
  short sStack_76;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 local_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int *piStack_40;
  short sStack_3a;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  int *piStack_24;
  int aiStack_20 [3];
  int iStack_14;
  uint uStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  iVar7 = *param_1;
  local_5c = iVar7;
  (**(code **)(iVar7 + 0x48))();
  iVar10 = *param_1;
  local_5c = iVar10;
  (**(code **)(iVar10 + 0x48))();
  if (((*(byte *)(param_1 + 0xe) & 2) != 0) || ((*(byte *)(param_1 + 0xe) & 2) != 0)) {
LAB_004732b5:
    (**(code **)(iVar7 + 0x4c))();
    (**(code **)(iVar10 + 0x4c))();
    return;
  }
  (**(code **)(iVar7 + 100))(&puStack_90,&iStack_74,&iStack_98);
  (**(code **)(iVar10 + 100))(&iStack_a0,(int)&uStack_50 + 2,&uStack_48,&iStack_6c,&iStack_9c);
  if ((puStack_90 == (ushort *)0x0) ||
     (((uStack_8c == (ushort *)0x0 || (uStack_54._2_2_ < 8)) ||
      (uVar4 = (**(code **)(iVar7 + 0x3c))(), iVar2 = iStack_64, (short)uVar4 == 0)))) {
    FUN_00493b90(param_1,param_1,(int)param_1,param_2);
    goto LAB_004732b5;
  }
  if ((short)iStack_98 < 0) {
    iStack_98 = -iStack_98;
  }
  if ((short)iStack_34 < 0) {
    iStack_34 = -iStack_34;
  }
  iStack_6c = CONCAT22((short)((uint)uVar4 >> 0x10),uStack_54._2_2_ >> 4);
  sVar3 = (short)iStack_98;
  uVar8 = param_2 - param_1[8];
  uVar5 = (int)param_1 - param_1[7];
  iVar10 = (int)(short)(ushort)iStack_74;
  iVar7 = (int)sStack_3a;
  piStack_c = (int *)(int)(short)iStack_34;
  piVar13 = (int *)((int)sVar3 + uVar8);
  if ((((int)piVar13 < 1) || ((int)(uVar5 + iVar10) < 1)) ||
     (((int)piStack_c <= (int)uVar8 || (iVar7 <= (int)uVar5)))) {
    bVar1 = false;
    this = param_1;
  }
  else {
    uStack_4c = ((int)uVar5 < 0) - 1 & uVar5;
    uStack_48 = ((int)uVar8 < 0) - 1 & uVar8;
    iStack_44 = iVar7;
    if ((int)(uVar5 + iVar10) < iVar7) {
      iStack_44 = uVar5 + iVar10;
    }
    piStack_40 = piStack_c;
    if ((int)piVar13 < (int)piStack_c) {
      piStack_40 = piVar13;
    }
    bVar1 = true;
    this = piStack_4;
  }
  if (!bVar1) {
    (**(code **)(iStack_64 + 0x4c))();
    (**(code **)(iStack_60 + 0x4c))();
    return;
  }
  if (((uVar5 == uStack_4c) && (uVar8 == uStack_48)) &&
     ((this = piStack_4, uVar5 + iVar10 == iStack_44 && (piVar13 == piStack_40)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    iStack_6c = uVar8 + unaff_retaddr[8];
    iStack_68 = uVar5 + unaff_retaddr[7];
    iStack_44 = iStack_44 - iStack_68;
    uStack_4c = uStack_4c - iStack_68;
    iStack_68 = iStack_68 + uStack_4c;
    uStack_48 = uStack_48 - iStack_6c;
    piStack_40 = (int *)((int)piStack_40 - iStack_6c);
    iStack_6c = iStack_6c + uStack_48;
    uStack_30 = uStack_4c;
    uStack_2c = uStack_48;
    iStack_28 = iStack_44;
    piStack_24 = piStack_40;
    if ((iStack_44 <= (int)uStack_4c) || ((int)piStack_40 <= (int)uStack_48)) goto LAB_0047327e;
    puVar18 = (ushort *)0x1;
    (**(code **)(iStack_64 + 0x48))();
    iVar7 = iStack_64;
    puVar17 = (uint *)0x0;
    (**(code **)(iStack_64 + 0x48))();
    if (((*(byte *)(this + 0xe) & 2) == 0) && ((*(byte *)(unaff_retaddr + 0xe) & 2) == 0)) {
      (**(code **)(iVar2 + 100))
                (&stack0xffffff5c,&piStack_24,&iStack_28,&sStack_78,&stack0xffffff50);
      (**(code **)(iVar7 + 100))
                (&stack0xffffff44,(int)&uStack_8c + 2,&uStack_54,&sStack_78,&stack0xffffff40);
      if ((((unaff_EBX == (uint *)0x0) || (unaff_EBP == (ushort *)0x0)) || (sStack_78 < 8)) ||
         (sVar3 = (**(code **)(iVar2 + 0x3c))(unaff_retaddr), sVar3 == 0)) {
        FUN_00493ed0(this,unaff_retaddr,&uStack_54,uStack_70,iStack_74);
      }
      else {
        if ((short)piStack_40 < 0) {
          piStack_40 = (int *)-(int)piStack_40;
        }
        aiStack_20[2] = (int)sStack_76;
        iStack_14 = (int)(short)piStack_40;
        uStack_8c = (ushort *)(uStack_70 - unaff_retaddr[7]);
        aiStack_20[0] = 0;
        aiStack_20[1] = 0;
        puStack_88 = (uint *)(iStack_74 - unaff_retaddr[8]);
        uVar5 = FUN_0049a780(&iStack_38,&uStack_8c,aiStack_20,(short)piStack_24,(short)iStack_28);
        if ((short)uVar5 != 0) {
          bVar6 = (byte)(sStack_78 >> 4);
          puVar12 = (ushort *)
                    ((int)unaff_EBP +
                    ((int)uStack_8c << (bVar6 & 0x1f)) + (int)puStack_88 * unaff_ESI);
          puVar14 = (ushort *)
                    ((int)unaff_EBX + (iStack_38 << (bVar6 & 0x1f)) + iStack_34 * unaff_EDI);
          uVar5 = iStack_84 - (int)uStack_8c << (bVar6 & 0x1f);
          if ((short)iStack_64 == 8) {
            if (piStack_8[5] == 0) {
              piVar13 = (int *)0x0;
            }
            else {
              piVar13 = (int *)(piStack_8[5] + 0x30);
            }
            if (piVar13 == (int *)0x0) {
              if (DAT_0081d35c == 0) {
                FUN_00477b30();
              }
              piVar13 = &DAT_0080fb50;
            }
            FUN_00471c50(piVar13);
          }
          piVar13 = piStack_c;
          _uStack_58 = CONCAT22(uStack_56,DAT_00808004);
          DAT_00808004 = (ushort)(piStack_8[0xd] == 4);
          if (param_1 == (int *)0x0) {
            if ((short)param_3 == 0) {
              if (param_2 == 0xffffffff) {
                sVar3 = (**(code **)(*piStack_c + 0x8c))();
                if ((sVar3 == 0) && (sVar3 = (**(code **)(*piStack_8 + 0x8c))(), sVar3 == 0)) {
                  if (((DAT_0080a4f8 == 0) || (((uint)puVar12 & 7) != 0)) ||
                     (((uint)puVar14 & 7) != 0)) {
                    FUN_0049bd30((undefined4 *)puVar14,(undefined4 *)puVar12,
                                 iStack_80 - (int)puStack_88,uVar5,unaff_EDI - uVar5,
                                 unaff_ESI - uVar5);
                  }
                  else {
                    FUN_0049c220((undefined4 *)puVar14,(undefined4 *)puVar12,
                                 iStack_80 - (int)puStack_88,uVar5,unaff_EDI - uVar5,
                                 unaff_ESI - uVar5);
                  }
                }
                else {
                  FUN_0049a8c0((undefined4 *)puVar14,(undefined4 *)puVar12,
                               iStack_80 - (int)puStack_88,(short)iStack_84 - (short)uStack_8c,
                               unaff_EDI - uVar5,unaff_ESI - uVar5,(short)iStack_64);
                }
              }
              else if ((short)iStack_64 == 8) {
                FUN_0049a9e0((char *)puVar14,(char *)puVar12,iStack_80 - (int)puStack_88,
                             iStack_84 - (int)uStack_8c,unaff_EDI - uVar5,unaff_ESI - uVar5,
                             (char)param_2);
                piVar13 = piStack_c;
              }
              else if ((short)iStack_64 == 0x10) {
                FUN_0049aa30((short *)puVar14,(short *)puVar12,iStack_80 - (int)puStack_88,
                             iStack_84 - (int)uStack_8c,unaff_EDI - uVar5,unaff_ESI - uVar5,
                             (short)param_2);
                piVar13 = piStack_c;
              }
              else if ((short)iStack_64 == 0x20) {
                FUN_0049aa90((int *)puVar14,(int *)puVar12,iStack_80 - (int)puStack_88,
                             iStack_84 - (int)uStack_8c,unaff_EDI - uVar5,unaff_ESI - uVar5,param_2)
                ;
                piVar13 = piStack_c;
              }
            }
            else if ((short)iStack_64 == 8) {
              FUN_0049aaf0((byte *)puVar14,(byte *)puVar12,iStack_80 - (int)puStack_88,uVar5,
                           unaff_EDI - uVar5,unaff_ESI - uVar5,param_4,param_2);
              piVar13 = piStack_c;
            }
            else if ((short)iStack_64 == 0x10) {
              if (DAT_00808004 == 0) {
                FUN_0049ac20(puVar14,puVar12,iStack_80 - (int)puStack_88,uVar5,unaff_EDI - uVar5,
                             unaff_ESI - uVar5,param_4,param_2);
                piVar13 = piStack_c;
              }
              else {
                FUN_0049ad30(puVar14,puVar12,iStack_80 - (int)puStack_88,uVar5,unaff_EDI - uVar5,
                             unaff_ESI - uVar5,param_4,param_2);
                piVar13 = piStack_c;
              }
            }
            else if ((short)iStack_64 == 0x20) {
              FUN_0049ae40((byte *)puVar14,(byte *)puVar12,iStack_80 - (int)puStack_88,uVar5,
                           unaff_EDI - uVar5,unaff_ESI - uVar5,param_4,param_2);
              piVar13 = piStack_c;
            }
          }
          else {
            iVar7 = *param_1;
            iVar10 = 0;
            (**(code **)(iVar7 + 0x48))();
            psVar15 = &sStack_78;
            (**(code **)(iVar7 + 100))(&iStack_74,&uStack_70,&iStack_6c,(int)&local_5c + 2);
            if (uStack_70._2_2_ == 4) {
              sVar3 = ((ushort)uStack_50 & 7) * -4 + 0x1c;
              puStack_88 = (uint *)((int)puStack_88 +
                                   (int)uStack_8c * uStack_4c +
                                   ((int)((uStack_50 & 0xfffffff9) << 2) >> 3));
              if (sStack_7c == 8) {
                FUN_0049b660((byte *)puVar18,(byte *)puVar17,puStack_88,iStack_98 - iStack_a0,
                             iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                             (int)uStack_8c,uStack_10);
                (**(code **)(iVar7 + 0x4c))();
                piVar13 = piStack_c;
              }
              else if (sStack_7c == 0x10) {
                if (DAT_00808004 == 0) {
                  FUN_0049b830(puVar18,(ushort *)puVar17,puStack_88,iStack_98 - iStack_a0,
                               iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                               (int)uStack_8c,uStack_10);
                  (**(code **)(iVar7 + 0x4c))();
                  piVar13 = piStack_c;
                }
                else {
                  FUN_0049b9d0(puVar18,(ushort *)puVar17,puStack_88,iStack_98 - iStack_a0,
                               iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                               (int)uStack_8c,uStack_10);
                  (**(code **)(iVar7 + 0x4c))();
                  piVar13 = piStack_c;
                }
              }
              else {
                if (sStack_7c != 0x20) goto LAB_00472fb4;
                FUN_0049bb70((byte *)puVar18,puVar17,puStack_88,iStack_98 - iStack_a0,
                             iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                             (int)uStack_8c,uStack_10);
                (**(code **)(iVar7 + 0x4c))();
                piVar13 = piStack_c;
              }
            }
            else {
              sVar3 = 0x1f - ((ushort)uStack_50 & 0x1f);
              puStack_88 = (uint *)((int)puStack_88 +
                                   (int)uStack_8c * uStack_4c + ((int)uStack_50 >> 3 & 0xfffffffcU))
              ;
              if (sStack_7c == 8) {
                if ((short)piStack_c == 0) {
                  FUN_0049c8d0((char *)puVar18,(char *)puVar17,puStack_88,iStack_98 - iStack_a0,
                               iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                               (int)uStack_8c,uStack_10);
                  (**(code **)(iVar7 + 0x4c))();
                  piVar13 = piStack_c;
                }
                else {
                  FUN_0049af60((byte *)puVar18,(byte *)puVar17,puStack_88,
                               (uint *)(iStack_98 - iStack_a0),iStack_9c - (int)puVar14,sVar3,
                               (int)psVar15 - uVar5,iVar10 - uVar5,(int)uStack_8c,(uint)piStack_8,
                               uStack_10);
LAB_00472fb4:
                  (**(code **)(iVar7 + 0x4c))();
                  piVar13 = piStack_c;
                }
              }
              else if (sStack_7c == 0x10) {
                if ((short)piStack_c == 0) {
                  FUN_0049c9c0((short *)puVar18,(short *)puVar17,puStack_88,iStack_98 - iStack_a0,
                               iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                               (int)uStack_8c,uStack_10);
                  (**(code **)(iVar7 + 0x4c))();
                  piVar13 = piStack_c;
                }
                else if (DAT_00808004 == 0) {
                  FUN_0049b140(puVar18,(ushort *)puVar17,puStack_88,(uint *)(iStack_98 - iStack_a0),
                               iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                               (int)uStack_8c,(uint)piStack_8,uStack_10);
                  (**(code **)(iVar7 + 0x4c))();
                  piVar13 = piStack_c;
                }
                else {
                  FUN_0049b2e0(puVar18,(ushort *)puVar17,puStack_88,(uint *)(iStack_98 - iStack_a0),
                               iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                               (int)uStack_8c,(uint)piStack_8,uStack_10);
                  (**(code **)(iVar7 + 0x4c))();
                  piVar13 = piStack_c;
                }
              }
              else {
                if (sStack_7c != 0x20) goto LAB_00472fb4;
                if ((short)piStack_c == 0) {
                  FUN_0049cac0((int *)puVar18,(int *)puVar17,puStack_88,iStack_98 - iStack_a0,
                               iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                               (int)uStack_8c,uStack_10);
                  (**(code **)(iVar7 + 0x4c))();
                  piVar13 = piStack_c;
                }
                else {
                  FUN_0049b490((byte *)puVar18,puVar17,puStack_88,iStack_98 - iStack_a0,
                               iStack_9c - (int)puVar14,sVar3,(int)psVar15 - uVar5,iVar10 - uVar5,
                               (int)uStack_8c,(uint)piStack_8,uStack_10);
                  (**(code **)(iVar7 + 0x4c))();
                  piVar13 = piStack_c;
                }
              }
            }
          }
          iStack_6c = *piVar13;
          DAT_00808004 = uStack_58;
          (**(code **)(iStack_6c + 0x4c))();
          iStack_68 = *piStack_8;
          (**(code **)(iStack_68 + 0x4c))();
          goto LAB_0047327e;
        }
      }
    }
    (**(code **)(iVar2 + 0x4c))();
    (**(code **)(iVar7 + 0x4c))();
    goto LAB_0047327e;
  }
  bVar6 = (byte)(uStack_54._2_2_ >> 4);
  uVar11 = iVar10 << (bVar6 & 0x1f);
  uStack_70 = CONCAT22(DAT_00808004,(short)uStack_70);
  DAT_00808004 = (ushort)(this[0xd] == 4);
  uStack_8c = (ushort *)((int)uStack_8c + (uVar5 << (bVar6 & 0x1f)) + (int)puStack_88 * uVar8);
  sVar9 = (short)_uStack_58;
  if (sVar9 == 8) {
    if (unaff_retaddr[5] == 0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)(unaff_retaddr[5] + 0x30);
    }
    if (piVar13 == (int *)0x0) {
      if (DAT_0081d35c == 0) {
        FUN_00477b30();
      }
      sVar3 = (short)iStack_98;
      piVar13 = &DAT_0080fb50;
    }
    if (*(short *)((int)piVar13 + 0x9406) != 0) {
      (**(code **)(*piVar13 + 8))();
      sVar3 = (short)iStack_98;
    }
    DAT_00825360 = piVar13 + 1;
    DAT_0081d358 = piVar13 + 0x401;
    DAT_00825364 = piVar13 + 0x2401;
    sVar9 = (short)_uStack_58;
  }
  if (param_3 == (int *)0x0) {
    if (param_5 == 0) {
      if (param_4 == 0xffffffff) {
        sVar3 = (**(code **)(iStack_64 + 0x8c))();
        if ((sVar3 == 0) && (sVar3 = (**(code **)(iStack_60 + 0x8c))(), sVar3 == 0)) {
          if ((DAT_0080a4f8 == 0) || ((((uint)uStack_8c & 7) != 0 || (((uint)puStack_90 & 7) != 0)))
             ) {
            FUN_0049bd30((undefined4 *)puStack_90,(undefined4 *)uStack_8c,(int)(short)iStack_98,
                         uVar11,iStack_94 - uVar11,(int)puStack_88 - uVar11);
          }
          else {
            FUN_0049c220((undefined4 *)puStack_90,(undefined4 *)uStack_8c,(int)(short)iStack_98,
                         uVar11,iStack_94 - uVar11,(int)puStack_88 - uVar11);
          }
        }
        else {
          FUN_0049a8c0((undefined4 *)puStack_90,(undefined4 *)uStack_8c,(int)(short)iStack_98,
                       (ushort)iStack_74,iStack_94 - uVar11,(int)puStack_88 - uVar11,
                       (short)_uStack_58);
        }
      }
      else if (sVar9 == 8) {
        FUN_0049a9e0((char *)puStack_90,(char *)uStack_8c,(int)sVar3,(int)(short)(ushort)iStack_74,
                     iStack_94 - uVar11,(int)puStack_88 - uVar11,(char)param_4);
      }
      else if (sVar9 == 0x10) {
        FUN_0049aa30((short *)puStack_90,(short *)uStack_8c,(int)sVar3,(int)(short)(ushort)iStack_74
                     ,iStack_94 - uVar11,(int)puStack_88 - uVar11,(short)param_4);
      }
      else if (sVar9 == 0x20) {
        FUN_0049aa90((int *)puStack_90,(int *)uStack_8c,(int)sVar3,(int)(short)(ushort)iStack_74,
                     iStack_94 - uVar11,(int)puStack_88 - uVar11,param_4);
      }
    }
    else if (sVar9 == 8) {
      FUN_0049aaf0((byte *)puStack_90,(byte *)uStack_8c,(int)sVar3,uVar11,iStack_94 - uVar11,
                   (int)puStack_88 - uVar11,param_6,param_4);
    }
    else if (sVar9 == 0x10) {
      if (DAT_00808004 == 0) {
        FUN_0049ac20(puStack_90,uStack_8c,(int)sVar3,uVar11,iStack_94 - uVar11,
                     (int)puStack_88 - uVar11,param_6,param_4);
      }
      else {
        FUN_0049ad30(puStack_90,uStack_8c,(int)sVar3,uVar11,iStack_94 - uVar11,
                     (int)puStack_88 - uVar11,param_6,param_4);
      }
    }
    else if (sVar9 == 0x20) {
      FUN_0049ae40((byte *)puStack_90,(byte *)uStack_8c,(int)sVar3,uVar11,iStack_94 - uVar11,
                   (int)puStack_88 - uVar11,param_6,param_4);
    }
  }
  else {
    iVar7 = *param_3;
    puVar17 = (uint *)0x0;
    (**(code **)(iVar7 + 0x48))();
    puVar16 = &stack0xffffff54;
    (**(code **)(iVar7 + 100))(&stack0xffffff58,(int)&uStack_54 + 2,&uStack_54,&iStack_74);
    sVar3 = (short)unaff_EDI;
    if ((short)puStack_88 == 4) {
      if ((short)uStack_70 == 8) {
        FUN_0049b660((byte *)unaff_EBP,(byte *)unaff_EBX,puVar17,(int)sVar3,(int)(short)uStack_8c,
                     0x1c,unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(uint)piStack_8);
        (**(code **)(iVar7 + 0x4c))();
      }
      else if ((short)uStack_70 == 0x10) {
        if (DAT_00808004 == 0) {
          FUN_0049b830(unaff_EBP,(ushort *)unaff_EBX,puVar17,(int)sVar3,(int)(short)uStack_8c,0x1c,
                       unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(uint)piStack_8);
          (**(code **)(iVar7 + 0x4c))();
        }
        else {
          FUN_0049b9d0(unaff_EBP,(ushort *)unaff_EBX,puVar17,(int)sVar3,(int)(short)uStack_8c,0x1c,
                       unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(uint)piStack_8);
          (**(code **)(iVar7 + 0x4c))();
        }
      }
      else {
        if ((short)uStack_70 != 0x20) goto LAB_004726d1;
        FUN_0049bb70((byte *)unaff_EBP,unaff_EBX,puVar17,(int)sVar3,(int)(short)uStack_8c,0x1c,
                     unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(int)piStack_8);
        (**(code **)(iVar7 + 0x4c))();
      }
    }
    else if ((short)uStack_70 == 8) {
      if ((short)piStack_4 == 0) {
        FUN_0049c8d0((char *)unaff_EBP,(char *)unaff_EBX,puVar17,(int)sVar3,(int)(short)uStack_8c,
                     0x1f,unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(int)piStack_8);
        (**(code **)(iVar7 + 0x4c))();
      }
      else {
        FUN_0049af60((byte *)unaff_EBP,(byte *)unaff_EBX,puVar17,(uint *)(int)sVar3,
                     (int)(short)uStack_8c,0x1f,unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,
                     (uint)unaff_retaddr,(uint)piStack_8);
LAB_004726d1:
        (**(code **)(iVar7 + 0x4c))();
      }
    }
    else if ((short)uStack_70 == 0x10) {
      if ((short)piStack_4 == 0) {
        FUN_0049c9c0((short *)unaff_EBP,(short *)unaff_EBX,puVar17,(int)sVar3,(int)(short)uStack_8c,
                     0x1f,unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(int)piStack_8);
        (**(code **)(iVar7 + 0x4c))();
      }
      else if (DAT_00808004 == 0) {
        FUN_0049b140(unaff_EBP,(ushort *)unaff_EBX,puVar17,(uint *)(int)sVar3,(int)(short)uStack_8c,
                     0x1f,unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(uint)unaff_retaddr,
                     (uint)piStack_8);
        (**(code **)(iVar7 + 0x4c))();
      }
      else {
        FUN_0049b2e0(unaff_EBP,(ushort *)unaff_EBX,puVar17,(uint *)(int)sVar3,(int)(short)uStack_8c,
                     0x1f,unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(uint)unaff_retaddr,
                     (uint)piStack_8);
        (**(code **)(iVar7 + 0x4c))();
      }
    }
    else {
      if ((short)uStack_70 != 0x20) goto LAB_004726d1;
      if ((short)piStack_4 == 0) {
        FUN_0049cac0((int *)unaff_EBP,(int *)unaff_EBX,puVar17,(int)sVar3,(int)(short)uStack_8c,0x1f
                     ,unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(int)piStack_8);
        (**(code **)(iVar7 + 0x4c))();
      }
      else {
        FUN_0049b490((byte *)unaff_EBP,unaff_EBX,puVar17,(int)sVar3,(int)(short)uStack_8c,0x1f,
                     unaff_ESI - uVar11,iStack_a0 - uVar11,(int)puVar16,(uint)unaff_retaddr,
                     (int)piStack_8);
        (**(code **)(iVar7 + 0x4c))();
      }
    }
  }
  DAT_00808004 = uStack_70._2_2_;
LAB_0047327e:
  (**(code **)(iStack_64 + 0x4c))();
  (**(code **)(iStack_60 + 0x4c))();
  return;
}


