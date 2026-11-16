
/* ==== FUN_1020_001c @ 1020:001c ==== 
 * signature: undefined __stdcall16far FUN_1020_001c(void)
 * body: 1020:001c-1020:0066;1020:0068-1020:0162;1020:0164-1020:0500
 */

undefined4 __stdcall16far FUN_1020_001c(ulong param_1,undefined4 param_2)

{
  ulong uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  uint uVar15;
  code *pcVar13;
  ulong uVar14;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  uVar1 = param_1;
  DAT_1060_08de = 1;
  param_1 = param_1 & 0x7fffffff;
  iVar2 = FUN_1020_0502(0x1060);
  uVar4 = (undefined2)param_1;
  if ((iVar2 == 0) || ((uVar1 & 2) != 0)) {
    local_8 = Ordinal_620();
  }
  else {
    if ((uVar1 & 4) != 0) {
      FUN_1020_09c8((int)param_2,param_2._2_2_);
    }
    DAT_1060_08de = 2;
    FUN_1020_0866();
    uVar6 = param_1._2_2_;
    uVar12 = param_2;
    local_8 = Ordinal_620();
    FUN_1020_0866(0,uVar4,uVar6,uVar12);
    DAT_1060_08de = 1;
    if (local_8 == 0) {
LAB_1020_04dd:
      if (((byte)param_1 & 4) != 0) {
        FUN_1020_09fa((int)param_2,param_2._2_2_);
      }
    }
    else {
      local_8 = Ordinal_620(0x1070,2,0x8000,(int)param_2,param_2._2_2_);
      if (local_8 == 0) {
        uVar3 = GETDC();
        GETDEVICECAPS(0x1070,0x26);
        iVar2 = GETDEVICECAPS(0x1070,0xe);
        uVar11 = uVar3;
        local_e = GETDEVICECAPS(0x1070,0xc);
        local_e = local_e * iVar2;
        uVar9 = uVar3;
        local_12 = GETDEVICECAPS(0x1070,8);
        uVar4 = uVar3;
        local_10 = GETDEVICECAPS(0x1070,10);
        uVar10 = 0;
        RELEASEDC(0x1070,uVar3);
        if ((param_2._2_2_ == 0 && (int)param_2 == 0) || ((*(uint *)((int)param_2 + 0x2a) & 4) == 0)
           ) {
LAB_1020_0173:
          local_16 = 0x1c;
          local_14 = 0x1060;
          local_1c = GETSTOCKOBJECT(0x1070,4,uVar10,uVar4,uVar9,uVar11);
          local_22 = DAT_1060_08d6;
          local_20 = 0;
          local_1e = Ordinal_389(0x1070,0,0,0,0x660002,0,0);
          local_1a = 0;
          local_2c = 0x100b;
          local_2a = 0xd0;
          local_28 = 0x1070;
          local_24 = 0;
          local_26 = 0;
          REGISTERCLASS(0x1070,&local_2c);
          uVar4 = 0;
          local_a = CREATEWINDOWEX(0x1070,0,DAT_1060_08d6,0,0x27102710,0,0,0x9000,0x1c,0x1060,0x1c,
                                   0x1060);
          if (local_a != 0) {
            Ordinal_609(0x1070,local_a,uVar4);
            SETCURSOR(0x1070,local_1e);
            uVar4 = GETDESKTOPWINDOW(0x1070);
            LOCKWINDOWUPDATE(0x1070,uVar4);
            uVar9 = 0x1028;
            FUN_1028_0c68();
            if (((DAT_1060_08ee == 0) && (local_e == 8)) && (iVar2 = FUN_1020_0b5a(), iVar2 != 0)) {
              DAT_1060_067a = 0x94;
              DAT_1060_067e = 0x1c0000;
              DAT_1060_06be = 8;
              DAT_1060_06c2 = 0x280;
              DAT_1060_06c6 = 0x1e0;
              WRITEPRIVATEPROFILESTRING(0x1028,0x4a,0x1060,0x62,0x1060,0x56,0x1060,0x3c);
              Ordinal_620();
              uVar4 = 0x1060;
              uVar9 = 0x1070;
              WRITEPRIVATEPROFILESTRING();
            }
            if (DAT_1060_08ee == 0) {
              FUN_1020_0884(8,1,uVar4);
              FUN_1020_0884(0x13,1);
            }
            FUN_1020_0866(1);
            local_8 = Ordinal_620(uVar9,(int)uVar1,param_1._2_2_ | 0x8000,(int)param_2,param_2._2_2_
                                 );
            iVar5 = GETDC(0x1070,0);
            local_4 = iVar5;
            uVar6 = GETDEVICECAPS(0x1070,0x26);
            iVar8 = local_4;
            iVar7 = GETDEVICECAPS();
            iVar2 = local_4;
            local_c = GETDEVICECAPS(0x1070,0xc);
            local_c = local_c * iVar7;
            uVar15 = 0;
            RELEASEDC(0x1070,local_4);
            if (((uVar6 & 0x100) != 0) && (local_c != 8)) {
              local_8 = 1;
            }
            if (local_8 != 0) {
              DAT_1060_070e = 0x94;
              DAT_1060_0712 = 0x3c0000;
              DAT_1060_0752 = (long)local_e;
              DAT_1060_0756 = (long)local_12;
              DAT_1060_075a = (long)local_10;
              DAT_1060_075e = 0;
              Ordinal_620(0x1070,4,0xc000,0x6ea,0x1060,uVar15,iVar2,iVar8,iVar5);
            }
            pcVar13 = (code *)((ulong)uVar15 << 0x10);
            uVar4 = 0x1070;
            FUN_1020_0866(0);
            if (((DAT_1060_08ee == 0) && (local_8 == 0)) &&
               ((param_2._2_2_ == 0 && (int)param_2 == 0 || ((uVar1 & 1) != 0)))) {
              pcVar13 = (code *)((ulong)pcVar13 & 0xffff0000);
              uVar9 = GETDC(0x1070,0);
              uVar4 = 0;
              SETCURSOR(0x1070,0);
              DEATH(0x1070,uVar9);
              RESURRECTION(0x1070,0,0,0,0,0);
              RELEASEDC(0x1070,uVar9);
            }
            uVar9 = (undefined2)((ulong)pcVar13 >> 0x10);
            if (DAT_1060_08ee == 0) {
              if (((param_2._2_2_ == 0 && (int)param_2 == 0) && ((uVar1 & 4) != 0)) ||
                 (local_8 != 0)) {
LAB_1020_03dd:
                uVar14 = (ulong)pcVar13 & 0xffff0000;
              }
              else {
                if (local_c < 9) {
                  pcVar13 = GETVERSION;
                  iVar2 = GETSYSTEMMETRICS(uVar4,0,0x1070);
                  uVar9 = (undefined2)((ulong)pcVar13 >> 0x10);
                  if (0x27f < iVar2) goto LAB_1020_03dd;
                }
                uVar14 = CONCAT22(uVar9,1);
              }
              FUN_1020_0aea(uVar14);
            }
            uVar4 = 0x3ed;
            LOCKWINDOWUPDATE(0x1070,0);
            if (local_a != 0) {
              DESTROYWINDOW(0x1070,local_a);
              uVar4 = 0x1060;
              UNREGISTERCLASS(0x1070,DAT_1060_08d6,0x1c);
            }
            if ((uVar1 & 4) == 0) {
              SYSTEMPARAMETERSINFO();
            }
            if ((uVar1 & 4) == 0) {
              uVar9 = 0x1058;
              iVar2 = FINDWINDOW(0x1070,10,0x1058,10);
              if (iVar2 == 0) {
                POSTMESSAGE(0x1070,0,0,0,0x15);
              }
              else {
                GETDESKTOPWINDOW(0x1070,uVar9,uVar4);
                iVar8 = GETWINDOW(0x1070,5);
                iVar7 = iVar2;
                local_4 = iVar8;
                iVar5 = local_a;
                while (local_a = iVar7, iVar8 != 0) {
                  if (iVar2 != iVar8) {
                    POSTMESSAGE();
                  }
                  iVar8 = GETWINDOW(0x1070,2);
                  iVar7 = local_a;
                  iVar5 = local_a;
                }
                param_1 = param_1 | 4;
                local_a = iVar5;
              }
            }
            if (((param_1 & 4) == 0) || (param_2._2_2_ == 0 && (int)param_2 == 0)) {
              SYSTEMPARAMETERSINFO();
            }
            if (local_8 == 0) goto LAB_1020_04dd;
            goto LAB_1020_04ee;
          }
LAB_1020_013b:
          local_8._0_2_ = -1;
        }
        else {
          if (*(int *)((int)param_2 + 0x68) == local_e) goto LAB_1020_013b;
          if (((4 < local_e) || (*(int *)((int)param_2 + 0x68) == local_e)) &&
             ((local_e < 5 || (4 < *(int *)((int)param_2 + 0x68))))) goto LAB_1020_0173;
          local_8._0_2_ = 1;
        }
        local_8._2_2_ = (int)local_8 >> 0xf;
        goto LAB_1020_04fa;
      }
    }
  }
LAB_1020_04ee:
LAB_1020_04fa:
  DAT_1060_08de = 0;
  return CONCAT22(local_8._2_2_,(int)local_8);
}


