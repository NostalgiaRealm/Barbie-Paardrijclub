
/* ==== FUN_baaca020 @ baaca020 ==== 
 * signature: undefined4 __stdcall FUN_baaca020(int * param_1)
 * body: baaca020-baaca1eb
 */

undefined4 FUN_baaca020(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  BITMAPINFO *lpbmi;
  int iVar4;
  HDC hdc;
  undefined4 *local_1c;
  tagRECT local_10;
  
  piVar1 = (int *)param_1[2];
  iVar2 = piVar1[1];
  SetRect(&local_10,0,0,(uint)*(ushort *)(iVar2 + 0x1e),(uint)*(ushort *)(iVar2 + 0x1c));
  if ((*(uint *)(param_1[1] + 0x20) & 0x200) != 0) {
    FUN_baac92b0((int)piVar1,*(int *)(*(int *)(iVar2 + 0x10) + 0x5dc));
    if ((piVar1[7] & 0x2000000U) == 0) {
      local_1c = (undefined4 *)FUN_baac93e0(piVar1,(int *)0x0);
    }
    else {
      piVar1[7] = piVar1[7] & 0xfdffffff;
      local_1c = (undefined4 *)FUN_baac93e0(piVar1,(int *)0x0);
      piVar1[7] = piVar1[7] | 0x2000000;
    }
    if (local_1c == (undefined4 *)0x0) {
      param_1[4] = -0x7789fe4d;
      return 1;
    }
    if ((*(uint *)(*param_1 + 4) & 0x10) == 0) {
      iVar3 = *(int *)(*(int *)(((int *)param_1[1])[1] + 0x10) + 0x5e0);
      lpbmi = *(BITMAPINFO **)(*(int *)(iVar2 + 0x10) + 0x5dc);
      iVar4 = FUN_baac93e0((int *)param_1[1],(int *)0x0);
      FUN_baac92b0(param_1[1],iVar3);
      if (iVar4 == 0) {
        hdc = FUN_baac9eb0((HWND)0x0,(int *)param_1[1]);
        (lpbmi->bmiHeader).biHeight = -(lpbmi->bmiHeader).biHeight;
        StretchDIBits(hdc,0,0,(uint)*(ushort *)(iVar2 + 0x1e),(uint)*(ushort *)(iVar2 + 0x1c),0,0,
                      (uint)*(ushort *)(iVar2 + 0x1e),(uint)*(ushort *)(iVar2 + 0x1c),local_1c,lpbmi
                      ,1,0xcc0020);
        (lpbmi->bmiHeader).biHeight = -(lpbmi->bmiHeader).biHeight;
        FUN_baac9f80((HWND)0x0,param_1[1],hdc);
      }
      else {
        FUN_baad4c30(iVar3,iVar4,(uint *)&local_10,(int)lpbmi,(int)local_1c,(uint *)&local_10,
                     0xffffffff,-1,0xcc0020);
        FUN_baac9500((int *)param_1[1]);
      }
    }
    else if ((*(uint *)(*param_1 + 4) & 0x100000) == 0) {
      FUN_baac867e();
    }
    else {
      FUN_baac9fa0(local_1c,iVar2);
    }
    FUN_baac9500(piVar1);
  }
  param_1[4] = 0;
  return 1;
}


