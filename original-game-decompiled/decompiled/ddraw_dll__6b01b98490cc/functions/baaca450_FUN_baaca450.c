
/* ==== FUN_baaca450 @ baaca450 ==== 
 * signature: undefined4 __stdcall FUN_baaca450(int * param_1)
 * body: baaca450-baacb203
 */

undefined4 FUN_baaca450(int *param_1)

{
  RECT *lprcSrc;
  uint uVar1;
  uint uVar2;
  BITMAPINFO *lpbmi;
  bool bVar3;
  undefined3 extraout_var;
  void *lpBits;
  void *pvVar4;
  HWND pHVar5;
  HDC pHVar6;
  BOOL BVar7;
  int iVar8;
  uint color;
  int iVar9;
  int local_e8;
  uint local_e4;
  HWND local_e0;
  HDC local_d4;
  tagRECT local_d0;
  tagRECT local_c0;
  BITMAPINFO *local_b0;
  BITMAPINFO *local_ac;
  tagRECT local_a8;
  void *local_98;
  void *local_94;
  uint local_90;
  uint local_8c;
  HDC local_88;
  tagRECT local_84;
  undefined4 local_74;
  undefined4 local_70;
  tagRECT local_6c;
  undefined4 local_5c;
  void *local_48;
  
  color = 0xffffffff;
  local_e4 = 3;
  iVar9 = 0;
  iVar8 = param_1[1];
  local_e8 = 0;
  if ((*(uint *)(iVar8 + 0x1c) & 0x2000) == 0) {
    iVar8 = *(int *)(*(int *)(iVar8 + 4) + 0x10) + 0x3b8;
  }
  else {
    iVar8 = *(int *)(iVar8 + 4) + 0x28;
  }
  uVar1 = *(uint *)(iVar8 + 0xc);
  uVar2 = *(uint *)(iVar8 + 4);
  if ((uVar2 & 0x868) == 0) {
    if ((uVar2 & 0x400) == 0) {
      return 0;
    }
    if ((uVar2 & 0xfffffbff) != 0) {
      return 0;
    }
    if (uVar1 == 0x10) goto LAB_baaca4e9;
  }
  else {
    if ((uVar2 & 0xffffd796) != 0) {
      return 0;
    }
    if (((uVar1 == 8) || (uVar1 == 0x10)) || (uVar1 == 0x18)) goto LAB_baaca4e9;
  }
  if (uVar1 != 0x20) {
    return 0;
  }
LAB_baaca4e9:
  if (((param_1[0xb] & 0x20000U) != 0) && (param_1[0xf] == 0xcc0020)) {
    iVar9 = param_1[6];
    if ((*(uint *)(iVar9 + 0x1c) & 0x2000) == 0) {
      iVar9 = *(int *)(*(int *)(iVar9 + 4) + 0x10) + 0x3b8;
    }
    else {
      iVar9 = *(int *)(iVar9 + 4) + 0x28;
    }
    if (((*(uint *)(iVar9 + 4) != uVar2) || (*(uint *)(iVar9 + 0xc) != uVar1)) ||
       (((((*(uint *)(iVar9 + 4) & 0x828) == 0 && ((*(uint *)(iVar9 + 4) & uVar2 & 0x40) != 0)) &&
         (((*(int *)(iVar9 + 0x10) != *(int *)(iVar8 + 0x10) ||
           (*(int *)(iVar9 + 0x14) != *(int *)(iVar8 + 0x14))) ||
          (*(int *)(iVar9 + 0x18) != *(int *)(iVar8 + 0x18))))) ||
        (((*(uint *)(iVar9 + 4) & 0x2001) != 0 && (*(int *)(iVar9 + 0x1c) != *(int *)(iVar8 + 0x1c))
         ))))) {
      return 0;
    }
  }
  if (((uVar1 == 8) || (uVar1 == 0x10)) &&
     (bVar3 = FUN_baacc6f0(param_1), CONCAT31(extraout_var,bVar3) != 0)) {
    param_1[0x26] = 0;
    return 1;
  }
  if ((uVar1 != 0x18) && (iVar8 = FUN_baacc0b0(param_1,uVar1), -1 < iVar8)) {
    param_1[0x26] = 0;
    return 1;
  }
  if (iVar9 == 0) {
    uVar1 = param_1[0xb];
    if (((uVar1 & 0x400) == 0) && ((uVar1 & 0x20000) == 0)) {
      if ((uVar1 & 0x2000000) != 0) {
        iVar8 = *(int *)(*(int *)(*(int *)(param_1[1] + 4) + 0x10) + 0x5e0);
        FUN_baac92b0(param_1[1],iVar8);
        iVar9 = FUN_baac93e0((int *)param_1[1],param_1 + 2);
        if (iVar9 == 0) {
          local_e8 = -0x7fffbffb;
        }
        else {
          local_e8 = FUN_baad4e60(iVar8,iVar9,(uint *)(param_1 + 2),param_1[0x21]);
          FUN_baac9500((int *)param_1[1]);
        }
      }
    }
    else {
      iVar8 = *(int *)(*(int *)(*(int *)(param_1[1] + 4) + 0x10) + 0x5e0);
      if ((uVar1 & 0x400) == 0) {
        if (param_1[0xf] == 0x42) {
          color = 0;
        }
        else if (param_1[0xf] == 0xff0062) {
          color = 0xffffff;
        }
      }
      else {
        color = param_1[0x21];
      }
      lprcSrc = (RECT *)(param_1 + 2);
      FUN_baac92b0(param_1[1],iVar8);
      iVar9 = FUN_baac93e0((int *)param_1[1],(int *)lprcSrc);
      if (iVar9 == 0) {
        if ((*(uint *)(param_1[1] + 0x20) & 0x200) != 0) {
          if ((*(uint *)(*param_1 + 4) & 0x10) == 0) {
            CopyRect(&local_6c,lprcSrc);
            pHVar5 = (HWND)FUN_baaca440();
            if (pHVar5 == (HWND)0x0) {
              pHVar6 = FUN_baac9eb0((HWND)0x0,(int *)param_1[1]);
            }
            else {
              local_d0.left = 0;
              local_d0.top = 0;
              pHVar6 = FUN_baac9eb0(pHVar5,(int *)param_1[1]);
              ScreenToClient(pHVar5,(LPPOINT)&local_d0);
              OffsetRect(&local_6c,local_d0.left,local_d0.top);
            }
            iVar8 = *(int *)(*param_1 + 0x3c4);
            if (iVar8 == 8) {
              color = color & 0xff | 0x1000000;
            }
            else if (iVar8 == 0x10) {
              if (*(int *)(*param_1 + 0x3c8) == 0xf800) {
                local_d0.left = 0x1f;
                color = ((((color & 0x7e0) >> 4) * 0xff) / 0x3f + 1 >> 1 & 0xff) << 8 |
                        (((color & 0xf800) >> 10) * 0xff) / 0x1f + 1 >> 1 & 0xff |
                        (((color & 0x1f) * 0x1fe) / 0x1f + 1 >> 1 & 0xff) << 0x10;
              }
              else {
                local_d0.left = 0x1f;
                color = ((((color & 0x3e0) >> 4) * 0xff) / 0x1f + 1 >> 1 & 0xff) << 8 |
                        (((color & 0x7c00) >> 9) * 0xff) / 0x1f + 1 >> 1 & 0xff |
                        (((color & 0x1f) * 0x1fe) / 0x1f + 1 >> 1 & 0xff) << 0x10;
              }
            }
            else if ((iVar8 == 0x18) || (iVar8 == 0x20)) {
              local_d0.left = color & *(uint *)(*param_1 + 0x3d0);
              iVar8 = FUN_baaca420(*(uint *)(*param_1 + 0x3d0));
              local_a8.left = (uint)local_d0.left >> ((byte)iVar8 & 0x1f) & 0xff;
              local_a8.left = local_a8.left << 0x10;
              local_d0.left = color & *(uint *)(*param_1 + 0x3cc);
              iVar8 = FUN_baaca420(*(uint *)(*param_1 + 0x3cc));
              local_d0.left = (uint)local_d0.left >> ((byte)iVar8 & 0x1f);
              local_a8.left = local_a8.left | (local_d0.left & 0xffU) << 8;
              uVar1 = *(uint *)(*param_1 + 0x3c8);
              iVar8 = FUN_baaca420(uVar1);
              color = local_a8.left | (color & uVar1) >> ((byte)iVar8 & 0x1f) & 0xff;
              local_a8.left = color;
            }
            if ((param_1[0xb] & 0x400U) == 0) {
              PatBlt(pHVar6,local_6c.left,local_6c.top,local_6c.right - local_6c.left,
                     local_6c.bottom - local_6c.top,param_1[0xf]);
            }
            else {
              SetBkColor(pHVar6,color);
              ExtTextOutA(pHVar6,0,0,2,&local_6c,(LPCSTR)0x0,0,(INT *)0x0);
            }
            FUN_baac9f80(pHVar5,param_1[1],pHVar6);
          }
          else {
            local_e8 = -0x7fffbffb;
          }
        }
      }
      else {
        local_e8 = FUN_baad4e60(iVar8,iVar9,(uint *)lprcSrc,color);
        FUN_baac9500((int *)param_1[1]);
      }
    }
  }
  else {
    if ((param_1[0xb] & 0x800U) != 0) {
      if ((param_1[0xe] & 2U) != 0) {
        iVar8 = param_1[2];
        param_1[2] = param_1[4];
        param_1[4] = iVar8;
      }
      if ((param_1[0xe] & 4U) != 0) {
        iVar8 = param_1[3];
        param_1[3] = param_1[5];
        param_1[5] = iVar8;
      }
    }
    if ((param_1[0xb] & 0x10000U) != 0) {
      color = param_1[0x24];
    }
    lpBits = (void *)FUN_baac93e0((int *)param_1[6],(int *)0x0);
    pvVar4 = (void *)FUN_baac93e0((int *)param_1[1],param_1 + 2);
    if ((pvVar4 == (void *)0x0) || (lpBits == (void *)0x0)) {
      if (((*(uint *)(param_1[1] + 0x20) & 0x200) == 0) &&
         ((*(uint *)(param_1[6] + 0x20) & 0x200) == 0)) {
        local_e8 = -0x7fffbffb;
      }
      else if ((*(uint *)(*param_1 + 4) & 0x10) == 0) {
        SetRect(&local_84,param_1[7],param_1[8],param_1[9],param_1[10]);
        SetRect(&local_c0,param_1[2],param_1[3],param_1[4],param_1[5]);
        SetRect(&local_d0,param_1[7],param_1[8],param_1[9],param_1[10]);
        SetRect(&local_a8,param_1[2],param_1[3],param_1[4],param_1[5]);
        if ((pvVar4 == (void *)0x0) && (lpBits == (void *)0x0)) {
          local_e4 = 3;
          pHVar5 = (HWND)FUN_baaca440();
          local_e0 = (HWND)FUN_baaca440();
          if ((pHVar5 == (HWND)0x0) && (local_e0 == (HWND)0x0)) {
            local_d4 = FUN_baac9eb0((HWND)0x0,(int *)param_1[6]);
            pHVar6 = local_d4;
          }
          else {
            if (pHVar5 != (HWND)0x0) {
              local_6c.left = 0;
              local_6c.top = 0;
              local_d4 = FUN_baac9eb0(pHVar5,(int *)param_1[6]);
              ScreenToClient(pHVar5,(LPPOINT)&local_6c);
              OffsetRect(&local_84,local_6c.left,local_6c.top);
            }
            pHVar6 = (HDC)local_6c.left;
            if (local_e0 != (HWND)0x0) {
              local_6c.left = 0;
              local_6c.top = 0;
              pHVar6 = FUN_baac9eb0(local_e0,(int *)param_1[1]);
              ScreenToClient(local_e0,(LPPOINT)&local_6c);
              OffsetRect(&local_c0,local_6c.left,local_6c.top);
            }
          }
        }
        else {
          pHVar5 = (HWND)local_6c.left;
          if (lpBits == (void *)0x0) {
            local_e4 = 2;
            pHVar5 = (HWND)FUN_baaca440();
            if (pHVar5 == (HWND)0x0) {
              local_d4 = FUN_baac9eb0((HWND)0x0,(int *)param_1[6]);
            }
            else {
              local_6c.left = 0;
              local_6c.top = 0;
              local_d4 = FUN_baac9eb0(pHVar5,(int *)param_1[6]);
              ScreenToClient(pHVar5,(LPPOINT)&local_6c);
              OffsetRect(&local_84,local_6c.left,local_6c.top);
            }
          }
          if (pvVar4 == (void *)0x0) {
            local_e4 = 1;
            local_e0 = (HWND)FUN_baaca440();
            if (local_e0 == (HWND)0x0) {
              pHVar6 = FUN_baac9eb0((HWND)0x0,(int *)param_1[1]);
            }
            else {
              local_6c.left = 0;
              local_6c.top = 0;
              pHVar6 = FUN_baac9eb0(local_e0,(int *)param_1[1]);
              ScreenToClient(local_e0,(LPPOINT)&local_6c);
              OffsetRect(&local_c0,local_6c.left,local_6c.top);
            }
          }
          else {
            local_6c.left = 0;
            local_6c.top = 0;
            local_6c.right = 0;
            local_6c.bottom = 0;
            local_5c = 0;
            FUN_baab07d0((int *)param_1[1],&local_6c.left);
            local_48 = pvVar4;
            pHVar6 = (HDC)FUN_baac86f8((short)*(undefined4 *)
                                               (*(int *)(*(int *)param_1[1] + 8) + 0x24));
          }
        }
        if (color == 0xffffffff) {
          lpbmi = *(BITMAPINFO **)(*(int *)(*(int *)(param_1[6] + 4) + 0x10) + 0x5dc);
          if (local_e4 == 1) {
            FUN_baac92b0(param_1[6],(int)lpbmi);
            (lpbmi->bmiHeader).biHeight = -(lpbmi->bmiHeader).biHeight;
            SetStretchBltMode(pHVar6,3);
            iVar8 = StretchDIBits(pHVar6,local_c0.left,local_c0.top,local_c0.right - local_c0.left,
                                  local_c0.bottom - local_c0.top,param_1[7],
                                  -((lpbmi->bmiHeader).biHeight + param_1[10]),
                                  param_1[9] - param_1[7],param_1[10] - param_1[8],lpBits,lpbmi,1,
                                  0xcc0020);
            if (iVar8 < 1) {
              GetLastError();
              local_e8 = -0x7fffbffb;
            }
            (lpbmi->bmiHeader).biHeight = -(lpbmi->bmiHeader).biHeight;
          }
          else if ((pHVar6 == (HDC)0x0) ||
                  (BVar7 = StretchBlt(pHVar6,local_c0.left,local_c0.top,
                                      local_c0.right - local_c0.left,local_c0.bottom - local_c0.top,
                                      local_d4,local_84.left,local_84.top,
                                      local_84.right - local_84.left,local_84.bottom - local_84.top,
                                      0xcc0020), BVar7 != 1)) {
            GetLastError();
            local_e8 = -0x7fffbffb;
          }
        }
        else {
          local_ac = *(BITMAPINFO **)(*(int *)(*(int *)(param_1[1] + 4) + 0x10) + 0x5e0);
          local_b0 = *(BITMAPINFO **)(*(int *)(*(int *)(param_1[6] + 4) + 0x10) + 0x5dc);
          local_8c = local_e4 & 2;
          if (local_8c == 0) {
            FUN_baac92b0(param_1[6],(int)local_b0);
            local_98 = lpBits;
          }
          else {
            local_98 = (void *)FUN_baaca1f0(local_d4,&local_74,local_b0,param_1 + 7,&local_6c.left);
            SetRect(&local_d0,0,0,param_1[9] - param_1[7],param_1[10] - param_1[8]);
          }
          local_90 = local_e4 & 1;
          if (local_90 == 0) {
            local_94 = pvVar4;
            FUN_baac92b0(param_1[1],(int)local_ac);
          }
          else {
            local_94 = (void *)FUN_baaca1f0(pHVar6,&local_88,local_ac,param_1 + 2,&local_70);
            SetRect(&local_a8,0,0,param_1[4] - param_1[2],param_1[5] - param_1[3]);
          }
          if ((local_94 != (void *)0x0) && (local_98 != (void *)0x0)) {
            local_e8 = FUN_baad4c30((int)local_ac,(int)local_94,(uint *)&local_a8,(int)local_b0,
                                    (int)local_98,(uint *)&local_d0,color,-1,0xcc0020);
          }
          if (local_90 != 0) {
            BitBlt(pHVar6,local_c0.left,local_c0.top,local_c0.right - local_c0.left,
                   local_c0.bottom - local_c0.top,local_88,0,0,0xcc0020);
          }
          if (local_8c != 0) {
            FUN_baaca3f0(&local_74,&local_6c.left);
            FUN_baacbc60(*(HDC *)(*(int *)(*(int *)param_1[1] + 8) + 0x24),local_b0);
          }
          if (local_90 != 0) {
            FUN_baaca3f0(&local_88,&local_70);
            FUN_baacbc60(*(HDC *)(*(int *)(*(int *)param_1[1] + 8) + 0x24),local_ac);
          }
        }
        if (local_e4 == 2) {
          FUN_baac88d9((short)pHVar6);
        }
        if ((local_e4 & 2) != 0) {
          FUN_baac9f80(pHVar5,param_1[6],local_d4);
        }
        if (local_e4 == 1) {
          FUN_baac9f80(local_e0,param_1[1],pHVar6);
        }
      }
      else {
        local_e8 = -0x7fffbffb;
      }
    }
    else {
      local_6c.left = 0;
      local_d0.left = param_1[5] - param_1[3];
      if ((param_1[4] - param_1[2] == param_1[9] - param_1[7]) &&
         (local_d0.left == param_1[10] - param_1[8])) {
        local_a8.left = 0;
      }
      else {
        local_a8.left = 1;
      }
      if ((((pvVar4 == lpBits) && (param_1[2] < param_1[9])) && (param_1[7] < param_1[4])) &&
         ((param_1[3] < param_1[10] && (param_1[8] < param_1[5])))) {
        local_6c.left = 1;
      }
      if ((((color == 0xffffffff) && ((param_1[0xb] & 0x800U) == 0)) &&
          (((HWND)local_6c.left == (HWND)0x0 || (local_a8.left == 0)))) &&
         ((((local_a8.left == 0 || (uVar1 == 8)) || (uVar1 == 0x10)) || (uVar1 == 0x20)))) {
        FUN_baac8763();
      }
      else {
        iVar8 = *(int *)(*(int *)(*(int *)(param_1[1] + 4) + 0x10) + 0x5e0);
        iVar9 = *(int *)(*(int *)(*(int *)(param_1[6] + 4) + 0x10) + 0x5dc);
        FUN_baac92b0(param_1[6],iVar9);
        FUN_baac92b0(param_1[1],iVar8);
        local_e8 = FUN_baad4c30(iVar8,(int)pvVar4,(uint *)(param_1 + 2),iVar9,(int)lpBits,
                                (uint *)(param_1 + 7),color,-1,0xcc0020);
      }
    }
    if (lpBits != (void *)0x0) {
      FUN_baac9500((int *)param_1[6]);
    }
    if (pvVar4 != (void *)0x0) {
      FUN_baac9500((int *)param_1[1]);
    }
  }
  param_1[0x26] = local_e8;
  return 1;
}


