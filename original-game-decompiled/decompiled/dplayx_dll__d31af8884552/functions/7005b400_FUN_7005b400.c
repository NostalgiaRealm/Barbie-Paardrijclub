
/* ==== FUN_7005b400 @ 7005b400 ==== 
 * signature: int __cdecl FUN_7005b400(int * param_1, FARPROC param_2, undefined4 param_3, int param_4, int param_5)
 * body: 7005b400-7005b61a
 */

int __cdecl FUN_7005b400(int *param_1,FARPROC param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined **ppuVar1;
  int *lp;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  LSTATUS LVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  WCHAR local_4f8 [512];
  WCHAR local_f8 [80];
  undefined4 local_58 [9];
  DWORD local_34 [4];
  HKEY local_24;
  HKEY local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700666d0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_34[2] = 0xa0;
  local_34[1] = 1;
  local_1c = &stack0xfffffafc;
  iVar6 = 0;
  local_34[3] = 0;
  local_8 = 0;
  BVar3 = IsBadWritePtr(param_1,0x10);
  if ((BVar3 == 0) &&
     ((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700679f0 ||
        (ppuVar1 == &PTR_FUN_70067a28)) || (ppuVar1 == &PTR_FUN_70067a60)) ||
      ((ppuVar1 == &PTR_FUN_70067aa0 || (ppuVar1 == &PTR_FUN_70067ae0)))))) {
    lp = (int *)param_1[1];
    BVar3 = IsBadWritePtr(lp,0x34);
    if ((BVar3 == 0) && (*lp == 0x34)) {
      if ((param_2 == (FARPROC)0x0) || (BVar3 = IsBadCodePtr(param_2), BVar3 != 0)) {
        iVar6 = -0x7ff8ffa9;
      }
      else if (param_4 == 0) {
        local_8 = 0xffffffff;
        iVar4 = FUN_70044a20((HKEY)0x80000002,u_Software_Microsoft_DirectPlay_Ap_7006796c,0,0x20019,
                             &local_24);
        if (iVar4 == 0) {
          do {
            while( true ) {
              while( true ) {
                do {
                  DVar2 = local_34[3];
                  local_34[3] = local_34[3] + 1;
                  local_34[0] = 0x200;
                  LVar5 = FUN_70044c50(local_24,DVar2,local_4f8,local_34);
                  if (LVar5 == 0x103) goto LAB_7005b5e7;
                  iVar4 = FUN_70044a20(local_24,local_4f8,0,0x20019,&local_20);
                } while (iVar4 != 0);
                local_34[2] = 0x50;
                LVar5 = FUN_70044ac0(local_20,u_Guid_700673f8,(LPDWORD)0x0,local_34 + 1,local_f8,
                                     local_34 + 2);
                if (LVar5 == 0) break;
                RegCloseKey(local_20);
              }
              iVar6 = FUN_700447e0(local_f8,local_58);
              if (-1 < iVar6) break;
              iVar6 = 0;
              RegCloseKey(local_20);
            }
            RegCloseKey(local_20);
            iVar6 = FUN_7005b340(local_4f8,local_58,param_2,param_3,param_5);
            if (iVar6 == -1) {
              iVar6 = 0;
              break;
            }
          } while (-1 < iVar6);
LAB_7005b5e7:
          RegCloseKey(local_24);
        }
        else {
          iVar6 = 0;
        }
      }
      else {
        iVar6 = -0x7ff8ffa9;
      }
    }
    else {
      iVar6 = -0x7788ff7e;
    }
  }
  else {
    iVar6 = -0x7788fbfa;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar6;
}


