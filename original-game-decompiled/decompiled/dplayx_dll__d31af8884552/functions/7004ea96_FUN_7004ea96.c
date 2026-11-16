
/* ==== FUN_7004ea96 @ 7004ea96 ==== 
 * signature: uint __fastcall FUN_7004ea96(int param_1)
 * body: 7004ea96-7004eccd
 */

uint __fastcall FUN_7004ea96(int param_1)

{
  wchar_t *_Dest;
  UINT_PTR *lp;
  uchar *arg0;
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  int unaff_EBP;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(int *)(unaff_EBP + -4) = param_1;
  lp_00 = (int *)0x0;
  if (*(int *)(unaff_EBP + 8) != param_1) {
    lp_00 = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (((lp_00 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_00,0xe4), BVar1 != 0)) || (*lp_00 != 0xe4)
     ) {
    uVar2 = 0x88770082;
  }
  else {
    uVar2 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else if (*(int *)(unaff_EBP + 0x10) == 0) {
    if (lp_00[0xd] == 0) {
      uVar2 = 0x887700dc;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else if ((*(byte *)(lp_00[0xd] + 5) & 1) == 0) {
      uVar2 = 0x80004001;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else if ((lp_00[7] == 0) || ((*(byte *)(lp_00[7] + 4) & 2) == 0)) {
      uVar2 = 0x8877000a;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      lp = *(UINT_PTR **)(unaff_EBP + 0x18);
      if ((lp == (UINT_PTR *)0x0) || (BVar1 = IsBadWritePtr(lp,4), BVar1 != 0)) {
        uVar2 = 0x80070057;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
      else {
        arg0 = *(uchar **)(unaff_EBP + 0x14);
        if (arg0 == (uchar *)0x0) {
          *lp = 0;
        }
        BVar1 = IsBadWritePtr(arg0,*lp);
        if (BVar1 == 0) {
          uVar2 = FUN_70051860((int)lp_00,*(uint *)(unaff_EBP + 0xc));
          if (uVar2 == 0) {
            uVar2 = 0x88770096;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          }
          else if ((*(byte *)(uVar2 + 4) & 1) == 0) {
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            uVar2 = FUN_70051860((int)lp_00,*(uint *)(uVar2 + 0x34));
            if (uVar2 == 0) {
              uVar2 = 0x88770096;
            }
            else if ((*(uint *)(uVar2 + 4) & 2) == 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original two pushes including local output address
                       EBP-1c; ADD ESP8; original allocation output must survive call */
              uVar2 = FUN_7005a110(*(uint *)(uVar2 + 0x60),(uint *)(unaff_EBP + -0x1c));
              if (-1 < (int)uVar2) {
                iVar3 = FUN_700448b0(*(short **)(unaff_EBP + -0x1c));
                *(int *)(unaff_EBP + -0x20) = iVar3;
                if (*(int *)(unaff_EBP + 0x1c) == 0) {
                  iVar3 = FUN_700448b0(*(short **)(unaff_EBP + -0x1c));
                  iVar3 = iVar3 * 2;
                }
                else {
                  iVar3 = *(int *)(unaff_EBP + -0x20);
                }
                uVar2 = iVar3 + 0xc;
                if (*lp < uVar2) {
                  *lp = uVar2;
                  uVar2 = 0x8877001e;
                }
                else {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
                  RtlZeroMemory(arg0,*lp);
                  iVar3 = *(int *)(unaff_EBP + -0x20);
                  arg0[0] = '\f';
                  arg0[1] = '\0';
                  arg0[2] = '\0';
                  arg0[3] = '\0';
                  *lp = uVar2;
                  if (iVar3 != 0) {
                    _Dest = (wchar_t *)(arg0 + 0xc);
                    if (*(int *)(unaff_EBP + 0x1c) == 0) {
                      _wcscpy(_Dest,*(wchar_t **)(unaff_EBP + -0x1c));
                    }
                    else {
                      FUN_70054d60((LPSTR)_Dest,*(LPCWSTR *)(unaff_EBP + -0x1c),
                                   *(int *)(unaff_EBP + -0x20));
                    }
                    *(wchar_t **)(arg0 + 8) = _Dest;
                  }
                  uVar2 = 0;
                }
                if (*(LPVOID *)(unaff_EBP + -0x1c) != (LPVOID)0x0) {
                  FUN_70057c00(*(LPVOID *)(unaff_EBP + -0x1c));
                }
              }
            }
            else {
              uVar2 = 0x88770096;
            }
          }
          else {
            uVar2 = 0x88770096;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          }
        }
        else {
          uVar2 = 0x80070057;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        }
      }
    }
  }
  else {
    uVar2 = 0x88770078;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


