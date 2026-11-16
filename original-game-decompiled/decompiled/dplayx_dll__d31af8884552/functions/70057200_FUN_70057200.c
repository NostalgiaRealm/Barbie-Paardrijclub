
/* ==== FUN_70057200 @ 70057200 ==== 
 * signature: undefined4 __cdecl FUN_70057200(short * param_1, short * param_2, FARPROC param_3, undefined4 param_4, uint param_5)
 * body: 70057200-700573e9
 */

undefined4 __cdecl
FUN_70057200(short *param_1,short *param_2,FARPROC param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  LSTATUS LVar4;
  LPWSTR pWVar5;
  LPBYTE pBVar6;
  DWORD DVar7;
  undefined4 *unaff_FS_OFFSET;
  SIZE_T local_38;
  DWORD local_34;
  SIZE_T local_30;
  SIZE_T local_2c;
  int local_28;
  DWORD local_24;
  HKEY local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066660;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb0;
  local_8 = 0;
  iVar1 = FUN_700448b0(param_1);
  BVar2 = IsBadReadPtr(param_1,iVar1 * 2);
  if (BVar2 == 0) {
    iVar1 = FUN_700448b0(param_2);
    BVar2 = IsBadReadPtr(param_2,iVar1 * 2);
    if (BVar2 == 0) {
      if (param_3 != (FARPROC)0x0) {
        BVar2 = IsBadCodePtr(param_3);
        if (BVar2 == 0) {
          local_8 = 0xffffffff;
          iVar1 = FUN_70057620(param_1,param_2,&local_20,-0x80000000);
          if (iVar1 == 0) {
            LVar4 = RegQueryInfoKeyW(local_20,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                     (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_24,&local_30,
                                     (LPDWORD)0x0,(PFILETIME)0x0);
            if (LVar4 == 0) {
              local_24 = (local_24 + 1) * 2;
              pWVar5 = (LPWSTR)FUN_70057b90(local_24);
              if (pWVar5 == (LPWSTR)0x0) {
                RegCloseKey(local_20);
                uVar3 = 0x8007000e;
              }
              else {
                pBVar6 = (LPBYTE)FUN_70057b90(local_30);
                if (pBVar6 == (LPBYTE)0x0) {
                  FUN_70057c00(pWVar5);
                  RegCloseKey(local_20);
                  uVar3 = 0x8007000e;
                }
                else {
                  DVar7 = 0;
                  local_28 = 1;
                  if (param_5 != 0) {
                    do {
                      if (local_28 == 0) break;
                      local_38 = local_24;
                      local_2c = local_30;
                      LVar4 = FUN_70045160(local_20,DVar7,pWVar5,&local_38,(LPDWORD)0x0,&local_34,
                                           pBVar6,&local_2c);
                      if (LVar4 != 0) break;
                      if (local_34 == 3) {
                        local_28 = (*param_3)(pBVar6,local_2c,param_4);
                      }
                      DVar7 = DVar7 + 1;
                    } while (DVar7 < param_5);
                  }
                  FUN_70057c00(pWVar5);
                  FUN_70057c00(pBVar6);
                  RegCloseKey(local_20);
                  uVar3 = 0;
                }
              }
            }
            else {
              RegCloseKey(local_20);
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0;
          }
          goto LAB_700573ff;
        }
      }
      uVar3 = 0x80070057;
    }
    else {
      uVar3 = 0x80070057;
    }
  }
  else {
    uVar3 = 0x80070057;
  }
LAB_700573ff:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


