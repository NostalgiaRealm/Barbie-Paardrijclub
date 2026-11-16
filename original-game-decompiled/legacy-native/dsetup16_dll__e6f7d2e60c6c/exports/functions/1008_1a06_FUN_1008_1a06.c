
/* ==== FUN_1008_1a06 @ 1008:1a06 ==== 
 * signature: undefined __cdecl16far FUN_1008_1a06(void)
 * body: 1008:1a06-1008:1b30;1008:1b32-1008:1d07
 */

undefined2 __cdecl16far
FUN_1008_1a06(undefined4 param_1,undefined2 param_2,undefined2 param_3,ulong param_4,int param_5,
             int param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_412 [1024];
  undefined1 local_12 [4];
  undefined2 local_e;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  if (param_6 != 0 || param_5 != 0) {
    do {
      uVar3 = 0x1010;
      FUN_1010_0039(unaff_CS,0,0,0,0,0,0,0);
      iVar2 = FUN_1008_144c(param_5,param_6);
      if (iVar2 == param_7) {
        uVar9 = (undefined2)((ulong)param_1 >> 0x10);
        uVar3 = 0x1030;
        uVar6 = uVar9;
        iVar2 = LSTRCMPI();
        if (iVar2 == 0) {
          FUN_1008_0740(param_5,param_6,uVar6);
        }
        uVar6 = param_3;
        if ((param_4 & 0x20000000) == 0) {
          uVar3 = GLOBALADDATOM(0x1030,param_2);
          *(undefined2 *)(param_5 + 0x240) = uVar3;
        }
        else {
          iVar2 = FUN_1008_26f2();
          if (iVar2 == 0) goto LAB_1008_1ceb;
          uVar3 = GLOBALADDATOM(0x1030,param_2);
          *(undefined2 *)(param_5 + 0x240) = uVar3;
          LSTRCPY();
        }
        *(byte *)(param_5 + 0x231) = *(byte *)(param_5 + 0x231) | 2;
        uVar3 = uVar9;
        iVar2 = LSTRCMPI();
        if (iVar2 == 0) {
          local_6 = FUN_1008_07d8(param_5,param_6,local_12);
          local_4 = Ordinal_300(0x1030,param_5,param_6,uVar3,uVar6);
          if (local_6 != 0) {
            FUN_1008_0876(param_5,param_6,local_12._0_2_,local_12._2_2_,local_412);
          }
        }
        else {
          local_4 = Ordinal_300(0x1030,param_5,param_6,uVar3,uVar6);
        }
        uVar3 = 0x1030;
        if ((local_4 == 0) && (*(long *)(param_5 + 0x234) != 0)) {
          DAT_1020_87e2 = 0;
          DAT_1020_87e6 = 0;
          DAT_1020_6fb0 = param_6;
          uVar10 = 0x1020;
          DAT_1020_6fae = param_5;
          LSTRCPY();
          uVar8 = 0x1020;
          LSTRCPY(0x1030,param_2,param_3,0x76ce);
          uVar7 = 0x1020;
          LSTRCAT();
          uVar6 = 0x1020;
          uVar3 = 0x1030;
          LSTRCAT(0x1030,0x15a,0x1018,0x76ce);
          iVar2 = FUN_1008_0cc2(param_5,param_6,0x6fb2,0x1020,uVar6,uVar7,uVar8,uVar10);
          if ((iVar2 != 0) &&
             (iVar2 = FUN_1008_095e((undefined2 *)&DAT_1020_6fae,0x1020,param_4), iVar2 != 0)) {
            uVar3 = 0x1010;
            FUN_1010_0039(0x1030,0,0,0,0,0,0,0);
            if ((((param_4 & 0x20000000) != 0) ||
                (iVar2 = FUN_1008_1480((undefined2 *)&DAT_1020_6fae,0x1020,(int)param_4,
                                       param_4._2_2_), iVar2 != 0)) && ((param_4 & 0x20000) == 0)) {
              FUN_1010_0039(0x1010,0,0,0,0,0,0,0);
              if (((param_4 & 0x20000000) == 0) && ((DAT_1020_87e2 & 0x200) == 0)) {
                FUN_1008_26a4((undefined2 *)&DAT_1020_6fae,0x1020);
              }
              uVar3 = uVar9;
              uVar4 = LSTRCMPI(0x1010,0x132,0x1018,(int)param_1);
              uVar6 = (undefined2)((ulong)uVar4 >> 0x10);
              if (((int)uVar4 == 0) && ((param_4 & 0x20000000) == 0)) {
                local_a = FUN_1008_1f5e(param_5,param_6,uVar3);
                uVar3 = FUN_1008_1ff8(param_5,param_6,0x6bae,0x1020);
                _local_e = CONCAT22(uVar6,uVar3);
              }
              FUN_1010_0039(0x1030,0,0,0,0,0,0,0);
              Ordinal_508(0x1010,param_2,param_3,1);
              uVar3 = 2;
              iVar2 = param_5;
              iVar5 = param_6;
              Ordinal_308();
              local_8 = 1;
              FUN_1010_0039(0x1030,0,0,0,0,0,iVar2,iVar5,uVar3);
              uVar3 = 0x1030;
              iVar2 = LSTRCMPI(0x1010,0x132,0x1018,(int)param_1);
              if ((iVar2 == 0) && ((param_4 & 0x20000000) == 0)) {
                FUN_1008_21a6(param_5,param_6,0x6bae,0x1020,(int)_local_e,
                              (int)((ulong)_local_e >> 0x10),uVar9);
                FUN_1008_1ede(param_5,param_6,local_a);
              }
            }
          }
        }
      }
LAB_1008_1ceb:
      piVar1 = (int *)(param_5 + 2);
      param_6 = *(int *)(param_5 + 4);
      param_5 = *piVar1;
      unaff_CS = uVar3;
    } while (param_6 != 0 || *piVar1 != 0);
  }
  return local_8;
}


