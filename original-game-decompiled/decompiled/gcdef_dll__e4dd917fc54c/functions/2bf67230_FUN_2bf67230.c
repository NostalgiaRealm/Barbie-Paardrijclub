
/* ==== FUN_2bf67230 @ 2bf67230 ==== 
 * signature: undefined4 __stdcall FUN_2bf67230(HINSTANCE param_1, int param_2)
 * body: 2bf67230-2bf674ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2bf67230(HINSTANCE param_1,int param_2)

{
  HINSTANCE pHVar1;
  int iVar2;
  undefined4 *puVar3;
  CString *pCVar4;
  LPCSTR lpBuffer;
  int iVar5;
  byte bVar6;
  wchar_t *pwVar7;
  undefined4 *unaff_FS_OFFSET;
  byte local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf674ef;
  *unaff_FS_OFFSET = &local_10;
  if (param_2 == 0) {
    bVar6 = 0;
    do {
      if (*(LPVOID *)(&DAT_2bf7bb04 + (uint)bVar6 * 0x28) != (LPVOID)0x0) {
        FUN_2bf73036(*(LPVOID *)(&DAT_2bf7bb04 + (uint)bVar6 * 0x28));
      }
      bVar6 = bVar6 + 1;
    } while (bVar6 < 2);
    if (DAT_2bf7bb58 != (wchar_t *)0x0) {
      FUN_2bf73036(DAT_2bf7bb58);
    }
    pCVar4 = DAT_2bf79bbc;
    if (DAT_2bf79bbc != (CString *)0x0) {
      CString::~CString(DAT_2bf79bbc);
      FUN_2bf73036(pCVar4);
    }
  }
  else if (param_2 == 1) {
    DAT_2bf7bafc = param_1;
    _DAT_2bf7bb68 = param_1;
    FUN_2bf66be0(param_1);
    pHVar1 = DAT_2bf7bafc;
    iVar2 = FUN_2bf74b55();
    *(HINSTANCE *)(iVar2 + 0xc) = pHVar1;
    puVar3 = (undefined4 *)FUN_2bf73004(4);
    local_8 = 0;
    pCVar4 = (CString *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      pCVar4 = (CString *)FUN_2bf730b9(puVar3);
    }
    local_8 = 0xffffffff;
    DAT_2bf79bbc = pCVar4;
    lpBuffer = (LPCSTR)FUN_2bf73004(0x40);
    local_11 = 2;
    do {
      local_11 = local_11 - 1;
      pwVar7 = (wchar_t *)0x0;
      iVar2 = (uint)local_11 * 0x28;
      *(undefined4 *)(&DAT_2bf7bb00 + iVar2) = 0x28;
      iVar5 = FUN_2bf73004(0x100);
      *(int *)(&DAT_2bf7bb04 + iVar2) = iVar5;
      LoadStringA(DAT_2bf7bafc,0x232a - (local_11 ^ 1),lpBuffer,0x40);
      if (lpBuffer != (LPCSTR)0x0) {
        pwVar7 = (wchar_t *)&stack0xffffffdc;
        iVar5 = lstrlenA(lpBuffer);
        FUN_2bf68d10();
        MultiByteToWideChar(0,0,lpBuffer,-1,(LPWSTR)&stack0xffffffdc,iVar5 + 1);
      }
      _wcscpy(*(wchar_t **)(&DAT_2bf7bb04 + iVar2),pwVar7);
      *(code **)(iVar2 + 0x2bf7bb08) = FUN_2bf635e0;
      pHVar1 = DAT_2bf7bafc;
      if (local_11 == 0) {
        pcRam2bf7bb08 = FUN_2bf61430;
      }
      *(undefined4 *)(iVar2 + 0x2bf7bb0c) = 0;
      *(undefined4 *)(iVar2 + 0x2bf7bb10) = 0;
      *(undefined4 *)(iVar2 + 0x2bf7bb14) = 0;
      *(undefined4 *)(iVar2 + 0x2bf7bb18) = 0;
      *(uint *)(iVar2 + 0x2bf7bb1c) = (-(uint)(local_11 == 0) & 0xfffffffe) + 0x106b;
      *(undefined4 *)(&DAT_2bf7bb20 + iVar2) = 0;
      *(HINSTANCE *)(iVar2 + 0x2bf7bb24) = pHVar1;
    } while (local_11 != 0);
    _DAT_2bf7bb50 = 0x14;
    _DAT_2bf7bb54 = 2;
    pwVar7 = (wchar_t *)0x0;
    LoadStringA(pHVar1,9000,lpBuffer,0x40);
    DAT_2bf7bb58 = (wchar_t *)FUN_2bf73004(0x80);
    if (lpBuffer != (LPCSTR)0x0) {
      pwVar7 = (wchar_t *)&stack0xffffffdc;
      iVar2 = lstrlenA(lpBuffer);
      FUN_2bf68d10();
      MultiByteToWideChar(0,0,lpBuffer,-1,(LPWSTR)&stack0xffffffdc,iVar2 + 1);
    }
    _wcscpy(DAT_2bf7bb58,pwVar7);
    if (lpBuffer != (LPCSTR)0x0) {
      FUN_2bf73036(lpBuffer);
    }
    _DAT_2bf7bb5c = 0;
    _DAT_2bf7bb60 = 0;
    FUN_2bf66f80(DAT_2bf7bafc);
  }
  *unaff_FS_OFFSET = local_10;
  return 1;
}


