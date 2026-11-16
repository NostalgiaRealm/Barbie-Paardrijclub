
/* ==== FUN_baac9c60 @ baac9c60 ==== 
 * signature: undefined4 __stdcall FUN_baac9c60(int * param_1)
 * body: baac9c60-baac9db7
 */

undefined4 FUN_baac9c60(int *param_1)

{
  int iVar1;
  int iVar2;
  HDC pHVar3;
  LPCSTR pCVar4;
  bool bVar5;
  CHAR *pCVar6;
  undefined4 local_a0;
  CHAR local_9c [156];
  
  bVar5 = DAT_baad97e0 != 0;
  iVar1 = *param_1;
  if (DAT_baad97e0 != 0) {
    FUN_baacbbb0();
  }
  if ((*(uint *)(iVar1 + 4) & 0x20) == 0) goto LAB_baac9d53;
  iVar2 = lstrcmpiA((LPCSTR)(iVar1 + 0x438),s_DISPLAY_baad9228);
  pCVar4 = (LPCSTR)((iVar2 == 0) - 1 & iVar1 + 0x438U);
  if (param_1[1] == -1) {
    local_a0 = 0x80000004;
    if (pCVar4 == (LPCSTR)0x0) {
      pCVar6 = (CHAR *)0x0;
      goto LAB_baac9d3c;
    }
    iVar2 = FUN_baaa1cc0(pCVar4,(LPSTR)0x0,0,0x80000004);
  }
  else {
    FUN_baac9dc0(iVar1,(undefined4 *)(param_1[1] * 0x24 + *(int *)(iVar1 + 0x410)),param_1[4],
                 param_1[5],&local_a0,(int)local_9c);
    if (pCVar4 == (LPCSTR)0x0) {
      pCVar6 = local_9c;
LAB_baac9d3c:
      iVar2 = FUN_baac86b4(pCVar6,local_a0);
    }
    else {
      iVar2 = FUN_baaa1cc0(pCVar4,local_9c,0,local_a0);
    }
  }
  param_1[2] = -0x7fffbffb;
  if (iVar2 == 0) {
    param_1[2] = 0;
  }
LAB_baac9d53:
  if (bVar5) {
    FUN_baacbc00();
  }
  if ((*(uint *)(iVar1 + 4) & 0x100) == 0) {
    pHVar3 = FUN_baaa44a0((LPCSTR)(iVar1 + 0x438));
    FUN_baacbc60(pHVar3,*(LPBITMAPINFO *)(iVar1 + 0x5dc));
    FUN_baacbc60(pHVar3,*(LPBITMAPINFO *)(iVar1 + 0x5e0));
    FUN_baaa4440(pHVar3);
  }
  else {
    FUN_baac9b60(iVar1);
  }
  return 1;
}


