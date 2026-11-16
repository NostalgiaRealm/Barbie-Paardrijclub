
/* ==== FUN_700065a0 @ 700065a0 ==== 
 * signature: undefined4 __stdcall FUN_700065a0(int param_1, int param_2, uint * param_3)
 * body: 700065a0-700066f3
 */

undefined4 FUN_700065a0(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  LPWSTR pWVar2;
  HKEY local_c;
  WCHAR local_8 [2];
  undefined2 local_4;
  undefined2 local_2;
  
  if (*(uint *)(param_1 + 0x54) <= *(uint *)(param_2 + 4)) {
    return 0x80070057;
  }
  uVar1 = FUN_700064d0(param_1,*(uint *)(param_2 + 8),&local_c);
  if (-1 < (int)uVar1) {
    if (0x13b < *param_3) {
      FUN_7000d7e0(local_c,s_FFAttributes_700100f4,3,(LPWSTR)(param_3 + 0x8a),8);
      uVar1 = FUN_7000d7e0(local_c,s_pAttributes_70010017 + 1,3,local_8,8);
      if (-1 < (int)uVar1) {
        *(undefined2 *)(param_3 + 0x8d) = local_4;
        *(undefined2 *)((int)param_3 + 0x236) = local_2;
      }
    }
    pWVar2 = (LPWSTR)(param_3 + 7);
    uVar1 = FUN_7000d7e0(local_c,s_pAttributes_70010017 + 1,3,pWVar2,4);
    if ((int)uVar1 < 0) {
      pWVar2[0] = L'\0';
      pWVar2[1] = L'\0';
    }
    FUN_7000d7e0(local_c,(LPCSTR)0x0,1,(LPWSTR)(param_3 + 8),0x208);
    RegCloseKey(local_c);
  }
  pWVar2 = (LPWSTR)(param_3 + 8);
  if (*pWVar2 == L'\0') {
    uVar1 = *(uint *)(param_2 + 8);
    if ((uVar1 & 3) != 0) {
      FUN_70007d20(DAT_70010448,(uVar1 >> 8 & 0xffff) + 0x300,(undefined4 *)pWVar2,0x104);
      return 0;
    }
    if ((uVar1 & 0xc) != 0) {
      FUN_70007da0(pWVar2,0x1c,uVar1 >> 8 & 0xffff);
      return 0;
    }
    FUN_70007da0(pWVar2,0x1e,uVar1 >> 8 & 0xffff);
  }
  return 0;
}


