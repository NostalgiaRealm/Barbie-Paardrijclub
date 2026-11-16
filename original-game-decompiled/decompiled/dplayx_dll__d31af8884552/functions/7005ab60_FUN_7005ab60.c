
/* ==== FUN_7005ab60 @ 7005ab60 ==== 
 * signature: int __cdecl FUN_7005ab60(int * param_1, FARPROC param_2, char * param_3, undefined4 param_4, int param_5)
 * body: 7005ab60-7005adb0
 */

int __cdecl FUN_7005ab60(int *param_1,FARPROC param_2,char *param_3,undefined4 param_4,int param_5)

{
  undefined **ppuVar1;
  int *lp;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  LSTATUS LVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  bool bVar9;
  WCHAR local_500 [512];
  WCHAR local_100 [80];
  char local_60 [40];
  DWORD local_38 [4];
  HKEY local_28;
  int local_24;
  HKEY local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700666c0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_38[2] = 0xa0;
  local_38[1] = 1;
  local_1c = &stack0xfffffaf4;
  iVar6 = 0;
  local_38[3] = 0;
  local_24 = 0;
  local_8 = 0;
  BVar3 = IsBadWritePtr(param_1,0x10);
  if ((BVar3 == 0) &&
     ((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700679f0 ||
        (ppuVar1 == &PTR_FUN_70067a28)) || (ppuVar1 == &PTR_FUN_70067a60)) ||
      ((ppuVar1 == &PTR_FUN_70067aa0 || (ppuVar1 == &PTR_FUN_70067ae0)))))) {
    lp = (int *)param_1[1];
    BVar3 = IsBadWritePtr(lp,0x34);
    if ((BVar3 == 0) && (*lp == 0x34)) {
      if (param_2 != (FARPROC)0x0) {
        BVar3 = IsBadCodePtr(param_2);
        if (BVar3 == 0) {
          BVar3 = IsBadReadPtr(param_3,0x10);
          if (BVar3 == 0) {
            if (param_5 == 0) {
              local_8 = 0xffffffff;
              iVar4 = FUN_70044a20((HKEY)0x80000002,u_Software_Microsoft_DirectPlay_Se_70067410,0,
                                   0x20019,&local_28);
              if (iVar4 == 0) {
                do {
                  DVar2 = local_38[3];
                  local_38[3] = local_38[3] + 1;
                  local_38[0] = 0x200;
                  LVar5 = FUN_70044c50(local_28,DVar2,local_500,local_38);
                  if (LVar5 == 0x103) break;
                  iVar4 = FUN_70044a20(local_28,local_500,0,0x20019,&local_20);
                  if (iVar4 == 0) {
                    local_38[2] = 0x50;
                    LVar5 = FUN_70044ac0(local_20,u_Guid_700673f8,(LPDWORD)0x0,local_38 + 1,
                                         local_100,local_38 + 2);
                    if (LVar5 == 0) {
                      iVar6 = FUN_700447e0(local_100,(undefined4 *)local_60);
                      bVar9 = iVar6 == 0;
                      if (iVar6 < 0) {
                        iVar6 = 0;
                        RegCloseKey(local_20);
                        goto LAB_7005ad62;
                      }
                      iVar4 = 0x10;
                      pcVar7 = param_3;
                      pcVar8 = local_60;
                      do {
                        if (iVar4 == 0) break;
                        iVar4 = iVar4 + -1;
                        bVar9 = *pcVar7 == *pcVar8;
                        pcVar7 = pcVar7 + 1;
                        pcVar8 = pcVar8 + 1;
                      } while (bVar9);
                      if (bVar9) {
                        iVar6 = FUN_7005aa60(local_20,param_2,param_4);
                        local_24 = 1;
                      }
                    }
                    RegCloseKey(local_20);
                  }
LAB_7005ad62:
                } while (local_24 == 0);
                RegCloseKey(local_28);
                iVar4 = -0x7788ff06;
                if (local_24 != 0) {
                  iVar4 = iVar6;
                }
              }
              else {
                iVar4 = 0;
              }
            }
            else {
              iVar4 = -0x7ff8ffa9;
            }
          }
          else {
            iVar4 = -0x7ff8ffa9;
          }
          goto LAB_7005adc6;
        }
      }
      iVar4 = -0x7ff8ffa9;
    }
    else {
      iVar4 = -0x7788ff7e;
    }
  }
  else {
    iVar4 = -0x7788fbfa;
  }
LAB_7005adc6:
  *unaff_FS_OFFSET = local_14;
  return iVar4;
}


