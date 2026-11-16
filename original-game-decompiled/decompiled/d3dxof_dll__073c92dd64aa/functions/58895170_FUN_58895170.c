
/* ==== FUN_58895170 @ 58895170 ==== 
 * signature: undefined4 __stdcall FUN_58895170(void)
 * body: 58895170-5889542b
 */

undefined4 FUN_58895170(void)

{
  BYTE *pBVar1;
  LPWORD pWVar2;
  LPWORD pWVar3;
  int iVar4;
  BOOL BVar5;
  uint uVar6;
  BYTE *pBVar7;
  LPCWSTR pWVar8;
  undefined2 *puVar9;
  LPCWSTR pWVar10;
  LPCSTR pCVar11;
  undefined2 *local_1c;
  undefined2 *local_18;
  _cpinfo local_14;
  
  pCVar11 = (LPCSTR)0x0;
  pWVar10 = (LPCWSTR)0x0;
  if (DAT_5889c3e0 == 0) {
    PTR_DAT_588982e0 = &DAT_588982ea;
    PTR_DAT_588982e4 = &DAT_588982ea;
    FUN_58890490((undefined *)DAT_5889c454);
    FUN_58890490((undefined *)DAT_5889c458);
    DAT_5889c454 = (undefined2 *)0x0;
    DAT_5889c458 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_5889c3f0 != 0) ||
     (iVar4 = FUN_588955a0(0,DAT_5889c46c & 0xffff,0xb,(char *)&DAT_5889c3f0), iVar4 == 0)) {
    local_18 = (undefined2 *)FUN_588908f0(0x202);
    local_1c = (undefined2 *)FUN_588908f0(0x202);
    pCVar11 = (LPCSTR)FUN_588908f0(0x101);
    pWVar10 = (LPCWSTR)FUN_588908f0(0x202);
    if ((local_18 != (undefined2 *)0x0) &&
       (((local_1c != (undefined2 *)0x0 && (pCVar11 != (LPCSTR)0x0)) && (pWVar10 != (LPCWSTR)0x0))))
    {
      iVar4 = 0;
      do {
        pCVar11[iVar4] = (CHAR)iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      BVar5 = GetCPInfo(DAT_5889c3f0,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < 3)) {
        DAT_588984ec = local_14.MaxCharSize & 0xffff;
        if ((1 < DAT_588984ec) && (local_14.LeadByte[0] != '\0')) {
          pBVar7 = local_14.LeadByte + 1;
          do {
            if (*pBVar7 == 0) break;
            uVar6 = (uint)pBVar7[-1];
            if (uVar6 <= *pBVar7) {
              do {
                pCVar11[uVar6] = '\0';
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= (int)(uint)*pBVar7);
            }
            pBVar1 = pBVar7 + 1;
            pBVar7 = pBVar7 + 2;
          } while (*pBVar1 != 0);
        }
        pWVar2 = local_18 + 1;
        BVar5 = FUN_58890280(1,pCVar11,0x100,pWVar2,0,0);
        if (BVar5 != 0) {
          *local_18 = 0;
          iVar4 = 0;
          pWVar8 = pWVar10;
          do {
            *pWVar8 = (WCHAR)iVar4;
            pWVar8 = pWVar8 + 1;
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x100);
          pWVar3 = local_1c + 1;
          BVar5 = FUN_588900f0(1,pWVar10,0x100,pWVar3,0,0);
          if (BVar5 != 0) {
            *local_1c = 0;
            if ((1 < (int)DAT_588984ec) && (local_14.LeadByte[0] != '\0')) {
              pBVar7 = local_14.LeadByte + 1;
              do {
                if (*pBVar7 == 0) break;
                uVar6 = (uint)pBVar7[-1];
                if (uVar6 <= *pBVar7) {
                  puVar9 = local_18 + uVar6 + 1;
                  do {
                    *puVar9 = 0x8000;
                    uVar6 = uVar6 + 1;
                    puVar9 = puVar9 + 1;
                  } while ((int)uVar6 <= (int)(uint)*pBVar7);
                }
                pBVar1 = pBVar7 + 1;
                pBVar7 = pBVar7 + 2;
              } while (*pBVar1 != 0);
            }
            PTR_DAT_588982e0 = (undefined *)pWVar2;
            PTR_DAT_588982e4 = (undefined *)pWVar3;
            if (DAT_5889c454 != (undefined2 *)0x0) {
              FUN_58890490((undefined *)DAT_5889c454);
            }
            DAT_5889c454 = local_18;
            if (DAT_5889c458 != (undefined2 *)0x0) {
              FUN_58890490((undefined *)DAT_5889c458);
            }
            DAT_5889c458 = local_1c;
            FUN_58890490(pCVar11);
            FUN_58890490((undefined *)pWVar10);
            return 0;
          }
        }
      }
    }
  }
  FUN_58890490((undefined *)local_18);
  FUN_58890490((undefined *)local_1c);
  FUN_58890490(pCVar11);
  FUN_58890490((undefined *)pWVar10);
  return 1;
}


