
/* ==== FUN_10003aa0 @ 10003aa0 ==== 
 * signature: undefined __thiscall FUN_10003aa0(void * this, short * param_1, uint param_2, undefined4 * param_3, undefined4 param_4)
 * body: 10003aa0-1000455a
 */

void __thiscall
FUN_10003aa0(void *this,short *param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  HLOCAL hMem;
  undefined4 uVar3;
  undefined4 uVar4;
  HANDLE hHandle;
  short sVar5;
  uint uVar6;
  int *piVar7;
  DWORD DVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  short *psVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_6e;
  undefined4 local_6c;
  uint local_68;
  int local_64;
  CHAR local_60 [52];
  CHAR local_2c [20];
  undefined4 local_18;
  
  local_78 = (void *)0x0;
  sVar5 = *param_1;
  if (sVar5 != 0x4841) {
    if (sVar5 != 0x484a) {
      if (sVar5 != 0x484b) {
        return;
      }
      iVar14 = *(int *)(param_1 + 6);
      switch(iVar14) {
      case 3:
        if (param_1[5] != 0x6c) {
          return;
        }
        if ((*(int *)((int)this + 0x28) == 0) && (*(int *)(param_1 + 8) == 1)) {
          return;
        }
        if (*(int *)((int)this + 8) == 0) {
          uVar6 = FUN_10002550(this,*(int *)(param_1 + 10));
          if (uVar6 != 0xffffffff) {
            return;
          }
          FUN_100015f0((int)this);
          *(undefined4 *)((int)this + 0x7060) = *(undefined4 *)(param_1 + 0x30);
          FUN_10001fe0((int)this);
          local_7c = FUN_10001fe0((int)this);
          if (local_7c != 0xffffffff) {
            if (*(int *)(param_1 + 8) == 0) {
              iVar14 = local_7c * 0x70;
              puVar9 = LocalAlloc(0,0x400);
              *(undefined4 **)((int)this + iVar14 + 0x9c) = puVar9;
              if (puVar9 == (undefined4 *)0x0) {
                param_1[8] = 1;
                param_1[9] = 0;
              }
              else {
                for (iVar14 = 0x100; iVar14 != 0; iVar14 = iVar14 + -1) {
                  *puVar9 = 0;
                  puVar9 = puVar9 + 1;
                }
              }
            }
            iVar14 = local_7c * 0x70;
            lstrcpyA((LPSTR)(iVar14 + 0x44 + (int)this),(LPCSTR)(param_1 + 0x26));
            lstrcpyA((LPSTR)((int)this + iVar14 + 0x58),(LPCSTR)(param_1 + 0xc));
            uVar10 = *(undefined4 *)(param_1 + 8);
            psVar15 = param_1 + 0x32;
            *(undefined4 *)((int)this + iVar14 + 0x94) = 1;
            sVar5 = *psVar15;
            *(undefined4 *)((int)this + iVar14 + 0x90) = uVar10;
            if (sVar5 == 0) {
              psVar15 = (short *)((int)this + 0x71b8);
            }
            uVar10 = *(undefined4 *)(psVar15 + 2);
            *(undefined4 *)((int)this + iVar14 + 0xa0) = *(undefined4 *)psVar15;
            uVar4 = *(undefined4 *)(psVar15 + 4);
            *(undefined4 *)((int)this + iVar14 + 0xa4) = uVar10;
            uVar10 = *(undefined4 *)(psVar15 + 6);
            *(undefined4 *)((int)this + iVar14 + 0xa8) = uVar4;
            uVar4 = *(undefined4 *)(param_1 + 10);
            *(undefined4 *)((int)this + iVar14 + 0xac) = uVar10;
            *(undefined4 *)((int)this + iVar14 + 0x40) = uVar4;
            if ((*(int *)((int)this + 0x7128) == 0) ||
               (*(int *)(param_1 + 0x3a) != *(int *)((int)this + 0x71e8))) {
              *(undefined4 *)((int)this + iVar14 + 0x98) = 0;
            }
            else {
              *(undefined4 *)((int)this + iVar14 + 0x98) = 1;
              *(uint *)((int)this + 0x7040) = local_7c;
              SetEvent(*(HANDLE *)((int)this + 0x7128));
            }
            FUN_10002020(this,local_7c,(undefined4 *)(param_1 + 6),0x58);
          }
          FUN_10001600((int)this);
          return;
        }
        if (param_1[4] == *(short *)((int)this + 0x71de)) {
          return;
        }
        FUN_100015f0((int)this);
        if (((*(uint *)((int)this + 0x7060) <= *(uint *)((int)this + 0x705c)) &&
            (*(int *)(param_1 + 10) == 0)) &&
           (local_7c = FUN_10001fe0((int)this), local_7c != 0xffffffff)) {
          if (*(int *)(param_1 + 8) == 0) {
            iVar14 = local_7c * 0x70;
            puVar9 = LocalAlloc(0,0x400);
            *(undefined4 **)((int)this + iVar14 + 0x9c) = puVar9;
            if (puVar9 == (undefined4 *)0x0) {
              param_1[8] = 1;
              param_1[9] = 0;
            }
            else {
              for (iVar14 = 0x100; iVar14 != 0; iVar14 = iVar14 + -1) {
                *puVar9 = 0;
                puVar9 = puVar9 + 1;
              }
            }
          }
          iVar14 = *(int *)((int)this + 0x7060) + 1;
          *(int *)((int)this + 0x7060) = iVar14;
          *(int *)(param_1 + 0x30) = iVar14;
          iVar14 = local_7c * 0x70;
          *(undefined4 *)(iVar14 + 0x40 + (int)this) = *(undefined4 *)((int)this + 0x24);
          *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
          lstrcpyA((LPSTR)(iVar14 + 0x44 + (int)this),(LPCSTR)(param_1 + 0x26));
          lstrcpyA((LPSTR)((int)this + iVar14 + 0x58),(LPCSTR)(param_1 + 0xc));
          uVar10 = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)((int)this + iVar14 + 0x94) = 1;
          uVar4 = *param_3;
          uVar3 = param_3[1];
          *(undefined4 *)((int)this + iVar14 + 0x90) = uVar10;
          *(undefined4 *)((int)this + iVar14 + 0x98) = 0;
          *(undefined4 *)((int)this + iVar14 + 0xa0) = uVar4;
          uVar10 = param_3[2];
          *(undefined4 *)((int)this + iVar14 + 0xa4) = uVar3;
          uVar4 = param_3[3];
          *(undefined4 *)((int)this + iVar14 + 0xa8) = uVar10;
          uVar10 = *param_3;
          *(undefined4 *)((int)this + iVar14 + 0xac) = uVar4;
          uVar4 = param_3[1];
          *(undefined4 *)(param_1 + 0x32) = uVar10;
          uVar10 = param_3[2];
          *(undefined4 *)(param_1 + 0x34) = uVar4;
          uVar4 = param_3[3];
          *(undefined4 *)(param_1 + 0x36) = uVar10;
          *(undefined4 *)(param_1 + 0x38) = uVar4;
          *(undefined4 *)(param_1 + 10) = *(undefined4 *)((int)this + iVar14 + 0x40);
          *(short *)((int)this + 0x71de) = param_1[4];
          sVar5 = FUN_10001120((int)this);
          param_1[4] = sVar5;
          psVar15 = param_1;
          puVar9 = &local_78;
          for (iVar14 = 0x1e; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar9 = *(undefined4 *)psVar15;
            psVar15 = psVar15 + 2;
            puVar9 = puVar9 + 1;
          }
          FUN_10002090(this,&local_78);
          FUN_10002020(this,local_7c,(undefined4 *)(param_1 + 6),0x58);
        }
        FUN_10001600((int)this);
        return;
      default:
        return;
      case 5:
      case 0x20:
        if (param_1[5] != 8) {
          return;
        }
        FUN_100015f0((int)this);
        local_7c = FUN_10002550(this,*(int *)(param_1 + 8));
        if (local_7c != 0xffffffff) {
          if (*(int *)((int)this + 8) != 0) {
            psVar15 = param_1;
            puVar9 = &local_78;
            for (iVar14 = 5; iVar14 != 0; iVar14 = iVar14 + -1) {
              *puVar9 = *(undefined4 *)psVar15;
              psVar15 = psVar15 + 2;
              puVar9 = puVar9 + 1;
            }
            FUN_10002090(this,&local_78);
          }
          uVar6 = local_7c;
          *(int *)((int)this + 0x7060) = *(int *)((int)this + 0x7060) + -1;
          if (*(int *)((int)this + local_7c * 0x70 + 0x98) != 0) {
            CloseHandle(*(HANDLE *)((int)this + local_7c * 0x70 + 0x8c));
            FUN_100053b0(*(int *)((int)this + uVar6 * 0x70 + 0x40));
          }
          *(undefined4 *)((int)this + uVar6 * 0x70 + 0x94) = 0;
          hMem = *(HLOCAL *)((int)this + uVar6 * 0x70 + 0x9c);
          if (hMem != (HLOCAL)0x0) {
            LocalFree(hMem);
          }
          FUN_10002020(this,local_7c,(undefined4 *)(param_1 + 6),8);
          if (*(int *)(param_1 + 6) == 5) {
            piVar7 = (int *)((int)this + 0x9c);
            iVar14 = 0x100;
            do {
              if (((piVar7[-2] == 1) && (piVar7[-3] == 0)) && (*piVar7 != 0)) {
                uVar6 = 0;
                piVar18 = (int *)*piVar7;
                do {
                  if (*piVar18 == *(int *)(param_1 + 8)) {
                    *(undefined4 *)(*piVar7 + uVar6 * 4) = 0;
                    break;
                  }
                  piVar18 = piVar18 + 1;
                  uVar6 = uVar6 + 1;
                } while (uVar6 < 0x100);
              }
              piVar7 = piVar7 + 0x1c;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        FUN_10001600((int)this);
        return;
      case 7:
      case 0x21:
      case 0x29:
        if (param_1[5] != 0xc) {
          return;
        }
        FUN_100015f0((int)this);
        local_78 = (void *)FUN_10002550(this,*(int *)(param_1 + 8));
        uVar6 = FUN_10002550(this,*(int *)(param_1 + 10));
        if ((((local_78 != (void *)0xffffffff) &&
             (*(int *)((int)this + (int)local_78 * 0x70 + 0x90) != 1)) && (uVar6 != 0xffffffff)) &&
           (*(int *)((int)this + uVar6 * 0x70 + 0x90) != 0)) {
          if ((iVar14 == 7) || (iVar14 == 0x29)) {
            uVar16 = 0;
            piVar7 = *(int **)((int)this + (int)local_78 * 0x70 + 0x9c);
            do {
              if (*piVar7 == 0) {
                *(undefined4 *)(*(int *)((int)this + (int)local_78 * 0x70 + 0x9c) + uVar16 * 4) =
                     *(undefined4 *)((int)this + uVar6 * 0x70 + 0x40);
                break;
              }
              piVar7 = piVar7 + 1;
              uVar16 = uVar16 + 1;
            } while (uVar16 < 0x100);
          }
          else {
            piVar7 = *(int **)((int)this + (int)local_78 * 0x70 + 0x9c);
            iVar12 = *(int *)((int)this + uVar6 * 0x70 + 0x40);
            iVar11 = 0x100;
            do {
              if (*piVar7 == iVar12) {
                *piVar7 = 0;
              }
              piVar7 = piVar7 + 1;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          if ((iVar14 != 0x29) &&
             (FUN_10002020(this,(int)local_78,(undefined4 *)(param_1 + 6),0xc),
             *(int *)((int)this + 8) != 0)) {
            FUN_10002090(this,param_1);
          }
        }
        FUN_10001600((int)this);
        return;
      case 9:
        iVar14 = *(int *)(param_1 + 8);
        if (*(int *)((int)this + 8) == 0) {
          return;
        }
        FUN_100015f0((int)this);
        uVar6 = FUN_10002550(this,iVar14);
        if (uVar6 != 0xffffffff) {
          local_6c = 0xf;
          local_74 = 0;
          local_72 = 0;
          iVar12 = uVar6 * 0x70;
          local_78 = (void *)CONCAT22(local_78._2_2_,0x484b);
          local_68 = *(undefined4 *)(iVar12 + 0x90 + (int)this);
          local_18 = *(undefined4 *)((int)this + 0x7060);
          local_6e = 0x6c;
          local_64 = iVar14;
          lstrcpyA(local_2c,(LPCSTR)(iVar12 + 0x44 + (int)this));
          lstrcpyA(local_60,(LPCSTR)((int)this + iVar12 + 0x58));
          param_2 = 0x78;
          FUN_10005890(*(undefined4 *)((int)this + 0x71a4),param_3,param_4,&local_78,(int *)&param_2
                      );
        }
        FUN_10001600((int)this);
        return;
      case 0xc:
        if (param_1[5] != 8) {
          return;
        }
        iVar14 = *(int *)((int)this + 0xc);
        if (*(int *)(param_1 + 8) != iVar14) {
          local_7c = 0x14;
          puVar9 = &local_78;
          for (iVar14 = 5; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar9 = *(undefined4 *)param_1;
            param_1 = param_1 + 2;
            puVar9 = puVar9 + 1;
          }
          FUN_10005890(*(undefined4 *)((int)this + 0x71a4),param_3,param_4,&local_78,
                       (int *)&local_7c);
          return;
        }
        DVar8 = GetTickCount();
        *(DWORD *)((int)this + 0x7124) = DVar8 - iVar14 >> 1;
        *(undefined4 *)((int)this + 0xc) = 0;
        return;
      case 0xf:
        goto switchD_10003ba8_caseD_f;
      case 0x10:
        if (param_1[5] != 0x80) {
          return;
        }
        psVar15 = param_1 + 8;
        puVar9 = (undefined4 *)((int)this + 0x7044);
        for (iVar14 = 0x1f; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar9 = *(undefined4 *)psVar15;
          psVar15 = psVar15 + 2;
          puVar9 = puVar9 + 1;
        }
        return;
      case 0x23:
        if (param_1[5] != 8) {
          return;
        }
        if ((*(int *)((int)this + 8) != 0) && (*(int *)(param_1 + 8) != *(int *)((int)this + 0x28)))
        {
          FUN_10002090(this,param_1);
        }
        *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 8);
        return;
      case 0x25:
        if (*(int *)((int)this + 8) == 0) {
          return;
        }
        local_6c = 0x26;
        local_68 = 1;
        local_78 = (void *)0x484b;
        local_18 = *(undefined4 *)((int)this + 0x7060);
        piVar7 = (int *)((int)this + 0x94);
        local_74 = 0;
        local_72 = 0;
        local_6e = 0x6c;
        iVar14 = 0x100;
        FUN_100015f0((int)this);
        puVar9 = param_3;
        do {
          if ((*piVar7 != 0) && (piVar7[-1] != 0)) {
            local_64 = piVar7[-0x15];
            lstrcpyA(local_2c,(LPCSTR)(piVar7 + -0x14));
            lstrcpyA(local_60,(LPCSTR)(piVar7 + -0xf));
            param_2 = 0x78;
            FUN_10005890(*(undefined4 *)((int)this + 0x71a4),puVar9,param_4,&local_78,
                         (int *)&param_2);
          }
          piVar7 = piVar7 + 0x1c;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
        FUN_10001600((int)this);
        return;
      case 0x26:
        FUN_100015d0((int)this);
        if (*(int *)((int)this + 0x34) == 0) {
          FUN_100015e0((int)this);
          return;
        }
        puVar9 = (undefined4 *)((int)this + 0x7282);
        for (iVar14 = 0x1e; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar9 = *(undefined4 *)param_1;
          param_1 = param_1 + 2;
          puVar9 = puVar9 + 1;
        }
        SetEvent(*(HANDLE *)((int)this + 0x1c));
        FUN_100015e0((int)this);
        hHandle = *(HANDLE *)((int)this + 0x20);
        WaitForSingleObject(hHandle,5000);
        ResetEvent(hHandle);
        return;
      }
    }
    local_78 = (void *)0x1;
  }
  uVar1 = param_1[2];
  uVar2 = param_1[3];
  uVar17 = uVar1 & 0xff;
  param_2 = (uint)(ushort)param_1[5];
  uVar16 = uVar2 & 0xff;
  uVar6 = FUN_10002550(this,uVar17);
  if (((uVar1 & 0xff) == 0) || (uVar6 != 0xffffffff)) {
    FUN_10005000((undefined4 *)(param_1 + 6),param_2,uVar17,uVar16,(int)local_78);
  }
  uVar6 = FUN_10002550(this,uVar16);
  if (((uVar2 & 0xff) != 0) && (uVar6 == 0xffffffff)) {
    local_6c = 9;
    local_74 = 0;
    local_6e = 8;
    local_72 = 0;
    local_78 = (void *)CONCAT22(*(undefined2 *)((int)this + 0x718e),0x484b);
    local_68 = uVar16;
    FUN_10002120(this,&local_78);
  }
  return;
switchD_10003ba8_caseD_f:
  if (param_1[5] != 0x6c) {
    return;
  }
  FUN_100015f0((int)this);
  uVar6 = FUN_10002550(this,*(int *)(param_1 + 10));
  if (uVar6 == 0xffffffff) {
    if (*(int *)((int)this + 8) == 0) {
      uVar6 = FUN_10001fe0((int)this);
      if (uVar6 == 0xffffffff) goto LAB_100043c0;
      if (*(int *)(param_1 + 8) == 0) {
        puVar9 = LocalAlloc(0,0x400);
        *(undefined4 **)((int)this + uVar6 * 0x70 + 0x9c) = puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          param_1[8] = 1;
          param_1[9] = 0;
        }
        else {
          for (iVar14 = 0x100; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
        }
      }
      local_78 = (void *)(uVar6 * 0x70 + (int)this);
      lstrcpyA((LPSTR)((int)local_78 + 0x44),(LPCSTR)(param_1 + 0x26));
      lstrcpyA((LPSTR)((int)local_78 + 0x58),(LPCSTR)(param_1 + 0xc));
      uVar10 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)((int)local_78 + 0x94) = 1;
      uVar4 = *param_3;
      *(undefined4 *)((int)local_78 + 0x90) = uVar10;
      *(undefined4 *)((int)local_78 + 0x98) = 0;
      uVar10 = param_3[1];
      *(undefined4 *)((int)local_78 + 0xa0) = uVar4;
      uVar4 = param_3[2];
      *(undefined4 *)((int)local_78 + 0xa4) = uVar10;
      uVar10 = param_3[3];
      uVar3 = *(undefined4 *)(param_1 + 10);
      *(undefined4 *)((int)local_78 + 0xa8) = uVar4;
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)((int)local_78 + 0xac) = uVar10;
      *(undefined4 *)((int)local_78 + 0x40) = uVar3;
      *(undefined4 *)((int)this + 0x7060) = uVar4;
    }
  }
  else {
    iVar14 = uVar6 * 0x70;
    if (*(int *)(iVar14 + 0x90 + (int)this) == *(int *)(param_1 + 8)) {
      lstrcpynA((LPSTR)((int)this + iVar14 + 0x44),(LPCSTR)(param_1 + 0x26),0x14);
      lstrcpynA((LPSTR)((int)this + iVar14 + 0x58),(LPCSTR)(param_1 + 0xc),0x34);
      *(undefined4 *)((int)this + 0x7060) = *(undefined4 *)(param_1 + 0x30);
    }
  }
  if (uVar6 != 0xffffffff) {
    if (param_1[0x32] == 0) {
      pvVar13 = (void *)(uVar6 * 0x70 + (int)this);
      *(undefined4 *)((int)pvVar13 + 0xa0) = *(undefined4 *)((int)this + 0x71b8);
      *(undefined4 *)((int)pvVar13 + 0xa4) = *(undefined4 *)((int)this + 0x71bc);
      *(undefined4 *)((int)pvVar13 + 0xa8) = *(undefined4 *)((int)this + 0x71c0);
      uVar10 = *(undefined4 *)((int)this + 0x71c4);
    }
    else {
      uVar10 = *(undefined4 *)(param_1 + 0x34);
      uVar4 = *(undefined4 *)(param_1 + 0x36);
      pvVar13 = (void *)(uVar6 * 0x70 + (int)this);
      *(undefined4 *)((int)pvVar13 + 0xa0) = *(undefined4 *)(param_1 + 0x32);
      *(undefined4 *)((int)pvVar13 + 0xa4) = uVar10;
      *(undefined4 *)((int)pvVar13 + 0xa8) = uVar4;
      uVar10 = *(undefined4 *)(param_1 + 0x38);
    }
    *(undefined4 *)((int)pvVar13 + 0xac) = uVar10;
  }
LAB_100043c0:
  FUN_10001600((int)this);
  return;
}


