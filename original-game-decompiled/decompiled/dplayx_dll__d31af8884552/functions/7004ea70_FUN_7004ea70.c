
/* ==== FUN_7004ea70 @ 7004ea70 ==== 
 * signature: uint __stdcall FUN_7004ea70(int param_1, undefined4 param_2, int param_3, undefined4 * param_4, UINT_PTR * param_5, int param_6)
 * body: 7004ea70-7004ea95
 */

uint FUN_7004ea70(int param_1,uint param_2,int param_3,undefined4 *param_4,UINT_PTR *param_5,
                 int param_6)

{
  wchar_t *_Dest;
  undefined1 *puVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  LPCWSTR local_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066500;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  local_20 = (LPCWSTR)0x0;
  puStack_1c = &stack0xffffffa0;
  uStack_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  puVar1 = &stack0xffffffa0;
  if (((lp == (int *)0x0) || (BVar2 = IsBadWritePtr(lp,0xe4), puVar1 = puStack_1c, BVar2 != 0)) ||
     (*lp != 0xe4)) {
    puStack_1c = puVar1;
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar3) {
    if (param_3 == 0) {
      if (lp[0xd] == 0) {
        uVar3 = 0x887700dc;
      }
      else if ((*(byte *)(lp[0xd] + 5) & 1) == 0) {
        uVar3 = 0x80004001;
      }
      else if ((lp[7] == 0) || ((*(byte *)(lp[7] + 4) & 2) == 0)) {
        uVar3 = 0x8877000a;
      }
      else if ((param_5 == (UINT_PTR *)0x0) || (BVar2 = IsBadWritePtr(param_5,4), BVar2 != 0)) {
        uVar3 = 0x80070057;
      }
      else {
        if (param_4 == (undefined4 *)0x0) {
          *param_5 = 0;
        }
        BVar2 = IsBadWritePtr(param_4,*param_5);
        if (BVar2 == 0) {
          uVar3 = FUN_70051860((int)lp,param_2);
          if (uVar3 == 0) {
            uVar3 = 0x88770096;
          }
          else if ((*(byte *)(uVar3 + 4) & 1) == 0) {
            uStack_8 = 0xffffffff;
            uVar3 = FUN_70051860((int)lp,*(uint *)(uVar3 + 0x34));
            if (uVar3 == 0) {
              uVar3 = 0x88770096;
            }
            else if ((*(uint *)(uVar3 + 4) & 2) == 0) {
              uVar3 = FUN_7005a110(*(uint *)(uVar3 + 0x60),(uint *)&local_20);
              if (-1 < (int)uVar3) {
                iVar4 = FUN_700448b0(local_20);
                iVar5 = iVar4;
                if (param_6 == 0) {
                  iVar5 = FUN_700448b0(local_20);
                  iVar5 = iVar5 * 2;
                }
                uVar3 = iVar5 + 0xc;
                if (*param_5 < uVar3) {
                  *param_5 = uVar3;
                  uVar3 = 0x8877001e;
                }
                else {
                  RtlZeroMemory(param_4,*param_5);
                  *param_4 = 0xc;
                  *param_5 = uVar3;
                  if (iVar4 != 0) {
                    _Dest = (wchar_t *)(param_4 + 3);
                    if (param_6 == 0) {
                      _wcscpy(_Dest,local_20);
                    }
                    else {
                      FUN_70054d60((LPSTR)_Dest,local_20,iVar4);
                    }
                    param_4[2] = _Dest;
                  }
                  uVar3 = 0;
                }
                if (local_20 != (LPCWSTR)0x0) {
                  FUN_70057c00(local_20);
                }
              }
            }
            else {
              uVar3 = 0x88770096;
            }
          }
          else {
            uVar3 = 0x88770096;
          }
        }
        else {
          uVar3 = 0x80070057;
        }
      }
    }
    else {
      uVar3 = 0x88770078;
    }
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}


