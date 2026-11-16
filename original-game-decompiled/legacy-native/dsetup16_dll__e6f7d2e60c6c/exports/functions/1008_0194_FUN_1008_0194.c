
/* ==== FUN_1008_0194 @ 1008:0194 ==== 
 * signature: undefined __cdecl16far FUN_1008_0194(void)
 * body: 1008:0194-1008:0260;1008:0262-1008:026e;1008:0270-1008:02ee;1008:02f0-1008:02f4;1008:02f6-1008:0302;1008:0304-1008:03a6;1008:03a8-1008:03da;1008:03dc-1008:0402;1008:0404-1008:048a;1008:048c-1008:0540;1008:0542-1008:063e;1008:0640-1008:064e;1008:0650-1008:0686
 */

int __cdecl16far FUN_1008_0194(undefined4 param_1)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint extraout_DX;
  uint uVar9;
  uint uVar10;
  uint extraout_DX_00;
  uint uVar11;
  uint extraout_DX_01;
  uint extraout_DX_02;
  uint extraout_DX_03;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  undefined2 uVar16;
  undefined2 unaff_CS;
  undefined4 uVar17;
  code *pcVar18;
  undefined2 uVar19;
  undefined4 local_1e;
  int local_16;
  int local_14;
  undefined2 local_4;
  
  local_16 = 0;
  uVar15 = (uint)((ulong)param_1 >> 0x10);
  iVar12 = (int)param_1;
  if (*(int *)(iVar12 + 0x236) != 0 || (long *)*(int *)(iVar12 + 0x234) != (long *)0x0) {
    local_1e = (long *)CONCAT22(*(int *)(iVar12 + 0x236),(long *)*(int *)(iVar12 + 0x234));
    do {
      if (local_16 != 0) {
        return local_16;
      }
      uVar16 = (undefined2)((ulong)local_1e >> 0x10);
      uVar5 = *(undefined2 *)((int)(long *)local_1e + 0x12);
      GLOBALGETATOMNAME(unaff_CS,0x104,0x13fa,0x1020);
      uVar9 = extraout_DX;
      uVar4 = FUN_1000_029a(0x13fa,0x1020,4,0x1018,uVar5);
      uVar10 = uVar9 | uVar4;
      if (uVar10 != 0) {
        uVar5 = FUN_1008_00ca(0x13fa,0x1020);
        lVar2 = ((long *)local_1e)[9];
        _WSPRINTF(0x1000,0x54fe,0x1020,6,0x1018,(int)lVar2,(int)((ulong)lVar2 >> 0x10));
        bVar3 = false;
        uVar11 = extraout_DX_00;
        do {
          do {
            uVar6 = FUN_1000_05de((undefined1 *)&DAT_1020_14fe,0x1020,0x4000,uVar4,uVar9);
            uVar11 = uVar11 | uVar6;
            if (uVar11 == 0) {
              uVar11 = 0;
              goto LAB_1008_02a9;
            }
            pcVar13 = (char *)&DAT_1020_14fe;
            while( true ) {
              cVar1 = *pcVar13;
              local_4 = CONCAT11(cVar1,(undefined1)local_4);
              if ((cVar1 == '\0') || (((cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\n'))))
              break;
              pcVar13 = pcVar13 + 1;
            }
            pcVar14 = pcVar13;
          } while (*pcVar13 != '[');
          while( true ) {
            cVar1 = *pcVar14;
            local_4 = CONCAT11(cVar1,(undefined1)local_4);
            if (((cVar1 == '\0') || (cVar1 == ' ')) || ((cVar1 == '\t' || (cVar1 == '\n')))) break;
            pcVar14 = pcVar14 + 1;
          }
          *pcVar14 = '\0';
          uVar17 = LSTRCMPI(0x1000,0xc,0x1018,pcVar13);
          uVar11 = (uint)((ulong)uVar17 >> 0x10);
        } while ((int)uVar17 != 0);
        bVar3 = true;
LAB_1008_02a9:
        if (bVar3) {
          bVar3 = false;
          do {
            do {
              uVar6 = FUN_1000_05de((undefined1 *)&DAT_1020_14fe,0x1020,0x4000,uVar4,uVar9);
              uVar11 = uVar11 | uVar6;
              if (uVar11 == 0) {
                uVar11 = 0;
                goto LAB_1008_033b;
              }
              pcVar13 = (char *)&DAT_1020_14fe;
              while( true ) {
                cVar1 = *pcVar13;
                local_4 = CONCAT11(cVar1,(undefined1)local_4);
                if ((cVar1 == '\0') || (((cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\n'))))
                break;
                pcVar13 = pcVar13 + 1;
              }
              pcVar14 = pcVar13;
            } while (*pcVar13 != '|');
            while( true ) {
              cVar1 = *pcVar14;
              local_4 = CONCAT11(cVar1,(undefined1)local_4);
              if ((((cVar1 == '\0') || (cVar1 == ' ')) || (cVar1 == '\t')) || (cVar1 == '\n'))
              break;
              pcVar14 = pcVar14 + 1;
            }
            *pcVar14 = '\0';
            uVar17 = LSTRCMPI(0x1000,0x54fe,0x1020,pcVar13);
            uVar11 = (uint)((ulong)uVar17 >> 0x10);
          } while ((int)uVar17 != 0);
          bVar3 = true;
LAB_1008_033b:
          if (bVar3) {
LAB_1008_0341:
            do {
              while( true ) {
                uVar6 = FUN_1000_05de((undefined1 *)&DAT_1020_14fe,0x1020,0x4000,uVar4,uVar9);
                uVar11 = uVar11 | uVar6;
                if (uVar11 == 0) goto LAB_1008_0662;
                pcVar13 = (char *)&DAT_1020_14fe;
                while( true ) {
                  cVar1 = *pcVar13;
                  local_4 = CONCAT11(cVar1,(undefined1)local_4);
                  if ((cVar1 == '\0') || (((cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\n'))))
                  break;
                  pcVar13 = pcVar13 + 1;
                }
                if ((*pcVar13 == '[') || (*pcVar13 == '|')) goto LAB_1008_0662;
                if (*pcVar13 == '\"') break;
                if ((*pcVar13 == 'D') || (*pcVar13 == 'd')) {
                  uVar16 = 0x1020;
                  uVar17 = LSTRLEN(0x1000,pcVar13);
                  uVar11 = (uint)((ulong)uVar17 >> 0x10);
                  if (0x16 < (uint)uVar17) {
                    pcVar13[0x17] = '\0';
                    uVar19 = 0x1020;
                    uVar17 = LSTRCMPI(0x1030,0x1a,0x1020,pcVar13);
                    uVar11 = (uint)((ulong)uVar17 >> 0x10);
                    if ((int)uVar17 == 0) {
                      uVar10 = uVar15;
                      iVar8 = FUN_1008_0688(iVar12,uVar15,iVar12 + 6,uVar15,uVar19,uVar16);
                      local_4 = uVar10;
                      if (uVar10 != 0 || iVar8 != 0) {
                        *(int *)(iVar12 + 0x23c) = iVar8;
                        goto LAB_1008_060b;
                      }
LAB_1008_0650:
                      *(undefined4 *)(iVar12 + 0x23c) = 0;
                      goto LAB_1008_065d;
                    }
                  }
                }
              }
              pcVar14 = pcVar13 + 1;
              while( true ) {
                cVar1 = *pcVar14;
                local_4 = CONCAT11(cVar1,(undefined1)local_4);
                if ((cVar1 == '\0') || (cVar1 == '\"')) break;
                pcVar14 = pcVar14 + 1;
              }
              cVar1 = *pcVar14;
              *pcVar14 = '\0';
              uVar16 = 0x1020;
              LSTRCPY(0x1000,pcVar13 + 1,0x1020,0x55fe);
              *pcVar14 = cVar1;
              do {
                pcVar14 = pcVar14 + 1;
                cVar1 = *pcVar14;
                local_4 = CONCAT11(cVar1,(undefined1)local_4);
                if (cVar1 == '\0') break;
              } while (((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\n'));
              if (*pcVar14 != '=') {
                uVar10 = extraout_DX_01;
                iVar8 = FUN_1008_0688(iVar12,uVar15,0x55fe,0x1020,uVar16);
                local_4 = uVar10;
                if (uVar10 == 0 && iVar8 == 0) {
                  *(undefined4 *)(iVar12 + 0x23c) = 0;
                }
                else {
                  *(int *)(iVar12 + 0x23c) = iVar8;
                  *(uint *)(iVar12 + 0x23e) = uVar10;
                }
                goto LAB_1008_065d;
              }
              do {
                pcVar13 = pcVar14;
                pcVar14 = pcVar13 + 1;
                cVar1 = *pcVar14;
                local_4 = CONCAT11(cVar1,(undefined1)local_4);
                if (cVar1 == '\0') break;
              } while (((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\n'));
              if (*pcVar14 == '\"') {
                pcVar13 = pcVar13 + 2;
                pcVar14 = pcVar13;
                while( true ) {
                  cVar1 = *pcVar14;
                  local_4 = CONCAT11(cVar1,(undefined1)local_4);
                  if ((cVar1 == '\0') || (cVar1 == '\"')) break;
                  pcVar14 = pcVar14 + 1;
                }
                cVar1 = *pcVar14;
                *pcVar14 = '\0';
                LSTRCPY(0x1030,pcVar13,0x1020,0x56fe);
                *pcVar14 = cVar1;
                uVar17 = LSTRCMPI(0x1030,0x56fe,0x1020,iVar12 + 6);
                uVar11 = (uint)((ulong)uVar17 >> 0x10);
                if ((int)uVar17 != 0) goto LAB_1008_0341;
              }
              else {
                local_14 = 0;
                pcVar13 = pcVar14;
                uVar11 = extraout_DX_01;
                while( true ) {
                  while( true ) {
                    cVar1 = *pcVar14;
                    local_4 = CONCAT11(cVar1,(undefined1)local_4);
                    if (((cVar1 == '\0') || (cVar1 == ' ')) ||
                       ((cVar1 == '\t' || ((cVar1 == '\n' || (cVar1 == ',')))))) break;
                    pcVar14 = pcVar14 + 1;
                  }
                  if (pcVar13 == pcVar14) goto LAB_1008_054d;
                  cVar1 = *pcVar14;
                  *pcVar14 = '\0';
                  uVar6 = uVar10;
                  LSTRCPY(0x1030,pcVar13,0x1020,uVar5);
                  uVar16 = 0x1020;
                  uVar17 = LOADLIBRARY(0x1030,0x13fa);
                  uVar11 = (uint)((ulong)uVar17 >> 0x10);
                  uVar7 = (uint)uVar17;
                  if (uVar7 < 0x20) break;
                  uVar11 = uVar7;
                  pcVar18 = (code *)GETPROCADDRESS(0x1030,0x22,0x1018);
                  local_4 = (uint)((ulong)pcVar18 >> 0x10);
                  if (pcVar18 == (code *)0x0) {
                    FREELIBRARY(0x1030,uVar7,uVar11,uVar16,uVar6);
                    uVar11 = extraout_DX_03;
                    break;
                  }
                  local_14 = (*(code *)pcVar18)(0x1030,0x55fe,0x1020,iVar12,uVar15);
                  FREELIBRARY(0x1030,uVar7);
                  uVar11 = extraout_DX_02;
                  if (local_14 == 0) goto LAB_1008_054d;
                  *pcVar14 = cVar1;
                  while( true ) {
                    cVar1 = *pcVar14;
                    local_4 = local_4 & 0xff;
                    pcVar13 = pcVar14;
                    if ((cVar1 == '\0') ||
                       ((((cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\n')) && (cVar1 != ','))))
                    break;
                    pcVar14 = pcVar14 + 1;
                  }
                }
                local_14 = -1;
LAB_1008_054d:
                if (local_14 != 1) {
                  if (local_14 == 0) {
                    FUN_1008_012e(iVar12,uVar15,0x55fe,0x1020);
                  }
                  goto LAB_1008_0341;
                }
              }
              uVar16 = 0x1020;
              uVar17 = LSTRCMPI(0x1030,0x1c,0x1018,0x55fe);
              uVar6 = (uint)((ulong)uVar17 >> 0x10);
              if ((int)uVar17 == 0) goto LAB_1008_0650;
              iVar8 = FUN_1008_0688(iVar12,uVar15,0x55fe,0x1020,uVar16);
              uVar11 = 0;
              local_4 = uVar6;
            } while (uVar6 == 0 && iVar8 == 0);
            *(int *)(iVar12 + 0x23c) = iVar8;
LAB_1008_060b:
            *(uint *)(iVar12 + 0x23e) = local_4;
LAB_1008_065d:
            local_16 = 1;
          }
        }
LAB_1008_0662:
        FUN_1000_0194(uVar4,uVar9);
      }
      unaff_CS = 0x1000;
      local_1e = (long *)*local_1e;
    } while (local_1e != (long *)0x0);
  }
  return local_16;
}


