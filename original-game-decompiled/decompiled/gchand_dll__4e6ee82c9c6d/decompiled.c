/* Ghidra 12.1.4 generated C-like pseudocode for gchand.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_2bfa1000 @ 2bfa1000 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1000(void)
 * body: 2bfa1000-2bfa1007
 */

undefined4 FUN_2bfa1000(void)

{
  return 1;
}



/* ==== DllGetClassObject @ 2bfa1010 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 2bfa1010-2bfa10c6
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  HRESULT HVar1;
  undefined4 *puVar2;
  int iVar3;
  IID *pIVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x1010  2  DllGetClassObject */
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfa10c7;
  *unaff_FS_OFFSET = &local_10;
  bVar7 = &stack0x00000000 == (undefined1 *)0x14;
  iVar3 = 0x10;
  *ppv = (LPVOID)0x0;
  pIVar4 = riid;
  pcVar6 = "\x01";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = (char)pIVar4->Data1 == *pcVar6;
    pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    puVar2 = (undefined4 *)FUN_2bfa6894(0x18);
    puVar5 = (undefined4 *)0x0;
    local_8 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar5 = FUN_2bfa1100(puVar2);
    }
    local_8 = 0xffffffff;
    if (puVar5 == (undefined4 *)0x0) {
      HVar1 = -0x7ff8fff2;
    }
    else {
      HVar1 = (**(code **)*puVar5)(puVar5,riid,ppv);
      if (-1 < HVar1) {
        puVar5[2] = rclsid->Data1;
        puVar5[3] = *(undefined4 *)&rclsid->Data2;
        puVar5[4] = *(undefined4 *)rclsid->Data4;
        puVar5[5] = *(undefined4 *)(rclsid->Data4 + 4);
      }
    }
  }
  else {
    HVar1 = -0x7fffbffe;
  }
  *unaff_FS_OFFSET = local_10;
  return HVar1;
}



/* ==== FUN_2bfa10c7 @ 2bfa10c7 ==== 
 * signature: undefined __cdecl FUN_2bfa10c7(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa10c7-2bfa10d0
 */

void __cdecl
FUN_2bfa10c7(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa10d1 @ 2bfa10d1 ==== 
 * signature: undefined __stdcall FUN_2bfa10d1(void)
 * body: 2bfa10d1-2bfa10dd
 */

void FUN_2bfa10d1(void)

{
  int unaff_EBP;
  
  FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== __break @ 2bfa10de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa10de-2bfa10de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa10df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa10df-2bfa10df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== DllCanUnloadNow @ 2bfa10e0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 2bfa10e0-2bfa10fc
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x10e0  1  DllCanUnloadNow */
  if ((DAT_2bfb19e4 == 0) && (DAT_2bfb19e0 == 0)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_2bfa1100 @ 2bfa1100 ==== 
 * signature: undefined4 * __fastcall FUN_2bfa1100(undefined4 * param_1)
 * body: 2bfa1100-2bfa1115
 */

undefined4 * __fastcall FUN_2bfa1100(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bfad458;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_2bfad440;
  return param_1;
}



/* ==== FUN_2bfa1120 @ 2bfa1120 ==== 
 * signature: undefined __fastcall FUN_2bfa1120(undefined4 * param_1)
 * body: 2bfa1120-2bfa1126
 */

void __fastcall FUN_2bfa1120(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bfad440;
  return;
}



/* ==== FUN_2bfa1130 @ 2bfa1130 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1130(int * param_1, char * param_2, undefined4 * param_3)
 * body: 2bfa1130-2bfa119b
 */

undefined4 FUN_2bfa1130(int *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  bool bVar4;
  
  iVar1 = 0x10;
  pcVar2 = param_2;
  pcVar3 = "";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  iVar1 = 0x10;
  bVar4 = false;
  pcVar2 = "\x01";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  if (bVar4) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  *param_3 = 0;
  return 0x80004002;
}



/* ==== FUN_2bfa11a0 @ 2bfa11a0 ==== 
 * signature: undefined __stdcall FUN_2bfa11a0(int param_1)
 * body: 2bfa11a0-2bfa11ad
 */

void FUN_2bfa11a0(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}



/* ==== FUN_2bfa11b0 @ 2bfa11b0 ==== 
 * signature: int __stdcall FUN_2bfa11b0(undefined4 * param_1)
 * body: 2bfa11b0-2bfa11d7
 */

int FUN_2bfa11b0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_2bfa1120(param_1);
      FUN_2bfa68c6(param_1);
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_2bfa11e0 @ 2bfa11e0 ==== 
 * signature: int __stdcall FUN_2bfa11e0(int param_1, int param_2, undefined4 param_3, undefined4 * param_4)
 * body: 2bfa11e0-2bfa128f
 */

int FUN_2bfa11e0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfa1290;
  *unaff_FS_OFFSET = &local_10;
  *param_4 = 0;
  if (param_2 == 0) {
    puVar2 = (undefined4 *)FUN_2bfa6894(0x1c);
    puVar3 = (undefined4 *)0x0;
    local_8 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = FUN_2bfa12d0(puVar2);
    }
    local_8 = 0xffffffff;
    if (puVar3 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = (**(code **)*puVar3)(puVar3,param_3,param_4);
      if (-1 < iVar1) {
        puVar3[3] = *(undefined4 *)(param_1 + 8);
        puVar3[4] = *(undefined4 *)(param_1 + 0xc);
        puVar3[5] = *(undefined4 *)(param_1 + 0x10);
        puVar3[6] = *(undefined4 *)(param_1 + 0x14);
      }
    }
  }
  else {
    iVar1 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}



/* ==== FUN_2bfa1290 @ 2bfa1290 ==== 
 * signature: undefined __cdecl FUN_2bfa1290(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1290-2bfa1299
 */

void __cdecl
FUN_2bfa1290(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa129a @ 2bfa129a ==== 
 * signature: undefined __stdcall FUN_2bfa129a(void)
 * body: 2bfa129a-2bfa12a6
 */

void FUN_2bfa129a(void)

{
  int unaff_EBP;
  
  FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== __break @ 2bfa12a7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12a7-2bfa12a7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa12a8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12a8-2bfa12a8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa12a9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12a9-2bfa12a9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa12aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12aa-2bfa12aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa12ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12ab-2bfa12ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa12ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12ac-2bfa12ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa12ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12ad-2bfa12ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa12ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12ae-2bfa12ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa12af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12af-2bfa12af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfa12b0 @ 2bfa12b0 ==== 
 * signature: undefined4 __stdcall FUN_2bfa12b0(undefined4 param_1, int param_2)
 * body: 2bfa12b0-2bfa12cf
 */

undefined4 FUN_2bfa12b0(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    DAT_2bfb19e0 = DAT_2bfb19e0 + 1;
    return 0;
  }
  DAT_2bfb19e0 = DAT_2bfb19e0 + -1;
  return 0;
}



/* ==== FUN_2bfa12d0 @ 2bfa12d0 ==== 
 * signature: undefined4 * __fastcall FUN_2bfa12d0(undefined4 * param_1)
 * body: 2bfa12d0-2bfa12e7
 */

undefined4 * __fastcall FUN_2bfa12d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bfad470;
  DAT_2bfb19e4 = DAT_2bfb19e4 + 1;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}



/* ==== FUN_2bfa12f0 @ 2bfa12f0 ==== 
 * signature: undefined __fastcall FUN_2bfa12f0(undefined4 * param_1)
 * body: 2bfa12f0-2bfa12fd
 */

void __fastcall FUN_2bfa12f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bfad470;
  DAT_2bfb19e4 = DAT_2bfb19e4 + -1;
  return;
}



/* ==== FUN_2bfa1300 @ 2bfa1300 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1300(int * param_1, char * param_2, undefined4 * param_3)
 * body: 2bfa1300-2bfa1353
 */

undefined4 FUN_2bfa1300(int *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  
  iVar1 = 0x10;
  pcVar2 = param_2;
  pcVar3 = "";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if (!(bool)in_ZF) {
    iVar1 = 0x10;
    pcVar2 = &DAT_2bfad3c0;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = *param_2 == *pcVar2;
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    } while ((bool)in_ZF);
    if (!(bool)in_ZF) {
      *param_3 = 0;
      return 0x80004002;
    }
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ==== FUN_2bfa1360 @ 2bfa1360 ==== 
 * signature: undefined __stdcall FUN_2bfa1360(int param_1)
 * body: 2bfa1360-2bfa136d
 */

void FUN_2bfa1360(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_2bfa1370 @ 2bfa1370 ==== 
 * signature: int __stdcall FUN_2bfa1370(undefined4 * param_1)
 * body: 2bfa1370-2bfa1397
 */

int FUN_2bfa1370(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2] + -1;
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_2bfa12f0(param_1);
      FUN_2bfa68c6(param_1);
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_2bfa13a0 @ 2bfa13a0 ==== 
 * signature: undefined4 __stdcall FUN_2bfa13a0(void * param_1, HWND param_2, ushort param_3, undefined2 param_4)
 * body: 2bfa13a0-2bfa17c8
 */

undefined4 FUN_2bfa13a0(void *param_1,HWND param_2,ushort param_3,undefined2 param_4)

{
  LPCWSTR pWVar1;
  DLGPROC pDVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  LPCSTR *ppCVar5;
  HICON__ HStack_70;
  undefined4 uStack_6c;
  _union_1958 *p_Stack_68;
  int *piStack_64;
  PROPSHEETHEADERA_V2 local_4c;
  int local_18;
  LPCPROPSHEETPAGEA local_14;
  _union_1958 *local_10;
  int local_c;
  int local_8;
  
  if (0x1a < param_3) {
    return 0x80097007;
  }
  piStack_64 = (int *)0x2bfa13d2;
  iVar3 = FUN_2bfa18c0(param_1,(int *)&DAT_2bfad3d0,(undefined4 *)((int)param_1 + 4));
  if (iVar3 == 0) {
    local_10 = (_union_1958 *)0x0;
  }
  else {
    local_10 = *(_union_1958 **)((int)param_1 + 4);
  }
  if (local_10 == (_union_1958 *)0x0) {
    return 0x80004002;
  }
  local_4c.u5 = (_union_1958)local_10->hbmHeader;
  piStack_64 = (int *)0x2bfa140c;
  (*(code *)local_4c.u5.hbmHeader[3].unused)();
  if (0x1a < *(ushort *)(local_c + 4)) {
    return 0x80097008;
  }
  piStack_64 = &local_8;
  p_Stack_68 = local_10;
  uStack_6c = 0x2bfa1435;
  (*(code *)local_4c.u5.hbmHeader[4].unused)();
  uStack_6c = CONCAT22(extraout_var,param_4);
  HStack_70.unused = (int)local_10;
  local_4c.u4.hbmWatermark = (HBITMAP)(*(code *)local_4c.u5.hbmHeader[5].unused)();
  local_14 = (LPCPROPSHEETPAGEA)FUN_2bfa2510((uint)*(ushort *)(local_c + 4) * 0x28);
  if (local_14 == (LPCPROPSHEETPAGEA)0x0) {
    return 0x8007000e;
  }
  local_4c.hplWatermark = (HPALETTE)0x0;
  if (*(short *)(local_c + 4) != 0) {
    iVar3 = 0;
    ppCVar5 = (LPCSTR *)&local_14->dwFlags;
    do {
      ((PROPSHEETPAGEA_V4 *)(ppCVar5 + -1))->dwSize = 0x28;
      ppCVar5[6] = (LPCSTR)*(uint *)(local_8 + 0x20 + iVar3);
      *ppCVar5 = (LPCSTR)0x0;
      if (*(int *)(local_8 + 4 + iVar3) == 0) {
LAB_2bfa1514:
        ppCVar5[4] = (LPCSTR)0x0;
      }
      else {
        *ppCVar5 = (LPCSTR)0x8;
        pWVar1 = *(LPCWSTR *)(local_8 + 4 + iVar3);
        if ((short)((uint)pWVar1 >> 0x10) != 0) {
          if (pWVar1 == (LPCWSTR)0x0) goto LAB_2bfa1514;
          iVar4 = lstrlenW(pWVar1);
          local_18 = iVar4 * 2 + 2;
          FUN_2bfa24c0();
          HStack_70.unused = HStack_70.unused & 0xffffff00;
          WideCharToMultiByte(0,0,*(LPCWSTR *)(local_8 + 4 + iVar3),-1,(LPSTR)&HStack_70,local_18,
                              (LPCSTR)0x0,(LPBOOL)0x0);
          ppCVar5[4] = (LPCSTR)&HStack_70;
        }
      }
      if (*(int *)(local_8 + 0x14 + iVar3) != 0) {
        *ppCVar5 = (LPCSTR)((uint)*ppCVar5 | 4);
        pWVar1 = *(LPCWSTR *)(local_8 + 0x18 + iVar3);
        if ((short)((uint)pWVar1 >> 0x10) == 0) {
          ((_union_1934 *)(ppCVar5 + 3))->pszIcon = (LPCSTR)pWVar1;
        }
        else if (pWVar1 == (LPCWSTR)0x0) {
          ((_union_1934 *)(ppCVar5 + 3))->hIcon = (HICON)0x0;
        }
        else {
          iVar4 = lstrlenW(pWVar1);
          local_18 = iVar4 * 2 + 2;
          FUN_2bfa24c0();
          HStack_70.unused = HStack_70.unused & 0xffffff00;
          WideCharToMultiByte(0,0,*(LPCWSTR *)(local_8 + 0x18 + iVar3),-1,(LPSTR)&HStack_70,local_18
                              ,(LPCSTR)0x0,(LPBOOL)0x0);
          ((_union_1934 *)(ppCVar5 + 3))->hIcon = &HStack_70;
        }
      }
      if (*(int *)(local_8 + iVar3 + 0xc) != 0) {
        if (*(int *)(local_8 + iVar3 + 0x10) == 0) {
          return 0x80097003;
        }
        *ppCVar5 = (LPCSTR)((uint)*ppCVar5 | 0x80);
        ppCVar5[7] = (LPCSTR)*(LPFNPSPCALLBACKA *)(local_8 + 0x10 + iVar3);
      }
      pDVar2 = *(DLGPROC *)(local_8 + 8 + iVar3);
      if (pDVar2 == (DLGPROC)0x0) {
        return 0x80097002;
      }
      ppCVar5[5] = (LPCSTR)pDVar2;
      iVar3 = iVar3 + 0x28;
      local_4c.hplWatermark = (HPALETTE)((int)&(local_4c.hplWatermark)->unused + 1);
      ppCVar5[1] = *(HANDLE *)(local_8 + -4 + iVar3);
      ppCVar5[8] = (LPCSTR)0x0;
      *(_union_1935 *)(ppCVar5 + 2) = *(_union_1935 *)(local_8 + -0xc + iVar3);
      ppCVar5 = ppCVar5 + 10;
    } while (local_4c.hplWatermark < (HPALETTE)(uint)*(ushort *)(local_c + 4));
  }
  local_4c.dwSize = 0x28;
  local_4c.dwFlags = 9;
  local_4c.hwndParent = param_2;
  if (*(int *)(local_c + 0xc) != 0) {
    local_4c.u = (_union_1954)((_union_1954 *)(local_c + 0x10))->pszIcon;
    if (local_4c.u.hIcon == (HICON)0x0) {
      return 0x80097006;
    }
    if (local_4c.u._2_2_ != 0) {
      if (local_4c.u.hIcon == (HICON)0x0) {
        local_4c.u.hIcon = (HICON)0x0;
      }
      else {
        iVar3 = lstrlenW((LPCWSTR)local_4c.u.pszIcon);
        FUN_2bfa24c0();
        HStack_70.unused = HStack_70.unused & 0xffffff00;
        WideCharToMultiByte(0,0,*(LPCWSTR *)(local_c + 0x10),-1,(LPSTR)&HStack_70,iVar3 * 2 + 2,
                            (LPCSTR)0x0,(LPBOOL)0x0);
        local_4c.u.hIcon = &HStack_70;
      }
    }
    local_4c.dwFlags = local_4c.dwFlags | 4;
  }
  if (*(short **)(local_c + 8) != (short *)0x0) {
    iVar3 = FUN_2bfa24f0(*(short **)(local_c + 8));
    if (iVar3 == 0) {
      return 0x80097005;
    }
    if (*(LPCWSTR *)(local_c + 8) == (LPCWSTR)0x0) {
      local_4c.pszCaption = (LPCSTR)0x0;
    }
    else {
      iVar3 = lstrlenW(*(LPCWSTR *)(local_c + 8));
      FUN_2bfa24c0();
      HStack_70.unused = HStack_70.unused & 0xffffff00;
      WideCharToMultiByte(0,0,*(LPCWSTR *)(local_c + 8),-1,(LPSTR)&HStack_70,iVar3 * 2 + 2,
                          (LPCSTR)0x0,(LPBOOL)0x0);
      local_4c.pszCaption = (LPCSTR)&HStack_70;
    }
  }
  if (*(ushort *)(local_c + 4) != 0) {
    local_4c.nPages = (UINT)*(ushort *)(local_c + 4);
    if (*(ushort *)(local_c + 4) <= param_3) {
      return 0x80097007;
    }
    local_4c.u2.nStartPage._2_2_ = 0;
    local_4c.u2.nStartPage._0_2_ = param_3;
    local_4c.pfnCallback = (PFNPROPSHEETCALLBACK)0x0;
    local_4c.u3.ppsp = local_14;
    PropertySheetA(&local_4c);
    if (local_14 != (LPCPROPSHEETPAGEA)0x0) {
      FUN_2bfa24a0(local_14);
    }
    (*(code *)local_4c.u5.hbmHeader[2].unused)(local_10);
    return local_4c.u4.hbmWatermark;
  }
  return 0x80097001;
}



/* ==== FUN_2bfa17d0 @ 2bfa17d0 ==== 
 * signature: undefined4 __stdcall FUN_2bfa17d0(void * param_1)
 * body: 2bfa17d0-2bfa18bc
 */

undefined4 FUN_2bfa17d0(void *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  undefined4 *unaff_retaddr;
  int *local_8;
  int *piStack_4;
  
  piVar4 = (int *)0x0;
  iVar1 = FUN_2bfa18c0(param_1,(int *)&DAT_2bfad3d0,(undefined4 *)((int)param_1 + 4));
  if (iVar1 != 0) {
    piVar4 = *(int **)((int)param_1 + 4);
  }
  if (piVar4 == (int *)0x0) {
    return 0x80004002;
  }
  iVar1 = *piVar4;
  (**(code **)(iVar1 + 0xc))(piVar4,&local_8);
  if (*unaff_ESI != 0x14) {
    *unaff_retaddr = 0;
    unaff_retaddr[1] = 0;
    unaff_retaddr[2] = 0;
    unaff_retaddr[3] = 0;
    unaff_retaddr[4] = 0;
    (**(code **)(iVar1 + 8))(piVar4);
    return 0x80097009;
  }
  (**(code **)(iVar1 + 0x10))(piVar4,&stack0xfffffff4);
  bVar2 = 0;
  if (*(ushort *)(unaff_EBP + 4) != 0) {
    do {
      if (*(int *)(unaff_EDI + (uint)bVar2 * 0x28) != 0x28) {
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piStack_4 = 0;
          piStack_4 = piStack_4 + 1;
        }
        (**(code **)(iVar1 + 8))(piVar4);
        return 0x80097009;
      }
      bVar2 = bVar2 + 1;
    } while ((ushort)bVar2 < *(ushort *)(unaff_EBP + 4));
  }
  *local_8 = unaff_EBP;
  *piStack_4 = unaff_EDI;
  (**(code **)(iVar1 + 8))(piVar4);
  return 0;
}



/* ==== FUN_2bfa18c0 @ 2bfa18c0 ==== 
 * signature: undefined4 __thiscall FUN_2bfa18c0(void * this, int * param_1, undefined4 * param_2)
 * body: 2bfa18c0-2bfa192b
 */

undefined4 __thiscall FUN_2bfa18c0(void *this,int *param_1,undefined4 *param_2)

{
  HRESULT HVar1;
  int iVar2;
  int *local_4;
  
  HVar1 = CoGetClassObject((IID *)((int)this + 0xc),1,(LPVOID)0x0,(IID *)&DAT_2bfad484,&local_4);
  if (-1 < HVar1) {
    iVar2 = (**(code **)(*local_4 + 0xc))(local_4,0,param_1,param_2);
    if (-1 < iVar2) {
      (**(code **)(*param_1 + 8))(param_1);
      return 1;
    }
    *param_2 = 0;
    (**(code **)(*param_1 + 8))(param_1);
  }
  return 0;
}



/* ==== FUN_2bfa192c @ 2bfa192c ==== 
 * signature: undefined4 * __thiscall FUN_2bfa192c(void * this, byte param_1)
 * body: 2bfa192c-2bfa194a
 */

undefined4 * __thiscall FUN_2bfa192c(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_2bfad4cc;
  if ((param_1 & 1) != 0) {
    FUN_2bfa68c6(this);
  }
  return this;
}



/* ==== FUN_2bfa194b @ 2bfa194b ==== 
 * signature: undefined __fastcall FUN_2bfa194b(undefined4 * param_1)
 * body: 2bfa194b-2bfa1951
 */

void __fastcall FUN_2bfa194b(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bfad4cc;
  return;
}



/* ==== FUN_2bfa1952 @ 2bfa1952 ==== 
 * signature: undefined __stdcall FUN_2bfa1952(void)
 * body: 2bfa1952-2bfa1954
 */

void FUN_2bfa1952(void)

{
  return;
}



/* ==== FUN_2bfa1955 @ 2bfa1955 ==== 
 * signature: undefined __stdcall FUN_2bfa1955(void)
 * body: 2bfa1955-2bfa1955
 */

void FUN_2bfa1955(void)

{
  return;
}



/* ==== FUN_2bfa1956 @ 2bfa1956 ==== 
 * signature: undefined __stdcall FUN_2bfa1956(void)
 * body: 2bfa1956-2bfa1958
 */

void FUN_2bfa1956(void)

{
  return;
}



/* ==== FUN_2bfa1959 @ 2bfa1959 ==== 
 * signature: undefined __stdcall FUN_2bfa1959(void)
 * body: 2bfa1959-2bfa1987
 */

void FUN_2bfa1959(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad4ac;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1992();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfa1988 @ 2bfa1988 ==== 
 * signature: undefined __cdecl FUN_2bfa1988(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1988-2bfa1991
 */

void __cdecl
FUN_2bfa1988(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1992 @ 2bfa1992 ==== 
 * signature: undefined __stdcall FUN_2bfa1992(void)
 * body: 2bfa1992-2bfa1999
 */

void FUN_2bfa1992(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa199a @ 2bfa199a ==== 
 * signature: undefined4 __stdcall FUN_2bfa199a(void)
 * body: 2bfa199a-2bfa19df
 */

undefined4 FUN_2bfa199a(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad4ac;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa19ea();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfa19e0 @ 2bfa19e0 ==== 
 * signature: undefined __cdecl FUN_2bfa19e0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa19e0-2bfa19e9
 */

void __cdecl
FUN_2bfa19e0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa19ea @ 2bfa19ea ==== 
 * signature: undefined __stdcall FUN_2bfa19ea(void)
 * body: 2bfa19ea-2bfa19f1
 */

void FUN_2bfa19ea(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa19f2 @ 2bfa19f2 ==== 
 * signature: undefined4 __stdcall FUN_2bfa19f2(void)
 * body: 2bfa19f2-2bfa1a37
 */

undefined4 FUN_2bfa19f2(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad504;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1a42();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfa1a38 @ 2bfa1a38 ==== 
 * signature: undefined __cdecl FUN_2bfa1a38(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1a38-2bfa1a41
 */

void __cdecl
FUN_2bfa1a38(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1a42 @ 2bfa1a42 ==== 
 * signature: undefined __stdcall FUN_2bfa1a42(void)
 * body: 2bfa1a42-2bfa1a49
 */

void FUN_2bfa1a42(void)

{
  FUN_2bfa1959();
  return;
}



/* ==== FUN_2bfa1a4a @ 2bfa1a4a ==== 
 * signature: undefined __stdcall FUN_2bfa1a4a(void)
 * body: 2bfa1a4a-2bfa1a78
 */

void FUN_2bfa1a4a(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad504;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1a83();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfa1a79 @ 2bfa1a79 ==== 
 * signature: undefined __cdecl FUN_2bfa1a79(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1a79-2bfa1a82
 */

void __cdecl
FUN_2bfa1a79(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1a83 @ 2bfa1a83 ==== 
 * signature: undefined __stdcall FUN_2bfa1a83(void)
 * body: 2bfa1a83-2bfa1a8a
 */

void FUN_2bfa1a83(void)

{
  FUN_2bfa1959();
  return;
}



/* ==== FUN_2bfa1a8b @ 2bfa1a8b ==== 
 * signature: undefined4 __stdcall FUN_2bfa1a8b(void)
 * body: 2bfa1a8b-2bfa1ad0
 */

undefined4 FUN_2bfa1a8b(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad4e4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1adb();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfa1ad1 @ 2bfa1ad1 ==== 
 * signature: undefined __cdecl FUN_2bfa1ad1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1ad1-2bfa1ada
 */

void __cdecl
FUN_2bfa1ad1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1adb @ 2bfa1adb ==== 
 * signature: undefined __stdcall FUN_2bfa1adb(void)
 * body: 2bfa1adb-2bfa1ae2
 */

void FUN_2bfa1adb(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== FUN_2bfa1ae3 @ 2bfa1ae3 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1ae3(void)
 * body: 2bfa1ae3-2bfa1b28
 */

undefined4 FUN_2bfa1ae3(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad524;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1b33();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfa1b29 @ 2bfa1b29 ==== 
 * signature: undefined __cdecl FUN_2bfa1b29(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1b29-2bfa1b32
 */

void __cdecl
FUN_2bfa1b29(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1b33 @ 2bfa1b33 ==== 
 * signature: undefined __stdcall FUN_2bfa1b33(void)
 * body: 2bfa1b33-2bfa1b3a
 */

void FUN_2bfa1b33(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject @ 2bfa1b3b ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 2bfa1b3b-2bfa1b7b;2bfa1b84-2bfa1b9c
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_BASE_MODULE_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_BASE_MODULE_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject(void)

{
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  pCVar1 = CNoTrackObject::operator_new(0x103c);
  *(CNoTrackObject **)(unaff_EBP + -0x10) = pCVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pCVar1 == (CNoTrackObject *)0x0) {
    pCVar1 = (CNoTrackObject *)0x0;
  }
  else {
    FUN_2bfaad53();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined ***)pCVar1 = &PTR_FUN_2bfad56c;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bfa1b7c @ 2bfa1b7c ==== 
 * signature: undefined __stdcall FUN_2bfa1b7c(void)
 * body: 2bfa1b7c-2bfa1b83
 */

void FUN_2bfa1b7c(void)

{
  FUN_2bfab1ee();
  return;
}



/* ==== FUN_2bfa1b9d @ 2bfa1b9d ==== 
 * signature: undefined __cdecl FUN_2bfa1b9d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1b9d-2bfa1ba6
 */

void __cdecl
FUN_2bfa1b9d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1ba7 @ 2bfa1ba7 ==== 
 * signature: undefined __stdcall FUN_2bfa1ba7(void)
 * body: 2bfa1ba7-2bfa1baf
 */

void FUN_2bfa1ba7(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa1bb0 @ 2bfa1bb0 ==== 
 * signature: undefined __fastcall FUN_2bfa1bb0(undefined4 * param_1)
 * body: 2bfa1bb0-2bfa1bb6
 */

void __fastcall FUN_2bfa1bb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bfad54c;
  return;
}



/* ==== FUN_2bfa1bb7 @ 2bfa1bb7 ==== 
 * signature: undefined4 * __thiscall FUN_2bfa1bb7(void * this, byte param_1)
 * body: 2bfa1bb7-2bfa1bd2
 */

undefined4 * __thiscall FUN_2bfa1bb7(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_2bfad54c;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== CreateObject @ 2bfa1bd3 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfa1bd3-2bfa1c19
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CHECKLIST_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_COLOR_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_EDIT_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_OLE_STATE>::CreateObject(void)   5 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CHECKLIST_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_COLOR_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_EDIT_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_OLE_STATE>::CreateObject(void)
     5 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  pvVar1 = CNoTrackObject::operator_new(0x14);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_2bfaaee4();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_2bfa1c1a @ 2bfa1c1a ==== 
 * signature: undefined __cdecl FUN_2bfa1c1a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1c1a-2bfa1c23
 */

void __cdecl
FUN_2bfa1c1a(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1c24 @ 2bfa1c24 ==== 
 * signature: undefined __stdcall FUN_2bfa1c24(void)
 * body: 2bfa1c24-2bfa1c2c
 */

void FUN_2bfa1c24(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CreateObject @ 2bfa1c2d ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfa1c2d-2bfa1c73
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CHECKLIST_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_COLOR_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_EDIT_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_OLE_STATE>::CreateObject(void)   5 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CHECKLIST_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_COLOR_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_EDIT_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_OLE_STATE>::CreateObject(void)
     5 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  pvVar1 = CNoTrackObject::operator_new(0x2c);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_2bfaaf9b();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_2bfa1c74 @ 2bfa1c74 ==== 
 * signature: undefined __cdecl FUN_2bfa1c74(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1c74-2bfa1c7d
 */

void __cdecl
FUN_2bfa1c74(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1c7e @ 2bfa1c7e ==== 
 * signature: undefined __stdcall FUN_2bfa1c7e(void)
 * body: 2bfa1c7e-2bfa1c86
 */

void FUN_2bfa1c7e(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CThreadLocal<_AFX_THREAD_STATE>::CreateObject @ 2bfa1c87 ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 2bfa1c87-2bfa1cd0
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CThreadLocal<class _AFX_THREAD_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CThreadLocal<class
   _AFX_THREAD_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CThreadLocal<_AFX_THREAD_STATE>::CreateObject(void)

{
  _AFX_THREAD_STATE *this;
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  this = CNoTrackObject::operator_new(0x10c);
  *(_AFX_THREAD_STATE **)(unaff_EBP + -0x10) = this;
  pCVar1 = (CNoTrackObject *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (this != (_AFX_THREAD_STATE *)0x0) {
    pCVar1 = (CNoTrackObject *)_AFX_THREAD_STATE::_AFX_THREAD_STATE(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bfa1cd1 @ 2bfa1cd1 ==== 
 * signature: undefined __cdecl FUN_2bfa1cd1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1cd1-2bfa1cda
 */

void __cdecl
FUN_2bfa1cd1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1cdb @ 2bfa1cdb ==== 
 * signature: undefined __stdcall FUN_2bfa1cdb(void)
 * body: 2bfa1cdb-2bfa1ce3
 */

void FUN_2bfa1cdb(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CreateObject @ 2bfa1ce4 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfa1ce4-2bfa1d2a
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_OLE_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_WIN_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_OLE_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_WIN_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  pvVar1 = CNoTrackObject::operator_new(0x10);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FID_conflict__AFX_WIN_STATE();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_2bfa1d2b @ 2bfa1d2b ==== 
 * signature: undefined __cdecl FUN_2bfa1d2b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1d2b-2bfa1d34
 */

void __cdecl
FUN_2bfa1d2b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1d35 @ 2bfa1d35 ==== 
 * signature: undefined __stdcall FUN_2bfa1d35(void)
 * body: 2bfa1d35-2bfa1d3d
 */

void FUN_2bfa1d35(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa1d3e @ 2bfa1d3e ==== 
 * signature: undefined __stdcall FUN_2bfa1d3e(LPVOID param_1)
 * body: 2bfa1d3e-2bfa1d4c
 */

void FUN_2bfa1d3e(LPVOID param_1)

{
  FUN_2bfa68c6(param_1);
  return;
}



/* ==== FUN_2bfa1d4d @ 2bfa1d4d ==== 
 * signature: undefined __stdcall FUN_2bfa1d4d(void)
 * body: 2bfa1d4d-2bfa1d4f
 */

void FUN_2bfa1d4d(void)

{
  return;
}



/* ==== FUN_2bfa1d50 @ 2bfa1d50 ==== 
 * signature: undefined __fastcall FUN_2bfa1d50(int param_1)
 * body: 2bfa1d50-2bfa1d5b
 */

void __fastcall FUN_2bfa1d50(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),0);
  return;
}



/* ==== FUN_2bfa1d5c @ 2bfa1d5c ==== 
 * signature: undefined __fastcall FUN_2bfa1d5c(int param_1)
 * body: 2bfa1d5c-2bfa1d67
 */

void __fastcall FUN_2bfa1d5c(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),1);
  return;
}



/* ==== FUN_2bfa1d68 @ 2bfa1d68 ==== 
 * signature: undefined __stdcall FUN_2bfa1d68(void)
 * body: 2bfa1d68-2bfa1d74
 */

void FUN_2bfa1d68(void)

{
  FUN_2bfab2a9();
  FUN_2bfa99fd();
  return;
}



/* ==== CreateObject @ 2bfa1d75 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfa1d75-2bfa1dae;2bfa1db7-2bfa1dce
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class COccManager>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CTL3D_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_DB_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_MAIL_STATE>::CreateObject(void)   6 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   COccManager>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CTL3D_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_DB_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_MAIL_STATE>::CreateObject(void)
     6 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  puVar1 = CNoTrackObject::operator_new(0x30);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_2bfad54c;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR__scalar_deleting_destructor__2bfad96c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_2bfa1daf @ 2bfa1daf ==== 
 * signature: undefined __stdcall FUN_2bfa1daf(void)
 * body: 2bfa1daf-2bfa1db6
 */

void FUN_2bfa1daf(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa1dcf @ 2bfa1dcf ==== 
 * signature: undefined __cdecl FUN_2bfa1dcf(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1dcf-2bfa1dd8
 */

void __cdecl
FUN_2bfa1dcf(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1dd9 @ 2bfa1dd9 ==== 
 * signature: undefined __stdcall FUN_2bfa1dd9(void)
 * body: 2bfa1dd9-2bfa1de1
 */

void FUN_2bfa1dd9(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_CTL3D_STATE::`scalar_deleting_destructor' @ 2bfa1de2 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_CTL3D_STATE * this, uint param_1)
 * body: 2bfa1de2-2bfa1dfc
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_CTL3D_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_CTL3D_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
_AFX_CTL3D_STATE::_scalar_deleting_destructor_(_AFX_CTL3D_STATE *this,uint param_1)

{
  ~_AFX_CTL3D_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_2bfa1dfd @ 2bfa1dfd ==== 
 * signature: undefined __fastcall FUN_2bfa1dfd(int * param_1)
 * body: 2bfa1dfd-2bfa1e04
 */

void __fastcall FUN_2bfa1dfd(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x2bfa1dff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 200))();
  return;
}



/* ==== FUN_2bfa1e05 @ 2bfa1e05 ==== 
 * signature: undefined __fastcall FUN_2bfa1e05(int * param_1)
 * body: 2bfa1e05-2bfa1e0c
 */

void __fastcall FUN_2bfa1e05(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x2bfa1e07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xcc))();
  return;
}



/* ==== FUN_2bfa1e0d @ 2bfa1e0d ==== 
 * signature: undefined4 __stdcall FUN_2bfa1e0d(void)
 * body: 2bfa1e0d-2bfa1e5e
 */

undefined4 FUN_2bfa1e0d(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined ***)this = &PTR_FUN_2bfadc8c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfa1e69();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfa1e5f @ 2bfa1e5f ==== 
 * signature: undefined __cdecl FUN_2bfa1e5f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1e5f-2bfa1e68
 */

void __cdecl
FUN_2bfa1e5f(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1e69 @ 2bfa1e69 ==== 
 * signature: undefined __stdcall FUN_2bfa1e69(void)
 * body: 2bfa1e69-2bfa1e70
 */

void FUN_2bfa1e69(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa1e71 @ 2bfa1e71 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1e71(void)
 * body: 2bfa1e71-2bfa1eb6
 */

undefined4 FUN_2bfa1e71(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfadd44;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1ec1();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfa1eb7 @ 2bfa1eb7 ==== 
 * signature: undefined __cdecl FUN_2bfa1eb7(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1eb7-2bfa1ec0
 */

void __cdecl
FUN_2bfa1eb7(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1ec1 @ 2bfa1ec1 ==== 
 * signature: undefined __stdcall FUN_2bfa1ec1(void)
 * body: 2bfa1ec1-2bfa1ec8
 */

void FUN_2bfa1ec1(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== FUN_2bfa1ec9 @ 2bfa1ec9 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1ec9(void)
 * body: 2bfa1ec9-2bfa1f0e
 */

undefined4 FUN_2bfa1ec9(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfadd64;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1f19();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfa1f0f @ 2bfa1f0f ==== 
 * signature: undefined __cdecl FUN_2bfa1f0f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1f0f-2bfa1f18
 */

void __cdecl
FUN_2bfa1f0f(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1f19 @ 2bfa1f19 ==== 
 * signature: undefined __stdcall FUN_2bfa1f19(void)
 * body: 2bfa1f19-2bfa1f20
 */

void FUN_2bfa1f19(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== FUN_2bfa1f21 @ 2bfa1f21 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1f21(void)
 * body: 2bfa1f21-2bfa1f72
 */

undefined4 FUN_2bfa1f21(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined ***)this = &PTR_FUN_2bfadd2c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfa1f7d();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfa1f73 @ 2bfa1f73 ==== 
 * signature: undefined __cdecl FUN_2bfa1f73(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa1f73-2bfa1f7c
 */

void __cdecl
FUN_2bfa1f73(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa1f7d @ 2bfa1f7d ==== 
 * signature: undefined __stdcall FUN_2bfa1f7d(void)
 * body: 2bfa1f7d-2bfa1f84
 */

void FUN_2bfa1f7d(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa1f85 @ 2bfa1f85 ==== 
 * signature: undefined __thiscall FUN_2bfa1f85(void * this, int param_1, int param_2)
 * body: 2bfa1f85-2bfa1f98
 */

void __thiscall FUN_2bfa1f85(void *this,int param_1,int param_2)

{
  PtVisible(*(HDC *)((int)this + 4),param_1,param_2);
  return;
}



/* ==== FUN_2bfa1f99 @ 2bfa1f99 ==== 
 * signature: undefined __thiscall FUN_2bfa1f99(void * this, RECT * param_1)
 * body: 2bfa1f99-2bfa1fa8
 */

void __thiscall FUN_2bfa1f99(void *this,RECT *param_1)

{
  RectVisible(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ==== FUN_2bfa1fa9 @ 2bfa1fa9 ==== 
 * signature: undefined __thiscall FUN_2bfa1fa9(void * this, int param_1, int param_2, LPCSTR param_3, int param_4)
 * body: 2bfa1fa9-2bfa1fc5
 */

void __thiscall FUN_2bfa1fa9(void *this,int param_1,int param_2,LPCSTR param_3,int param_4)

{
  TextOutA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== CDC::ExtTextOutA @ 2bfa1fc6 ==== 
 * signature: int __thiscall ExtTextOutA(CDC * this, int param_1, int param_2, uint param_3, tagRECT * param_4, char * param_5, uint param_6, int * param_7)
 * body: 2bfa1fc6-2bfa1feb
 * note: Library Function - Single Match  public: virtual int __thiscall CDC::ExtTextOutA(int,int,unsigned int,struct tagRECT const *,char const *,unsigned int,int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDC::ExtTextOutA(int,int,unsigned int,struct tagRECT const *,char
   const *,unsigned int,int *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDC::ExtTextOutA(CDC *this,int param_1,int param_2,uint param_3,tagRECT *param_4,char *param_5,
                uint param_6,int *param_7)

{
  BOOL BVar1;
  
  BVar1 = ::ExtTextOutA(*(HDC *)(this + 4),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return BVar1;
}



/* ==== CDC::TabbedTextOutA @ 2bfa1fec ==== 
 * signature: CSize __thiscall TabbedTextOutA(CDC * this, int param_1, int param_2, char * param_3, int param_4, int param_5, int * param_6, int param_7)
 * body: 2bfa1fec-2bfa2024
 * note: Library Function - Single Match  public: virtual class CSize __thiscall CDC::TabbedTextOutA(int,int,char const *,int,int,int *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CSize __thiscall CDC::TabbedTextOutA(int,int,char const *,int,int,int
   *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDC::TabbedTextOutA(CDC *this,int param_1,int param_2,char *param_3,int param_4,int param_5,
                   int *param_6,int param_7)

{
  LONG LVar1;
  int in_stack_00000020;
  
  LVar1 = ::TabbedTextOutA(*(HDC *)(this + 4),param_2,(int)param_3,(LPCSTR)param_4,param_5,
                           (int)param_6,(INT *)param_7,in_stack_00000020);
  *(int *)param_1 = (int)(short)LVar1;
  *(int *)(param_1 + 4) = (int)(short)((uint)LVar1 >> 0x10);
  return param_1;
}



/* ==== FUN_2bfa2025 @ 2bfa2025 ==== 
 * signature: undefined __thiscall FUN_2bfa2025(void * this, LPCSTR param_1, int param_2, LPRECT param_3, UINT param_4)
 * body: 2bfa2025-2bfa2041
 */

void __thiscall FUN_2bfa2025(void *this,LPCSTR param_1,int param_2,LPRECT param_3,UINT param_4)

{
  DrawTextA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa2042 @ 2bfa2042 ==== 
 * signature: undefined __thiscall FUN_2bfa2042(void * this, int param_1, GRAYSTRINGPROC param_2, LPARAM param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 2bfa2042-2bfa2077
 */

void __thiscall
FUN_2bfa2042(void *this,int param_1,GRAYSTRINGPROC param_2,LPARAM param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  HBRUSH hBrush;
  
  hBrush = (HBRUSH)0x0;
  if (param_1 != 0) {
    hBrush = *(HBRUSH *)(param_1 + 4);
  }
  GrayStringA(*(HDC *)((int)this + 4),hBrush,param_2,param_3,param_4,param_5,param_6,param_7,param_8
             );
  return;
}



/* ==== FUN_2bfa2078 @ 2bfa2078 ==== 
 * signature: undefined __thiscall FUN_2bfa2078(void * this, int param_1, int param_2, LPCSTR param_3, LPVOID param_4)
 * body: 2bfa2078-2bfa2094
 */

void __thiscall FUN_2bfa2078(void *this,int param_1,int param_2,LPCSTR param_3,LPVOID param_4)

{
  Escape(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== _JumpToContinuation @ 2bfa20a0 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 2bfa20a0-2bfa20cd
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x2bfa20cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_2bfa20ce @ 2bfa20ce ==== 
 * signature: undefined __stdcall FUN_2bfa20ce(void)
 * body: 2bfa20ce-2bfa20d4
 */

void FUN_2bfa20ce(void)

{
  return;
}



/* ==== __break @ 2bfa20d5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20d5-2bfa20d5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20d6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20d6-2bfa20d6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20d7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20d7-2bfa20d7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20d8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20d8-2bfa20d8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20d9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20d9-2bfa20d9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20da ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20da-2bfa20da
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20db-2bfa20db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20dc-2bfa20dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20dd-2bfa20dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20de-2bfa20de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa20df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20df-2bfa20df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 2bfa20e0 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 2bfa20e0-2bfa20e6
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x2bfa20e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 2bfa20f0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 2bfa20f0-2bfa20f6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x2bfa20f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 2bfa2100 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 2bfa2100-2bfa2106
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x2bfa2105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 2bfa2110 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 2bfa2110-2bfa2160
 * note: Library Function - Single Match  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x2bfa213c,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 2bfa2170 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa2170-2bfa21ab
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 2bfa21b0 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 2bfa21b0-2bfa2211
 * note: Library Function - Single Match  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *local_10;
  _s_FuncInfo *local_c;
  EHRegistrationNode *local_8;
  int local_4;
  
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_2bfa2220;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_2bfa2220 @ 2bfa2220 ==== 
 * signature: undefined __cdecl FUN_2bfa2220(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 2bfa2220-2bfa2248
 */

void __cdecl FUN_2bfa2220(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 2bfa2250 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 2bfa2250-2bfa2322
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  EHExceptionRecord **ppEVar3;
  undefined4 *local_38;
  code *local_34;
  _s_FuncInfo *local_30;
  EHRegistrationNode *local_2c;
  int local_28;
  EHRegistrationNode *local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  int local_14;
  EHExceptionRecord *local_10;
  void *local_c;
  undefined4 local_8;
  
  local_18 = &stack0xfffffffc;
  local_1c = &stack0xffffffbc;
  local_34 = TranslatorGuardHandler;
  local_30 = param_5;
  local_2c = param_2;
  local_28 = param_6;
  local_24 = param_7;
  local_14 = 0;
  local_20 = 0x2bfa22e9;
  local_38 = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_38;
  local_8 = 1;
  local_10 = param_1;
  local_c = param_3;
  ppEVar3 = &local_10;
  uVar2 = *(undefined4 *)param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->ptmbcinfo)(uVar2,ppEVar3);
  if (local_14 == 0) {
    *unaff_FS_OFFSET = (int)local_38;
  }
  else {
    *local_38 = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_38;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 2bfa2330 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 2bfa2330-2bfa2391
 * note: Library Function - Single Match  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 1998 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  if (((byte)param_1[4] & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x2bfa238f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_2bfa2392 @ 2bfa2392 ==== 
 * signature: undefined4 __stdcall FUN_2bfa2392(void)
 * body: 2bfa2392-2bfa239a
 */

undefined4 FUN_2bfa2392(void)

{
  return 1;
}



/* ==== __break @ 2bfa239b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa239b-2bfa239b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 2bfa239c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 2bfa239c-2bfa23bb
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x2bfa23b4,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_2bfa23bc @ 2bfa23bc ==== 
 * signature: undefined4 __cdecl FUN_2bfa23bc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 2bfa23bc-2bfa23dd
 */

undefined4 __cdecl
FUN_2bfa23bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 2bfa23de ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 2bfa23de-2bfa2445
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_2bfa23bc;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_2bfa2472();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 2bfa2446 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 2bfa2446-2bfa2468
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_2bfa23bc) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_2bfa2469 @ 2bfa2469 ==== 
 * signature: undefined __fastcall FUN_2bfa2469(undefined4 param_1)
 * body: 2bfa2469-2bfa2471
 */

void __fastcall FUN_2bfa2469(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_2bfb0890 = param_1;
  DAT_2bfb088c = in_EAX;
  DAT_2bfb0894 = unaff_EBP;
  return;
}



/* ==== FUN_2bfa2472 @ 2bfa2472 ==== 
 * signature: undefined __stdcall FUN_2bfa2472(void)
 * body: 2bfa2472-2bfa2489
 */

void FUN_2bfa2472(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_2bfb0890 = *(undefined4 *)(unaff_EBP + 8);
  DAT_2bfb088c = in_EAX;
  DAT_2bfb0894 = unaff_EBP;
  return;
}



/* ==== FUN_2bfa2490 @ 2bfa2490 ==== 
 * signature: undefined __stdcall FUN_2bfa2490(void)
 * body: 2bfa2490-2bfa249a
 */

void FUN_2bfa2490(void)

{
  __amsg_exit(0x19);
  return;
}



/* ==== FUN_2bfa24a0 @ 2bfa24a0 ==== 
 * signature: undefined __cdecl FUN_2bfa24a0(LPVOID param_1)
 * body: 2bfa24a0-2bfa24b7
 */

void __cdecl FUN_2bfa24a0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_2bfb4bb0,0,param_1);
  }
  return;
}



/* ==== FUN_2bfa24c0 @ 2bfa24c0 ==== 
 * signature: undefined __stdcall FUN_2bfa24c0(void)
 * body: 2bfa24c0-2bfa24ee
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_2bfa24c0(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_2bfa24f0 @ 2bfa24f0 ==== 
 * signature: int __cdecl FUN_2bfa24f0(short * param_1)
 * body: 2bfa24f0-2bfa2507
 */

int __cdecl FUN_2bfa24f0(short *param_1)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = param_1;
  do {
    psVar3 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar2 = psVar3;
  } while (sVar1 != 0);
  return ((int)psVar3 - (int)param_1 >> 1) + -1;
}



/* ==== FUN_2bfa2510 @ 2bfa2510 ==== 
 * signature: undefined __cdecl FUN_2bfa2510(SIZE_T param_1)
 * body: 2bfa2510-2bfa2523
 */

void __cdecl FUN_2bfa2510(SIZE_T param_1)

{
  FUN_2bfa2530(param_1,DAT_2bfb0eb4);
  return;
}



/* ==== FUN_2bfa2530 @ 2bfa2530 ==== 
 * signature: int __cdecl FUN_2bfa2530(SIZE_T param_1, int param_2)
 * body: 2bfa2530-2bfa256f
 */

int __cdecl FUN_2bfa2530(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_2bfa2570(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_2bfa2570 @ 2bfa2570 ==== 
 * signature: undefined __cdecl FUN_2bfa2570(SIZE_T param_1)
 * body: 2bfa2570-2bfa2584
 */

void __cdecl FUN_2bfa2570(SIZE_T param_1)

{
  HeapAlloc(DAT_2bfb4bb0,0,param_1);
  return;
}



/* ==== FUN_2bfa2590 @ 2bfa2590 ==== 
 * signature: undefined4 __stdcall FUN_2bfa2590(undefined4 param_1, int param_2)
 * body: 2bfa2590-2bfa26dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2bfa2590(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_2bfb08e8 = GetVersion();
    if (DAT_2bfb08ac == 0) {
      if (((char)DAT_2bfb08e8 == '\x03') && ((DAT_2bfb08e8 & 0x80000000) != 0)) {
        FUN_2bfa46d0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_2bfb08b8);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_2bfb08b0);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_2bfa46d0(1);
        }
      }
    }
    FUN_2bfa3f20();
    _DAT_2bfb08f4 = DAT_2bfb08e8 >> 8 & 0xff;
    _DAT_2bfb08f0 = DAT_2bfb08e8 & 0xff;
    DAT_2bfb0898 = DAT_2bfb0898 + 1;
    DAT_2bfb08e8 = DAT_2bfb08e8 >> 0x10;
    _DAT_2bfb08ec = _DAT_2bfb08f0 * 0x100 + _DAT_2bfb08f4;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_2bfa3f40();
      return 0;
    }
    DAT_2bfb4bc0 = GetCommandLineA();
    DAT_2bfb089c = FUN_2bfa4530();
    if ((DAT_2bfb4bc0 != (LPSTR)0x0) && (DAT_2bfb089c != (LPSTR)0x0)) {
      FUN_2bfa3f90();
      FUN_2bfa3280();
      __setargv();
      FUN_2bfa41d0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_2bfa3f40();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_2bfb0898) {
    DAT_2bfb0898 = DAT_2bfb0898 + -1;
    if (DAT_2bfb0920 == 0) {
      FUN_2bfa2c70();
    }
    __ioterm();
    __mtterm();
    FUN_2bfa3f40();
    return 1;
  }
  return 0;
}



/* ==== entry @ 2bfa26e0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 2bfa26e0-2bfa27ad
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_2bfb0898 = DAT_2bfb0898 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_2bfb0898 < 1) {
      return 0;
    }
    DAT_2bfb0898 = DAT_2bfb0898 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_2bfb4bc4 != (code *)0x0) {
      iVar2 = (*DAT_2bfb4bc4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_2bfa2590(param_1,param_2);
      goto LAB_2bfa2759;
    }
LAB_2bfa2767:
    if (iVar1 != 0) goto LAB_2bfa277a;
  }
  else {
LAB_2bfa2759:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_2bfa1000();
      goto LAB_2bfa2767;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_2bfa3f40();
  }
LAB_2bfa277a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_2bfa2590(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_2bfb4bc4 != (code *)0x0)) {
      iVar1 = (*DAT_2bfb4bc4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 2bfa27b0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 2bfa27b0-2bfa27e3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_2bfb08a8 == 1) || ((DAT_2bfb08a8 == 0 && (DAT_2bfb08ac == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_2bfa4720(param_1);
  (*(code *)PTR___exit_2bfb08a4)(0xff);
  return;
}



/* ==== type_info::~type_info @ 2bfa27f0 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 2bfa27f0-2bfa281e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__2bfadd94;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_2bfa24a0(*(LPVOID *)(this + 4));
  }
  FUN_2bfa4a20(0x1b);
  return;
}



/* ==== type_info::`scalar_deleting_destructor' @ 2bfa2820 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(type_info * this, uint param_1)
 * body: 2bfa2820-2bfa283d
 * note: Library Function - Single Match  public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfa68c6(this);
  }
  return this;
}



/* ==== FUN_2bfa2840 @ 2bfa2840 ==== 
 * signature: undefined __stdcall FUN_2bfa2840(void)
 * body: 2bfa2840-2bfa285e
 */

void FUN_2bfa2840(void)

{
  undefined4 unaff_FS_OFFSET;
  undefined1 auStack_c [12];
  
  *(undefined1 **)unaff_FS_OFFSET = auStack_c;
  return;
}



/* ==== FUN_2bfa2860 @ 2bfa2860 ==== 
 * signature: undefined4 __cdecl FUN_2bfa2860(undefined4 param_1)
 * body: 2bfa2860-2bfa28eb
 */

undefined4 __cdecl FUN_2bfa2860(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_2bfa2d10();
  uVar1 = FUN_2bfa2bd0(DAT_2bfb4bbc);
  if (uVar1 < (uint)((int)DAT_2bfb4bb4 + (4 - (int)DAT_2bfb4bbc))) {
    iVar2 = FUN_2bfa2bd0(DAT_2bfb4bbc);
    pvVar3 = FUN_2bfa4b20(DAT_2bfb4bbc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_2bfa2d20();
      return 0;
    }
    DAT_2bfb4bb4 = (undefined4 *)
                   (((int)DAT_2bfb4bb4 - (int)DAT_2bfb4bbc & 0xfffffffcU) + (int)pvVar3);
    DAT_2bfb4bbc = pvVar3;
  }
  *DAT_2bfb4bb4 = param_1;
  DAT_2bfb4bb4 = DAT_2bfb4bb4 + 1;
  FUN_2bfa2d20();
  return param_1;
}



/* ==== FUN_2bfa28f0 @ 2bfa28f0 ==== 
 * signature: int __cdecl FUN_2bfa28f0(undefined4 param_1)
 * body: 2bfa28f0-2bfa2902
 */

int __cdecl FUN_2bfa28f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bfa2860(param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_2bfa2910 @ 2bfa2910 ==== 
 * signature: undefined __stdcall FUN_2bfa2910(void)
 * body: 2bfa2910-2bfa2945
 */

void FUN_2bfa2910(void)

{
  DAT_2bfb4bbc = (undefined4 *)FUN_2bfa2510(0x80);
  if (DAT_2bfb4bbc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_2bfb4bbc = 0;
  DAT_2bfb4bb4 = DAT_2bfb4bbc;
  return;
}



/* ==== __CxxThrowException@8 @ 2bfa2950 ==== 
 * signature: undefined __stdcall __CxxThrowException@8(undefined4 param_1, undefined4 param_2)
 * body: 2bfa2950-2bfa2996
 * note: Library Function - Single Match  __CxxThrowException@8  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 1998 Release */

void __CxxThrowException_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_20 [4];
  DWORD local_10;
  ULONG_PTR local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pDVar2 = &DAT_2bfadd98;
  pDVar3 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_8 = param_1;
  local_4 = param_2;
  RaiseException(local_20[0],local_20[1],local_10,&local_c);
  return;
}



/* ==== FID_conflict:_memcpy @ 2bfa29a0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 2bfa29a0-2bfa29d6;2bfa29e8-2bfa29fa;2bfa29fc-2bfa2a08;2bfa2a18-2bfa2a3c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_2bfa2a69_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_2bfa2a69_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_2bfa2a69_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_2bfa2a69_caseD_1;
      case 2:
        goto switchD_2bfa2a69_caseD_2;
      case 3:
        goto switchD_2bfa2a69_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_2bfa29d0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_2bfa29d0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_2bfa29d0_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_2bfa29d0_caseD_1;
    case 2:
      goto switchD_2bfa29d0_caseD_2;
    case 3:
      goto switchD_2bfa29d0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_2bfa2a09 @ 2bfa2a09 ==== 
 * signature: undefined4 __stdcall FUN_2bfa2a09(void)
 * body: 2bfa2a09-2bfa2a16
 */

undefined4 FUN_2bfa2a09(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfa2a3d @ 2bfa2a3d ==== 
 * signature: undefined4 __fastcall FUN_2bfa2a3d(int param_1)
 * body: 2bfa2a3d-2bfa2a48
 */

undefined4 __fastcall FUN_2bfa2a3d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfa2a49 @ 2bfa2a49 ==== 
 * signature: undefined4 __fastcall FUN_2bfa2a49(uint param_1, int param_2)
 * body: 2bfa2a49-2bfa2a6f;2bfa2a80-2bfa2a95;2bfa2aa8-2bfa2ab5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bfa2a49(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_2bfa2a69_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_2bfa2a69_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_2bfa2a69_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_2bfa2a69_caseD_0;
    case 2:
      goto switchD_2bfa2a69_caseD_2;
    case 3:
      goto switchD_2bfa2a69_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_2bfa2a69_caseD_0;
}



/* ==== FUN_2bfa2a96 @ 2bfa2a96 ==== 
 * signature: undefined4 __stdcall FUN_2bfa2a96(void)
 * body: 2bfa2a96-2bfa2aa7
 */

undefined4 FUN_2bfa2a96(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfa2ab6 @ 2bfa2ab6 ==== 
 * signature: undefined4 __fastcall FUN_2bfa2ab6(uint param_1, int param_2)
 * body: 2bfa2ab6-2bfa2ae2;2bfa2ae4-2bfa2aed
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bfa2ab6(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== _memset @ 2bfa2af0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 2bfa2af0-2bfa2b47
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_2bfa2b50 @ 2bfa2b50 ==== 
 * signature: char * __cdecl FUN_2bfa2b50(uint * param_1)
 * body: 2bfa2b50-2bfa2bc6
 */

char * __cdecl FUN_2bfa2b50(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = param_1;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_2bfa2b6c;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_2bfa2b9f:
  return (char *)((int)puVar2 + (-1 - (int)param_1));
LAB_2bfa2b6c:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (char *)((int)puVar3 - (int)param_1);
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (char *)((int)puVar3 + (1 - (int)param_1));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (char *)((int)puVar3 + (2 - (int)param_1));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_2bfa2b9f;
}



/* ==== FUN_2bfa2bd0 @ 2bfa2bd0 ==== 
 * signature: undefined __cdecl FUN_2bfa2bd0(LPCVOID param_1)
 * body: 2bfa2bd0-2bfa2be4
 */

void __cdecl FUN_2bfa2bd0(LPCVOID param_1)

{
  HeapSize(DAT_2bfb4bb0,0,param_1);
  return;
}



/* ==== FUN_2bfa2bf0 @ 2bfa2bf0 ==== 
 * signature: undefined __cdecl FUN_2bfa2bf0(LPVOID param_1, SIZE_T param_2)
 * body: 2bfa2bf0-2bfa2c1c
 */

void __cdecl FUN_2bfa2bf0(LPVOID param_1,SIZE_T param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (0xffffffe0 < param_2) {
    param_2 = 0xffffffe0;
  }
  HeapReAlloc(DAT_2bfb4bb0,0x10,param_1,param_2);
  return;
}



/* ==== __cinit @ 2bfa2c20 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 2bfa2c20-2bfa2c4f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_2bfb4bb8 != (code *)0x0) {
    (*DAT_2bfb4bb8)();
  }
  __initterm((undefined4 *)&DAT_2bfb00b4,(undefined4 *)&DAT_2bfb00c0);
  iVar1 = __initterm((undefined4 *)&DAT_2bfb0000,(undefined4 *)&DAT_2bfb00b0);
  return iVar1;
}



/* ==== __exit @ 2bfa2c50 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 2bfa2c50-2bfa2c61
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_2bfa2c80(_Code,1,0);
  return;
}



/* ==== FUN_2bfa2c70 @ 2bfa2c70 ==== 
 * signature: undefined __stdcall FUN_2bfa2c70(void)
 * body: 2bfa2c70-2bfa2c7e
 */

void FUN_2bfa2c70(void)

{
  FUN_2bfa2c80(0,0,1);
  return;
}



/* ==== FUN_2bfa2c80 @ 2bfa2c80 ==== 
 * signature: undefined __cdecl FUN_2bfa2c80(UINT param_1, int param_2, int param_3)
 * body: 2bfa2c80-2bfa2d09
 */

void __cdecl FUN_2bfa2c80(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_2bfa2d10();
  DAT_2bfb0920 = 1;
  DAT_2bfb091c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_2bfb4bbc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_2bfb4bb4 + -4), DAT_2bfb4bbc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_2bfb4bbc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_2bfb00c4,(undefined4 *)&DAT_2bfb00cc);
  }
  __initterm((undefined4 *)&DAT_2bfb00d0,(undefined4 *)&DAT_2bfb00d4);
  if (param_3 != 0) {
    FUN_2bfa2d20();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_2bfa2d10 @ 2bfa2d10 ==== 
 * signature: undefined __stdcall FUN_2bfa2d10(void)
 * body: 2bfa2d10-2bfa2d1a
 */

void FUN_2bfa2d10(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_2bfa2d20 @ 2bfa2d20 ==== 
 * signature: undefined __stdcall FUN_2bfa2d20(void)
 * body: 2bfa2d20-2bfa2d2a
 */

void FUN_2bfa2d20(void)

{
  FUN_2bfa4a20(0xd);
  return;
}



/* ==== __initterm @ 2bfa2d30 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 2bfa2d30-2bfa2d4f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __dosmaperr @ 2bfa2d50 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 2bfa2d50-2bfa2dc2
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_2bfa2de0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_2bfb0928;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_2bfa2dd0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x2bfb092c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_2bfb0a90);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_2bfa2dd0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_2bfa2dd0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_2bfa2dd0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_2bfa2dd0 @ 2bfa2dd0 ==== 
 * signature: int * __stdcall FUN_2bfa2dd0(void)
 * body: 2bfa2dd0-2bfa2dd8
 */

int * FUN_2bfa2dd0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_2bfa2de0 @ 2bfa2de0 ==== 
 * signature: ulong * __stdcall FUN_2bfa2de0(void)
 * body: 2bfa2de0-2bfa2de8
 */

ulong * FUN_2bfa2de0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_2bfa2df0 @ 2bfa2df0 ==== 
 * signature: undefined __cdecl FUN_2bfa2df0(uint * param_1)
 * body: 2bfa2df0-2bfa2e15
 */

void __cdecl FUN_2bfa2df0(uint *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_2bfa2b50(param_1);
  pcVar1 = (char *)FUN_2bfa2510((SIZE_T)(pcVar1 + 1));
  if (pcVar1 != (char *)0x0) {
    FID_conflict___mbscpy(pcVar1,(char *)param_1);
  }
  return;
}



/* ==== FID_conflict:_memcpy @ 2bfa2e20 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 2bfa2e20-2bfa2e56;2bfa2e68-2bfa2e7a;2bfa2e7c-2bfa2e88;2bfa2e98-2bfa2ebc
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_2bfa2ee9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_2bfa2ee9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_2bfa2ee9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_2bfa2ee9_caseD_1;
      case 2:
        goto switchD_2bfa2ee9_caseD_2;
      case 3:
        goto switchD_2bfa2ee9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_2bfa2e50_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_2bfa2e50_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_2bfa2e50_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_2bfa2e50_caseD_1;
    case 2:
      goto switchD_2bfa2e50_caseD_2;
    case 3:
      goto switchD_2bfa2e50_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_2bfa2e89 @ 2bfa2e89 ==== 
 * signature: undefined4 __stdcall FUN_2bfa2e89(void)
 * body: 2bfa2e89-2bfa2e96
 */

undefined4 FUN_2bfa2e89(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfa2ebd @ 2bfa2ebd ==== 
 * signature: undefined4 __fastcall FUN_2bfa2ebd(int param_1)
 * body: 2bfa2ebd-2bfa2ec8
 */

undefined4 __fastcall FUN_2bfa2ebd(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfa2ec9 @ 2bfa2ec9 ==== 
 * signature: undefined4 __fastcall FUN_2bfa2ec9(uint param_1, int param_2)
 * body: 2bfa2ec9-2bfa2eef;2bfa2f00-2bfa2f15;2bfa2f28-2bfa2f35
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bfa2ec9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_2bfa2ee9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_2bfa2ee9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_2bfa2ee9_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_2bfa2ee9_caseD_0;
    case 2:
      goto switchD_2bfa2ee9_caseD_2;
    case 3:
      goto switchD_2bfa2ee9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_2bfa2ee9_caseD_0;
}



/* ==== FUN_2bfa2f16 @ 2bfa2f16 ==== 
 * signature: undefined4 __stdcall FUN_2bfa2f16(void)
 * body: 2bfa2f16-2bfa2f27
 */

undefined4 FUN_2bfa2f16(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfa2f36 @ 2bfa2f36 ==== 
 * signature: undefined4 __fastcall FUN_2bfa2f36(uint param_1, int param_2)
 * body: 2bfa2f36-2bfa2f62;2bfa2f64-2bfa2f6d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bfa2f36(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfa2f70 @ 2bfa2f70 ==== 
 * signature: undefined4 __cdecl FUN_2bfa2f70(int param_1)
 * body: 2bfa2f70-2bfa3192
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_2bfa2f70(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_2bfb0b94) {
    FUN_2bfa4a20(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_2bfa4a20(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_2bfb0bb8;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_2bfb0a90;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_2bfb0bc8 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_2bfb0bb0)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_2bfb0a90 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_2bfb0b94 = CodePage;
      _DAT_2bfb0b98 = _CPtoLCID(CodePage);
      DAT_2bfb0ba4 = *(undefined4 *)(&DAT_2bfb0bc0 + local_18 * 0x30);
      DAT_2bfb0ba0 = *(undefined4 *)(&DAT_2bfb0bbc + local_18 * 0x30);
      DAT_2bfb0ba8 = *(undefined4 *)(local_18 * 0x30 + 0x2bfb0bc4);
      FUN_2bfa4a20(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_2bfb0ca8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_2bfb0a90;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_2bfb0b98 = 0;
      DAT_2bfb0b94 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_2bfb0a90 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_2bfb0a90 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_2bfb0b94 = CodePage;
      _DAT_2bfb0b98 = _CPtoLCID(CodePage);
    }
    DAT_2bfb0ba0 = 0;
    DAT_2bfb0ba4 = 0;
    DAT_2bfb0ba8 = 0;
    FUN_2bfa4a20(0x19);
    return 0;
  }
  if (DAT_2bfb0bac == 0) {
    FUN_2bfa4a20(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_2bfa4a20(0x19);
  return 0;
}



/* ==== getSystemCP @ 2bfa31a0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 2bfa31a0-2bfa31ec
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_2bfb0bac = 1;
                    /* WARNING: Could not recover jumptable at 0x2bfa31bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_2bfb0bac = 1;
                    /* WARNING: Could not recover jumptable at 0x2bfa31d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_2bfb15b8;
  }
  DAT_2bfb0bac = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 2bfa31f0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 2bfa31f0-2bfa3227
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 2bfa3250 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 2bfa3250-2bfa327b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_2bfb0a90;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_2bfb0ba0 = 0;
  DAT_2bfb0b94 = 0;
  _DAT_2bfb0b98 = 0;
  DAT_2bfb0ba4 = 0;
  DAT_2bfb0ba8 = 0;
  return;
}



/* ==== FUN_2bfa3280 @ 2bfa3280 ==== 
 * signature: undefined __stdcall FUN_2bfa3280(void)
 * body: 2bfa3280-2bfa328a
 */

void FUN_2bfa3280(void)

{
  FUN_2bfa2f70(-3);
  return;
}



/* ==== ___InternalCxxFrameHandler @ 2bfa3290 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 2bfa3290-2bfa334b
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (*(int *)param_5 != 0x19930520) {
    FUN_2bfa5040();
  }
  if (((byte)param_1[4] & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
       (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar1;
    }
    FindHandler(param_1,param_2,param_3,param_4,param_5,(uchar)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FindHandler @ 2bfa3350 ==== 
 * signature: void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 * body: 2bfa3350-2bfa35ed
 * note: Library Function - Single Match  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  _ptiddata p_Var4;
  int iVar5;
  _s_HandlerType *p_Var6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  int *piStack_18;
  uint uStack_c;
  uint uStack_8;
  uint *puStack_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    FUN_2bfa5040();
  }
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    p_Var4 = __getptd();
    if (p_Var4->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var4 = __getptd();
    param_1 = (EHExceptionRecord *)p_Var4->ptlocinfo;
    p_Var4 = __getptd();
    param_3 = (_CONTEXT *)p_Var4->_ownlocale;
    iVar5 = _ValidateRead(param_1,1);
    if (iVar5 == 0) {
      FUN_2bfa5040();
    }
    if (((((pthreadlocinfo)param_1)->refcount == -0x1f928c9d) &&
        (((pthreadlocinfo)param_1)->lc_category[0].locale == (char *)0x3)) &&
       ((((pthreadlocinfo)param_1)->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (((pthreadlocinfo)param_1)->lc_category[0].wrefcount == (int *)0x0)))) {
      FUN_2bfa5040();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    piStack_18 = (int *)FUN_2bfa36d0((int)param_5,param_7,iVar2,&uStack_c,&uStack_8);
    if (uStack_c < uStack_8) {
      do {
        if ((*piStack_18 <= iVar2) && (iVar2 <= piStack_18[1])) {
          p_Var6 = (_s_HandlerType *)piStack_18[4];
          for (iVar5 = piStack_18[3]; iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar8 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar7 = *piVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar8 = piVar8 + 1;
              iVar10 = *(int *)(p_Var6 + 4);
              puStack_4 = *(uint **)(param_1 + 0x1c);
              pbVar3 = (byte *)*piVar8;
              if ((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) {
LAB_2bfa350f:
                bVar12 = true;
              }
              else {
                if (iVar10 == *(int *)(pbVar3 + 4)) {
LAB_2bfa34e9:
                  if (((((*pbVar3 & 2) == 0) || (((byte)*p_Var6 & 8) != 0)) &&
                      (((*puStack_4 & 1) == 0 || (((byte)*p_Var6 & 1) != 0)))) &&
                     (((*puStack_4 & 2) == 0 || (((byte)*p_Var6 & 2) != 0)))) goto LAB_2bfa350f;
                }
                else {
                  pbVar9 = (byte *)(iVar10 + 8);
                  pbVar11 = (byte *)(*(int *)(pbVar3 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar12 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_2bfa34e0:
                      iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                      goto LAB_2bfa34e5;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar12 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_2bfa34e0;
                    pbVar9 = pbVar9 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_2bfa34e5:
                  if (iVar10 == 0) goto LAB_2bfa34e9;
                }
                bVar12 = false;
              }
              if (bVar12) {
                FUN_2bfa3860((pthreadlocinfo)param_1,param_2,(int)param_3,param_4,param_5,p_Var6,
                             (_s_CatchableType *)*piVar8,piStack_18,param_7,param_8);
                goto LAB_2bfa356d;
              }
            }
            p_Var6 = p_Var6 + 0x10;
          }
        }
LAB_2bfa356d:
        piStack_18 = piStack_18 + 5;
        uStack_c = uStack_c + 1;
      } while (uStack_c < uStack_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FUN_2bfa35f0((pthreadlocinfo)param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    FUN_2bfa4fc0();
  }
  return;
}



/* ==== FUN_2bfa35f0 @ 2bfa35f0 ==== 
 * signature: undefined __cdecl FUN_2bfa35f0(pthreadlocinfo param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 2bfa35f0-2bfa36c5
 */

void __cdecl
FUN_2bfa35f0(pthreadlocinfo param_1,EHRegistrationNode *param_2,void *param_3,void *param_4,
            _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,
                                 param_7,param_8), iVar2 == 0)) &&
     (piVar3 = (int *)FUN_2bfa36d0((int)param_5,param_7,param_6,&local_8,&local_4),
     local_8 < local_4)) {
    do {
      if ((*piVar3 <= param_6) && (param_6 <= piVar3[1])) {
        iVar4 = piVar3[3] * 0x10 + piVar3[4];
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          FUN_2bfa3860(param_1,param_2,(int)param_3,param_4,param_5,
                       (_s_HandlerType *)(iVar4 + -0x10),(_s_CatchableType *)0x0,piVar3,param_7,
                       param_8);
        }
      }
      piVar3 = piVar3 + 5;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== FUN_2bfa36d0 @ 2bfa36d0 ==== 
 * signature: int __cdecl FUN_2bfa36d0(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 2bfa36d0-2bfa376e
 */

int __cdecl FUN_2bfa36d0(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_c = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_8 = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        FUN_2bfa5040();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_c = local_8;
        local_8 = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_c;
  if ((*(uint *)(param_1 + 0xc) < local_c) || (local_c < uVar3)) {
    FUN_2bfa5040();
  }
  return iVar1 + uVar3 * 0x14;
}



/* ==== ___FrameUnwindToState @ 2bfa3770 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 2bfa3770-2bfa37ed
 * note: Library Function - Single Match  ___FrameUnwindToState  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 1998 Release */

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfaddb8;
  pcStack_10 = FUN_2bfa4cac;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_4;
      iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    local_8 = 0xffffffff;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      FUN_2bfa5040();
    }
    local_8 = 0;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (iVar2 != 0) {
      __CallSettingFrame_12(iVar2,param_1,0x103);
    }
  }
  local_8 = 0xffffffff;
  if (iVar1 != param_4) {
    FUN_2bfa5040();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_2bfa37ee @ 2bfa37ee ==== 
 * signature: undefined __stdcall FUN_2bfa37ee(void)
 * body: 2bfa37ee-2bfa37fa
 */

void FUN_2bfa37ee(void)

{
  int unaff_EBP;
  
  FUN_2bfa3840(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_2bfa37fb @ 2bfa37fb ==== 
 * signature: undefined __stdcall FUN_2bfa37fb(void)
 * body: 2bfa37fb-2bfa383d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfa37fb(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 == *(int *)(unaff_EBP + 0x14)) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x2bfa37bf;
      FUN_2bfa5040();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + 4 + *(int *)(unaff_EBP + -0x1c) * 8)
    ;
    *(int *)(unaff_EBP + -0x24) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(iVar1 + -0x10) = 0x2bfa37ec;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x2bfa3826;
    FUN_2bfa5040();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_2bfa3840 @ 2bfa3840 ==== 
 * signature: undefined4 __cdecl FUN_2bfa3840(undefined4 * param_1)
 * body: 2bfa3840-2bfa3855
 */

undefined4 __cdecl FUN_2bfa3840(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    FUN_2bfa4fc0();
  }
  return 0;
}



/* ==== FUN_2bfa3860 @ 2bfa3860 ==== 
 * signature: undefined __cdecl FUN_2bfa3860(pthreadlocinfo param_1, EHRegistrationNode * param_2, int param_3, undefined4 param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, int * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 2bfa3860-2bfa38f3
 */

void __cdecl
FUN_2bfa3860(pthreadlocinfo param_1,EHRegistrationNode *param_2,int param_3,undefined4 param_4,
            _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,int *param_8,
            int param_9,EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObject((EHExceptionRecord *)param_1,param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,(EHExceptionRecord *)param_1);
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,*param_8);
  *(int *)(param_2 + 8) = param_8[1] + 1;
  pvVar1 = (void *)FUN_2bfa3900(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,
                                0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== FUN_2bfa3900 @ 2bfa3900 ==== 
 * signature: undefined __cdecl FUN_2bfa3900(pthreadlocinfo param_1, EHRegistrationNode * param_2, int param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 2bfa3900-2bfa39e2
 */

void __cdecl
FUN_2bfa3900(pthreadlocinfo param_1,EHRegistrationNode *param_2,int param_3,_s_FuncInfo *param_4,
            void *param_5,int param_6,ulong param_7)

{
  undefined4 uVar1;
  pthreadlocinfo ptVar2;
  _ptiddata p_Var3;
  void *pvVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_2bfaddc8;
  pcStack_10 = FUN_2bfa4cac;
  *unaff_FS_OFFSET = &uStack_14;
  uVar1 = *(undefined4 *)(param_2 + -4);
  p_Var3 = __getptd();
  ptVar2 = p_Var3->ptlocinfo;
  p_Var3 = __getptd();
  iVar5 = p_Var3->_ownlocale;
  p_Var3 = __getptd();
  p_Var3->ptlocinfo = param_1;
  p_Var3 = __getptd();
  p_Var3->_ownlocale = param_3;
  local_8 = 1;
  pvVar4 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  *(undefined4 *)(param_2 + -4) = uVar1;
  p_Var3 = __getptd();
  p_Var3->ptlocinfo = ptVar2;
  p_Var3 = __getptd();
  p_Var3->_ownlocale = iVar5;
  if ((((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
      (param_1->lc_category[0].wlocale == (wchar_t *)0x19930520)) && (pvVar4 != (void *)0x0)) {
    iVar5 = __abnormal_termination();
    DestructExceptionObject((EHExceptionRecord *)param_1,(uchar)iVar5);
  }
  return;
}



/* ==== FUN_2bfa39e3 @ 2bfa39e3 ==== 
 * signature: undefined __stdcall FUN_2bfa39e3(void)
 * body: 2bfa39e3-2bfa39ef
 */

void FUN_2bfa39e3(void)

{
  int unaff_EBP;
  
  FUN_2bfa3a20(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_2bfa39f0 @ 2bfa39f0 ==== 
 * signature: undefined4 __stdcall FUN_2bfa39f0(void)
 * body: 2bfa39f0-2bfa3a09
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_2bfa39f0(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x2bfa3a03;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_2bfa3a0a @ 2bfa3a0a ==== 
 * signature: undefined4 __stdcall FUN_2bfa3a0a(void)
 * body: 2bfa3a0a-2bfa3a1d
 */

undefined4 FUN_2bfa3a0a(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}



/* ==== FUN_2bfa3a20 @ 2bfa3a20 ==== 
 * signature: undefined4 __cdecl FUN_2bfa3a20(int * param_1)
 * body: 2bfa3a20-2bfa3a4b
 */

undefined4 __cdecl FUN_2bfa3a20(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 2bfa3a50 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 2bfa3a50-2bfa3c28
 * note: Library Function - Single Match  void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _s_HandlerType const *,struct _s_CatchableType const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _s_HandlerType const *,struct _s_CatchableType const *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  EHRegistrationNode *_Dst;
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfadde0;
  pcStack_10 = FUN_2bfa4cac;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_2bfa3c3e;
          }
        }
        else {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) &&
             (iVar1 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar1 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_2bfa3c3e;
          }
        }
      }
      else {
        iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_2bfa3c3e;
        }
      }
    }
    else {
      iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_2bfa3c3e;
      }
    }
    FUN_2bfa5040();
  }
LAB_2bfa3c3e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_2bfa3c29 @ 2bfa3c29 ==== 
 * signature: undefined4 __stdcall FUN_2bfa3c29(void)
 * body: 2bfa3c29-2bfa3c2e
 */

undefined4 FUN_2bfa3c29(void)

{
  return 1;
}



/* ==== FUN_2bfa3c2f @ 2bfa3c2f ==== 
 * signature: undefined __stdcall FUN_2bfa3c2f(void)
 * body: 2bfa3c2f-2bfa3c4d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfa3c2f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bfa3c37;
  FUN_2bfa4fc0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 2bfa3c50 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 2bfa3c50-2bfa3c99
 * note: Library Function - Single Match  void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)
   
   Library: Visual Studio 1998 Release */

void __cdecl DestructExceptionObject(EHExceptionRecord *param_1,uchar param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfaddf0;
  pcStack_10 = FUN_2bfa4cac;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_2bfa3c9a @ 2bfa3c9a ==== 
 * signature: bool __stdcall FUN_2bfa3c9a(void)
 * body: 2bfa3c9a-2bfa3ca1
 */

bool FUN_2bfa3c9a(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_2bfa3ca2 @ 2bfa3ca2 ==== 
 * signature: undefined __stdcall FUN_2bfa3ca2(void)
 * body: 2bfa3ca2-2bfa3cc0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfa3ca2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bfa3caa;
  FUN_2bfa4fc0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 2bfa3cd0 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 2bfa3cd0-2bfa3cf0
 * note: Library Function - Single Match  void * __cdecl AdjustPointer(void *,struct PMD const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl AdjustPointer(void *,struct PMD const &)
   
   Library: Visual Studio 1998 Release */

void * __cdecl AdjustPointer(void *param_1,PMD *param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(int *)param_2 + (int)param_1);
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < iVar1) {
    pvVar2 = (void *)((int)pvVar2 +
                     iVar1 + *(int *)(*(int *)(iVar1 + (int)param_1) + *(int *)(param_2 + 8)));
  }
  return pvVar2;
}



/* ==== __CallSettingFrame@12 @ 2bfa3d00 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 2bfa3d00-2bfa3d47
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_2bfa2469(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_2bfa2469(param_3);
  return;
}



/* ==== __mtinit @ 2bfa3d50 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 2bfa3d50-2bfa3daf
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_2bfb0eac = TlsAlloc();
  if (DAT_2bfb0eac == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_2bfa4c50(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_2bfb0eac,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 2bfa3db0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 2bfa3db0-2bfa3dd0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_2bfb0eac != 0xffffffff) {
    TlsFree(DAT_2bfb0eac);
    DAT_2bfb0eac = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 2bfa3de0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 2bfa3de0-2bfa3df2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_2bfb12f8;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 2bfa3e00 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 2bfa3e00-2bfa3e6e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_2bfb0eac);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_2bfa4c50(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_2bfb0eac,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_2bfa3e63;
      }
    }
    __amsg_exit(0x10);
  }
LAB_2bfa3e63:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 2bfa3e70 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 2bfa3e70-2bfa3f10
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_2bfb0eac != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_2bfb0eac), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_2bfa24a0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_2bfa24a0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_2bfa24a0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_2bfa24a0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_2bfa24a0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_2bfa24a0(_Ptd->_gmtimebuf);
      }
      FUN_2bfa24a0(_Ptd);
    }
    TlsSetValue(DAT_2bfb0eac,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_2bfa3f20 @ 2bfa3f20 ==== 
 * signature: undefined __stdcall FUN_2bfa3f20(void)
 * body: 2bfa3f20-2bfa3f34
 */

void FUN_2bfa3f20(void)

{
  DAT_2bfb4bb0 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_2bfa3f40 @ 2bfa3f40 ==== 
 * signature: undefined __stdcall FUN_2bfa3f40(void)
 * body: 2bfa3f40-2bfa3f4c
 */

void FUN_2bfa3f40(void)

{
  HeapDestroy(DAT_2bfb4bb0);
  return;
}



/* ==== __callnewh @ 2bfa3f50 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 2bfa3f50-2bfa3f8d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_2bfb3918 != (code *)0x0) {
    iVar1 = (*DAT_2bfb3918)(_Size);
    if (iVar1 != 0) {
      FUN_2bfa4a20(9);
      return 1;
    }
  }
  FUN_2bfa4a20(9);
  return 0;
}



/* ==== FUN_2bfa3f90 @ 2bfa3f90 ==== 
 * signature: undefined __stdcall FUN_2bfa3f90(void)
 * body: 2bfa3f90-2bfa416a
 */

void FUN_2bfa3f90(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_2bfa2510(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_2bfb4aa0 = 0x20;
  DAT_2bfb4ab0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_2bfb4ab0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_2bfb4aa0 < (int)UVar4) {
      piVar7 = &DAT_2bfb4ab4;
      do {
        puVar1 = (undefined4 *)FUN_2bfa2510(0x480);
        UVar5 = DAT_2bfb4aa0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_2bfb4aa0 = DAT_2bfb4aa0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_2bfb4aa0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_2bfb4ab0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_2bfb4ab0 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_2bfb4aa0);
  return;
}



/* ==== __ioterm @ 2bfa4170 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 2bfa4170-2bfa41c4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_2bfb4ab0;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_2bfa24a0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_2bfb4bb0);
  return;
}



/* ==== FUN_2bfa41d0 @ 2bfa41d0 ==== 
 * signature: undefined __stdcall FUN_2bfa41d0(void)
 * body: 2bfa41d0-2bfa42aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfa41d0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_2bfb089c;
  pcVar6 = DAT_2bfb089c;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_2bfa2510(iVar7 * 4 + 4);
  _DAT_2bfb0904 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_2bfb089c;
  pcVar6 = DAT_2bfb089c;
  do {
    if (cVar1 == '\0') {
      FUN_2bfa24a0(DAT_2bfb089c);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_2bfa2510(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 2bfa42b0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 2bfa42b0-2bfa434a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_2bfb3920,0x104);
  _DAT_2bfb0914 = &DAT_2bfb3920;
  pbVar2 = &DAT_2bfb3920;
  if (*DAT_2bfb4bc0 != 0) {
    pbVar2 = DAT_2bfb4bc0;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_2bfa2510(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_2bfb08fc = puVar1;
  _DAT_2bfb08f8 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 2bfa4350 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 2bfa4350-2bfa4521
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_2bfb0a90 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_2bfb0a90 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_2bfa43c0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_2bfa43c0:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_2bfb0a90 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_2bfa44f1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_2bfb0a90 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_2bfa44f1:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_2bfa4530 @ 2bfa4530 ==== 
 * signature: LPSTR __stdcall FUN_2bfa4530(void)
 * body: 2bfa4530-2bfa46ca
 */

LPSTR FUN_2bfa4530(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_2bfb0ee0 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_2bfb0ee0 = 2;
    }
    else {
      DAT_2bfb0ee0 = 1;
    }
  }
  if (DAT_2bfb0ee0 != 1) {
    if (DAT_2bfb0ee0 != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_2bfa2510((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_2bfa2510(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_2bfa24a0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_2bfa46d0 @ 2bfa46d0 ==== 
 * signature: undefined __cdecl FUN_2bfa46d0(undefined4 param_1)
 * body: 2bfa46d0-2bfa46d9
 */

void __cdecl FUN_2bfa46d0(undefined4 param_1)

{
  DAT_2bfb08ac = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 2bfa46e0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 2bfa46e0-2bfa471c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_2bfb08a8 == 1) || ((DAT_2bfb08a8 == 0 && (DAT_2bfb08ac == 1)))) {
    FUN_2bfa4720(0xfc);
    if (DAT_2bfb11d0 != (code *)0x0) {
      (*DAT_2bfb11d0)();
    }
    FUN_2bfa4720(0xff);
  }
  return;
}



/* ==== FUN_2bfa4720 @ 2bfa4720 ==== 
 * signature: undefined __cdecl FUN_2bfa4720(int param_1)
 * body: 2bfa4720-2bfa490d
 */

void __cdecl FUN_2bfa4720(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_2bfb1148;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_2bfb11d0);
  if ((&DAT_2bfb1148)[iVar2 * 2] == param_1) {
    if ((DAT_2bfb08a8 == 1) || ((DAT_2bfb08a8 == 0 && (DAT_2bfb08ac == 1)))) {
      hFile = *(HANDLE *)(DAT_2bfb4ab0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x2bfb114c);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_2bfb1220;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_2bfa5270(pcVar8,&DAT_2bfb121c,3);
      }
      pcVar9 = s_Runtime_Error__Program__2bfb1200;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_2bfb11fc;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x2bfb114c);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_2bfb11d4,0x12010);
      return;
    }
  }
  return;
}



/* ==== __mtinitlocks @ 2bfa4910 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 2bfa4910-2bfa4939
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb127c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb126c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb125c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb123c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 2bfa4940 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 2bfa4940-2bfa49a3
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_2bfb1238)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_2bfa24a0((LPVOID)(&DAT_2bfb1238)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb125c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb126c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb127c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb123c);
  return;
}



/* ==== __lock @ 2bfa49b0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 2bfa49b0-2bfa4a17
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_2bfb1238 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_2bfa2510(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_2bfa24a0(lpCriticalSection);
    }
    FUN_2bfa4a20(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_2bfa4a20 @ 2bfa4a20 ==== 
 * signature: undefined __cdecl FUN_2bfa4a20(int param_1)
 * body: 2bfa4a20-2bfa4a36
 */

void __cdecl FUN_2bfa4a20(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfb1238)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 2bfa4a40 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 2bfa4a40-2bfa4a75
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x2bfb16e7 < _File) && (_File < (FILE *)0x2bfb1949)) {
    __lock(((int)&_File[-0x15fd8b8]._bufsiz >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_2bfa4a80 @ 2bfa4a80 ==== 
 * signature: undefined __cdecl FUN_2bfa4a80(int param_1, int param_2)
 * body: 2bfa4a80-2bfa4aa7
 */

void __cdecl FUN_2bfa4a80(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 2bfa4ab0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 2bfa4ab0-2bfa4ae5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x2bfb16e7 < _File) && (_File < (FILE *)0x2bfb1949)) {
    FUN_2bfa4a20(((int)&_File[-0x15fd8b8]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_2bfa4af0 @ 2bfa4af0 ==== 
 * signature: undefined __cdecl FUN_2bfa4af0(int param_1, int param_2)
 * body: 2bfa4af0-2bfa4b17
 */

void __cdecl FUN_2bfa4af0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_2bfa4a20(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_2bfa4b20 @ 2bfa4b20 ==== 
 * signature: LPVOID __cdecl FUN_2bfa4b20(LPVOID param_1, uint param_2)
 * body: 2bfa4b20-2bfa4b8e
 */

LPVOID __cdecl FUN_2bfa4b20(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_2bfa2510(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_2bfb4bb0,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_2bfb0eb4 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_2bfa24a0(param_1);
  return (LPVOID)0x0;
}



/* ==== thunk_FUN_2bfa4ba0 @ 2bfa4b90 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfa4ba0(void)
 * body: 2bfa4b90-2bfa4b94
 * thunk to: FUN_2bfa4ba0
 */

void thunk_FUN_2bfa4ba0(void)

{
  FUN_2bfa28f0(FUN_2bfa4c20);
  DAT_2bfb3a88 = SetUnhandledExceptionFilter(FUN_2bfa4bc0);
  return;
}



/* ==== FUN_2bfa4ba0 @ 2bfa4ba0 ==== 
 * signature: undefined __stdcall FUN_2bfa4ba0(void)
 * body: 2bfa4ba0-2bfa4bbd
 */

void FUN_2bfa4ba0(void)

{
  FUN_2bfa28f0(FUN_2bfa4c20);
  DAT_2bfb3a88 = SetUnhandledExceptionFilter(FUN_2bfa4bc0);
  return;
}



/* ==== FUN_2bfa4bc0 @ 2bfa4bc0 ==== 
 * signature: int __stdcall FUN_2bfa4bc0(int * param_1)
 * body: 2bfa4bc0-2bfa4c17
 */

int FUN_2bfa4bc0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_2bfa4fc0();
    return 1;
  }
  if (DAT_2bfb3a88 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_2bfb3a88);
    if (iVar2 != 0) {
      iVar2 = (*DAT_2bfb3a88)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_2bfa4c20 @ 2bfa4c20 ==== 
 * signature: undefined __stdcall FUN_2bfa4c20(void)
 * body: 2bfa4c20-2bfa4c2c
 */

void FUN_2bfa4c20(void)

{
  SetUnhandledExceptionFilter(DAT_2bfb3a88);
  return;
}



/* ==== FUN_2bfa4c30 @ 2bfa4c30 ==== 
 * signature: char * __cdecl FUN_2bfa4c30(char * param_1, char param_2)
 * body: 2bfa4c30-2bfa4c47
 */

char * __cdecl FUN_2bfa4c30(char *param_1,char param_2)

{
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = param_1 + 1;
  }
  return (char *)0x0;
}



/* ==== __break @ 2bfa4c48 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c48-2bfa4c48
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa4c49 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c49-2bfa4c49
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa4c4a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c4a-2bfa4c4a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa4c4b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c4b-2bfa4c4b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa4c4c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c4c-2bfa4c4c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa4c4d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c4d-2bfa4c4d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa4c4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c4e-2bfa4c4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa4c4f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c4f-2bfa4c4f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfa4c50 @ 2bfa4c50 ==== 
 * signature: LPVOID __cdecl FUN_2bfa4c50(int param_1, int param_2)
 * body: 2bfa4c50-2bfa4ca1
 */

LPVOID __cdecl FUN_2bfa4c50(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_2bfb4bb0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_2bfb0eb4 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_2bfa4cac @ 2bfa4cac ==== 
 * signature: undefined4 __cdecl FUN_2bfa4cac(int param_1, PVOID param_2, undefined4 param_3)
 * body: 2bfa4cac-2bfa4d68
 */

undefined4 __cdecl FUN_2bfa4cac(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_2bfa2472();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_2bfa4d69 @ 2bfa4d69 ==== 
 * signature: undefined __stdcall FUN_2bfa4d69(int param_1)
 * body: 2bfa4d69-2bfa4d83
 */

void FUN_2bfa4d69(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== _strpbrk @ 2bfa4d90 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 2bfa4d90-2bfa4dc9
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== __strrev @ 2bfa4dd0 ==== 
 * signature: char * __cdecl __strrev(char * _Str)
 * body: 2bfa4dd0-2bfa4dff
 * note: Library Function - Single Match  __strrev  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strrev
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl __strrev(char *_Str)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  pcVar3 = _Str;
  do {
    pcVar4 = pcVar3;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar4;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    pcVar4 = pcVar4 + -2;
    for (pcVar3 = _Str; pcVar3 < pcVar4; pcVar3 = pcVar3 + 1) {
      cVar1 = *pcVar3;
      *pcVar3 = *pcVar4;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + -1;
    }
  }
  return _Str;
}



/* ==== __isctype @ 2bfa4e00 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 2bfa4e00-2bfa4e90
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_2bfb1380 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_2bfb1380[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FID_conflict:__mbscpy @ 2bfa4ea0 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 2bfa4ea0-2bfa4ea6
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_2bfa4f80;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_2bfa4f80:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_2bfa4ea8 @ 2bfa4ea8 ==== 
 * signature: uint * __cdecl FUN_2bfa4ea8(uint * param_1, uint * param_2)
 * body: 2bfa4ea8-2bfa4f87
 */

uint * __cdecl FUN_2bfa4ea8(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_2bfa4ec4;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_2bfa4ef7;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x2bfa4f13;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_2bfa4ec4:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x2bfa4f13;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x2bfa4f13;
    }
  }
LAB_2bfa4ef7:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x2bfa4f13:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_2bfa4f80:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_2bfa4f80;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _strrchr @ 2bfa4f90 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 2bfa4f90-2bfa4fb6
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ==== FUN_2bfa4fc0 @ 2bfa4fc0 ==== 
 * signature: undefined __stdcall FUN_2bfa4fc0(void)
 * body: 2bfa4fc0-2bfa5008
 */

void FUN_2bfa4fc0(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfade00;
  pcStack_10 = FUN_2bfa4cac;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_2bfa5009 @ 2bfa5009 ==== 
 * signature: undefined4 __stdcall FUN_2bfa5009(void)
 * body: 2bfa5009-2bfa500e
 */

undefined4 FUN_2bfa5009(void)

{
  return 1;
}



/* ==== FUN_2bfa500f @ 2bfa500f ==== 
 * signature: undefined __stdcall FUN_2bfa500f(void)
 * body: 2bfa500f-2bfa501e
 */

void FUN_2bfa500f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_2bfa501f @ 2bfa501f ==== 
 * signature: undefined __stdcall FUN_2bfa501f(void)
 * body: 2bfa501f-2bfa5039
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfa501f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(code **)(*(int *)(unaff_EBP + -0x18) + -4) = FUN_2bfa500f;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_2bfa5040 @ 2bfa5040 ==== 
 * signature: undefined __stdcall FUN_2bfa5040(void)
 * body: 2bfa5040-2bfa5080
 */

void FUN_2bfa5040(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfade18;
  pcStack_10 = FUN_2bfa4cac;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_2bfb1598 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_2bfb1598)();
  }
  local_8 = 0xffffffff;
  FUN_2bfa4fc0();
  return;
}



/* ==== FUN_2bfa5081 @ 2bfa5081 ==== 
 * signature: undefined4 __stdcall FUN_2bfa5081(void)
 * body: 2bfa5081-2bfa5086
 */

undefined4 FUN_2bfa5081(void)

{
  return 1;
}



/* ==== FUN_2bfa5087 @ 2bfa5087 ==== 
 * signature: undefined __stdcall FUN_2bfa5087(void)
 * body: 2bfa5087-2bfa5096
 */

void FUN_2bfa5087(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_2bfa5097 @ 2bfa5097 ==== 
 * signature: undefined __stdcall FUN_2bfa5097(void)
 * body: 2bfa5097-2bfa50b1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfa5097(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(code **)(*(int *)(unaff_EBP + -0x18) + -4) = FUN_2bfa5087;
  FUN_2bfa4fc0();
  return;
}



/* ==== FUN_2bfa50b2 @ 2bfa50b2 ==== 
 * signature: undefined __stdcall FUN_2bfa50b2(void)
 * body: 2bfa50b2-2bfa50b2
 */

void FUN_2bfa50b2(void)

{
  return;
}



/* ==== __break @ 2bfa50b3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50b3-2bfa50b3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50b4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50b4-2bfa50b4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50b5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50b5-2bfa50b5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50b6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50b6-2bfa50b6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50b7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50b7-2bfa50b7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50b8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50b8-2bfa50b8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50b9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50b9-2bfa50b9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50ba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50ba-2bfa50ba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50bb-2bfa50bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50bc-2bfa50bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50bd-2bfa50bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50be-2bfa50be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa50bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50bf-2bfa50bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfa50c0 @ 2bfa50c0 ==== 
 * signature: int __cdecl FUN_2bfa50c0(byte * param_1, byte * param_2)
 * body: 2bfa50c0-2bfa5161
 */

int __cdecl FUN_2bfa50c0(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int _C_00;
  int _C;
  
  if (DAT_2bfb15a8 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_2bfa510e;
        bVar4 = *param_2;
        param_2 = param_2 + 1;
        bVar3 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_2bfa510e:
    _C = (int)cVar5;
  }
  else {
    __lock(0x15);
    _C = 0xff;
    _C_00 = 0;
    do {
      do {
        if ((char)_C == '\0') goto LAB_2bfa514f;
        bVar4 = *param_2;
        _C = CONCAT31((int3)((uint)_C >> 8),bVar4);
        param_2 = param_2 + 1;
        bVar3 = *param_1;
        _C_00 = CONCAT31((int3)((uint)_C_00 >> 8),bVar3);
        param_1 = param_1 + 1;
      } while (bVar4 == bVar3);
      _C_00 = FID_conflict__tolower(_C_00);
      _C = FID_conflict__tolower(_C);
    } while ((byte)_C_00 == (byte)_C);
    uVar1 = (uint)((byte)_C_00 < (byte)_C);
    _C = (1 - uVar1) - (uint)(uVar1 != 0);
LAB_2bfa514f:
    FUN_2bfa4a20(0x15);
  }
  return _C;
}



/* ==== _ValidateRead @ 2bfa5170 ==== 
 * signature: int __cdecl _ValidateRead(void * param_1, uint param_2)
 * body: 2bfa5170-2bfa518f
 * note: Library Function - Single Match  int __cdecl _ValidateRead(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateWrite @ 2bfa5190 ==== 
 * signature: int __cdecl _ValidateWrite(void * param_1, uint param_2)
 * body: 2bfa5190-2bfa51af
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateExecute @ 2bfa51b0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 2bfa51b0-2bfa51ca
 * note: Library Function - Single Match  int __cdecl _ValidateExecute(int (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}



/* ==== ___crtMessageBoxA @ 2bfa51d0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 2bfa51d0-2bfa5261
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_2bfb169c != (FARPROC)0x0) {
LAB_2bfa521f:
    if (DAT_2bfb16a0 != (FARPROC)0x0) {
      iVar1 = (*DAT_2bfb16a0)();
    }
    if ((iVar1 != 0) && (DAT_2bfb16a4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_2bfb16a4)(iVar1);
    }
    iVar1 = (*DAT_2bfb169c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_2bfb16d8);
  if (hModule != (HMODULE)0x0) {
    DAT_2bfb169c = GetProcAddress(hModule,s_MessageBoxA_2bfb16cc);
    if (DAT_2bfb169c != (FARPROC)0x0) {
      DAT_2bfb16a0 = GetProcAddress(hModule,s_GetActiveWindow_2bfb16bc);
      DAT_2bfb16a4 = GetProcAddress(hModule,s_GetLastActivePopup_2bfb16a8);
      goto LAB_2bfa521f;
    }
  }
  return 0;
}



/* ==== FUN_2bfa5270 @ 2bfa5270 ==== 
 * signature: char * __cdecl FUN_2bfa5270(char * param_1, char * param_2, int param_3)
 * body: 2bfa5270-2bfa5293
 */

char * __cdecl FUN_2bfa5270(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== FUN_2bfa52a0 @ 2bfa52a0 ==== 
 * signature: undefined __stdcall FUN_2bfa52a0(void)
 * body: 2bfa52a0-2bfa5366
 */

void FUN_2bfa52a0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_2bfb3a8c == 0) {
    DAT_2bfb3a8c = 0x200;
  }
  else if (DAT_2bfb3a8c < 0x14) {
    DAT_2bfb3a8c = 0x14;
  }
  DAT_2bfb3a90 = FUN_2bfa4c50(DAT_2bfb3a8c,4);
  if (DAT_2bfb3a90 == (LPVOID)0x0) {
    DAT_2bfb3a8c = 0x14;
    DAT_2bfb3a90 = FUN_2bfa4c50(0x14,4);
    if (DAT_2bfb3a90 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_2bfb16e8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_2bfb3a90 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_2bfb16f8;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_2bfb4ab0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_2bfb1758);
  return;
}



/* ==== FUN_2bfa5370 @ 2bfa5370 ==== 
 * signature: undefined __stdcall FUN_2bfa5370(void)
 * body: 2bfa5370-2bfa5383
 */

void FUN_2bfa5370(void)

{
  FUN_2bfa5680();
  if (DAT_2bfb091c != '\0') {
    FUN_2bfa59b0();
    return;
  }
  return;
}



/* ==== __break @ 2bfa5384 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa5384-2bfa5384
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa5385 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa5385-2bfa5385
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa5386 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa5386-2bfa5386
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa5387 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa5387-2bfa5387
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa5388 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa5388-2bfa5388
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa5389 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa5389-2bfa5389
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa538a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa538a-2bfa538a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa538b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa538b-2bfa538b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa538c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa538c-2bfa538c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa538d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa538d-2bfa538d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa538e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa538e-2bfa538e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa538f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa538f-2bfa538f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtGetStringTypeA @ 2bfa5390 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 2bfa5390-2bfa54b2
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_2bfb1970;
  if (DAT_2bfb1970 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_2bfb1974,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_2bfb1978,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_2bfb1970 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_2bfb15b8;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_2bfa4c50(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_2bfa24a0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_2bfb15a8;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== _abort @ 2bfa54c0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 2bfa54c0-2bfa54da
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_2bfa4720(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FID_conflict:_tolower @ 2bfa54e0 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 2bfa54e0-2bfa55c4
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_2bfb15a8 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_2bfb158c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_2bfb1380 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_2bfb1380[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_2bfb15a8,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __fflush_lk @ 2bfa55d0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 2bfa55d0-2bfa560b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_2bfa5cb0(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 2bfa5610 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 2bfa5610-2bfa5673
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_2bfa5680 @ 2bfa5680 ==== 
 * signature: undefined __stdcall FUN_2bfa5680(void)
 * body: 2bfa5680-2bfa5681
 */

void FUN_2bfa5680(void)

{
  FUN_2bfa5690(1);
  return;
}



/* ==== FUN_2bfa5682 @ 2bfa5682 ==== 
 * signature: undefined __stdcall FUN_2bfa5682(void)
 * body: 2bfa5682-2bfa568a
 */

void FUN_2bfa5682(void)

{
  int unaff_retaddr;
  
  FUN_2bfa5690(unaff_retaddr);
  return;
}



/* ==== __break @ 2bfa568b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa568b-2bfa568b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa568c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa568c-2bfa568c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa568d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa568d-2bfa568d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa568e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa568e-2bfa568e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa568f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa568f-2bfa568f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfa5690 @ 2bfa5690 ==== 
 * signature: int __cdecl FUN_2bfa5690(int param_1)
 * body: 2bfa5690-2bfa5748
 */

int __cdecl FUN_2bfa5690(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_2bfb3a90 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_2bfa4a80(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_2bfb3a90 + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_2bfa4af0(iVar4,*(int *)(DAT_2bfb3a90 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_2bfa4a20(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== _raise @ 2bfa5750 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 2bfa5750-2bfa582b;2bfa582f-2bfa58f7
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_2bfb197c;
    pcVar6 = DAT_2bfb197c;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_2bfa57e8;
  case 0xf:
    local_c = &DAT_2bfb1988;
    pcVar6 = DAT_2bfb1988;
    break;
  case 0x15:
    local_c = &DAT_2bfb1980;
    pcVar6 = DAT_2bfb1980;
    break;
  case 0x16:
    local_c = &DAT_2bfb1984;
    pcVar6 = DAT_2bfb1984;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_2bfa57e8:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_2bfa4a20(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_2bfa4a20(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_2bfa585f;
    }
  }
  else {
LAB_2bfa585f:
    if (_SigNum == 8) {
      if (DAT_2bfb1370 < DAT_2bfb1374 + DAT_2bfb1370) {
        iVar4 = DAT_2bfb1370 * 0xc;
        iVar5 = DAT_2bfb1370;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_2bfb1374 + DAT_2bfb1370);
      }
      goto LAB_2bfa58a6;
    }
  }
  *local_c = 0;
LAB_2bfa58a6:
  if (bVar1) {
    FUN_2bfa4a20(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}



/* ==== siglookup @ 2bfa5930 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 2bfa5930-2bfa5960
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_2bfb137c * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== FUN_2bfa5970 @ 2bfa5970 ==== 
 * signature: char * __cdecl FUN_2bfa5970(char * param_1, char * param_2, int param_3)
 * body: 2bfa5970-2bfa59a0
 */

char * __cdecl FUN_2bfa5970(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== FUN_2bfa59b0 @ 2bfa59b0 ==== 
 * signature: int __stdcall FUN_2bfa59b0(void)
 * body: 2bfa59b0-2bfa5a47
 */

int FUN_2bfa59b0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_2bfb3a8c) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_2bfb3a90 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_2bfb3a90 + iVar2) + 0x20));
          FUN_2bfa24a0(*(LPVOID *)(DAT_2bfb3a90 + iVar2));
          *(undefined4 *)(DAT_2bfb3a90 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_2bfb3a8c);
  }
  FUN_2bfa4a20(2);
  return iVar3;
}



/* ==== ___crtLCMapStringA @ 2bfa5a50 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 2bfa5a50-2bfa5c7a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_2bfb1994 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_2bfb1974,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_2bfb1978,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_2bfb1994 = 1;
    }
    else {
      DAT_2bfb1994 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_2bfa5c80((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_2bfb1994 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_2bfb1994 != 1) {
    return DAT_2bfb1994;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_2bfb15b8;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_2bfa2510(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_2bfa2510(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_2bfa5bcb;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_2bfa5c62;
      if ((int)_LpDestStr < iVar2) goto LAB_2bfa5bcb;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_2bfa5c62:
      FUN_2bfa24a0(lpWideCharStr);
      FUN_2bfa24a0(lpDestStr);
      return iVar2;
    }
  }
LAB_2bfa5bcb:
  FUN_2bfa24a0(lpWideCharStr);
  FUN_2bfa24a0(lpDestStr);
  return 0;
}



/* ==== FUN_2bfa5c80 @ 2bfa5c80 ==== 
 * signature: int __cdecl FUN_2bfa5c80(char * param_1, int param_2)
 * body: 2bfa5c80-2bfa5cab
 */

int __cdecl FUN_2bfa5c80(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_2bfa5ca5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_2bfa5ca5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_2bfa5cb0 @ 2bfa5cb0 ==== 
 * signature: undefined4 __cdecl FUN_2bfa5cb0(uint param_1)
 * body: 2bfa5cb0-2bfa5d51
 */

undefined4 __cdecl FUN_2bfa5cb0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_2bfb4aa0 <= param_1) {
LAB_2bfa5d3e:
    piVar4 = FUN_2bfa2dd0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_2bfb4ab0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_2bfa5d3e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_2bfa6160(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_2bfa5d2f;
    puVar3 = FUN_2bfa2de0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_2bfa2dd0();
  *piVar4 = 9;
LAB_2bfa5d2f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 2bfa5d60 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 2bfa5d60-2bfa5dd7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_2bfb4aa0) &&
     ((*(byte *)(*(int *)((int)&DAT_2bfb4ab0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_2bfa2dd0();
  *piVar2 = 9;
  puVar3 = FUN_2bfa2de0();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 2bfa5de0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 2bfa5de0-2bfa5fda
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_2bfb4ab0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_2bfa5f14:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_2bfa5f14;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_2bfa2dd0();
    *piVar3 = 0x1c;
    puVar4 = FUN_2bfa2de0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_2bfa2dd0();
  *piVar3 = 9;
  puVar4 = FUN_2bfa2de0();
  *puVar4 = 5;
  return -1;
}



/* ==== __freebuf @ 2bfa5fe0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 2bfa5fe0-2bfa6018
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_2bfa24a0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== _fclose @ 2bfa6020 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 2bfa6020-2bfa605e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 2bfa6060 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 2bfa6060-2bfa60be
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_2bfa24a0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __free_osfhnd @ 2bfa60c0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 2bfa60c0-2bfa6150
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_2bfb4aa0) {
    piVar3 = (int *)((int)&DAT_2bfb4ab0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_2bfb08ac == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_2bfa6125;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_2bfa6125:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_2bfa2dd0();
  *piVar3 = 9;
  puVar4 = FUN_2bfa2de0();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_2bfa6160 @ 2bfa6160 ==== 
 * signature: undefined4 __cdecl FUN_2bfa6160(uint param_1)
 * body: 2bfa6160-2bfa61a9
 */

undefined4 __cdecl FUN_2bfa6160(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_2bfb4aa0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_2bfb4ab0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_2bfa2dd0();
  *piVar2 = 9;
  puVar3 = FUN_2bfa2de0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 2bfa61b0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 2bfa61b0-2bfa6210
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_2bfb4ab0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_2bfa4a20(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 2bfa6220 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 2bfa6220-2bfa6247
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_2bfb4ab0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 2bfa6250 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 2bfa6250-2bfa62d1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_2bfa6160(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_2bfa2dd0();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_2bfb4ab0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_2bfa62e0 @ 2bfa62e0 ==== 
 * signature: undefined8 __stdcall FUN_2bfa62e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 2bfa62e0-2bfa6347
 */

undefined8 FUN_2bfa62e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __break @ 2bfa6348 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa6348-2bfa6348
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa6349 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa6349-2bfa6349
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa634a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa634a-2bfa634a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa634b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa634b-2bfa634b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa634c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa634c-2bfa634c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa634d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa634d-2bfa634d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa634e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa634e-2bfa634e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa634f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa634f-2bfa634f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfa6350 @ 2bfa6350 ==== 
 * signature: undefined8 __stdcall FUN_2bfa6350(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 2bfa6350-2bfa6370
 */

undefined8 FUN_2bfa6350(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_2bfa6371 @ 2bfa6371 ==== 
 * signature: undefined8 __stdcall FUN_2bfa6371(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 2bfa6371-2bfa63c4
 */

undefined8 FUN_2bfa6371(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== __break @ 2bfa63c5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63c5-2bfa63c5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63c6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63c6-2bfa63c6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63c7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63c7-2bfa63c7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63c8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63c8-2bfa63c8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63c9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63c9-2bfa63c9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63ca-2bfa63ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63cb-2bfa63cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63cc-2bfa63cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63cd-2bfa63cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63ce-2bfa63ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfa63cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63cf-2bfa63cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __close @ 2bfa63d0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 2bfa63d0-2bfa643d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_2bfb4aa0) &&
     ((*(byte *)(*(int *)((int)&DAT_2bfb4ab0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_2bfa2dd0();
  *piVar2 = 9;
  puVar3 = FUN_2bfa2de0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 2bfa6440 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 2bfa6440-2bfa64c8
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_2bfa6160(2);
    iVar2 = FUN_2bfa6160(1);
    if (iVar1 != iVar2) goto LAB_2bfa646a;
  }
  else {
LAB_2bfa646a:
    hObject = (HANDLE)FUN_2bfa6160(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_2bfa648a;
    }
  }
  DVar4 = 0;
LAB_2bfa648a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_2bfb4ab0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== FUN_2bfa64d0 @ 2bfa64d0 ==== 
 * signature: undefined __stdcall FUN_2bfa64d0(void)
 * body: 2bfa64d0-2bfa64da
 */

void FUN_2bfa64d0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 2bfa64dc ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 2bfa64dc-2bfa64e1
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x2bfa64dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== WINSPOOL.DRV::ClosePrinter @ 2bfa64e2 ==== 
 * signature: BOOL __stdcall ClosePrinter(HANDLE hPrinter)
 * body: 2bfa64e2-2bfa64e7
 * thunk to: WINSPOOL.DRV::ClosePrinter
 */

BOOL ClosePrinter(HANDLE hPrinter)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bfa64e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ClosePrinter(hPrinter);
  return BVar1;
}



/* ==== WINSPOOL.DRV::DocumentPropertiesA @ 2bfa64e8 ==== 
 * signature: LONG __stdcall DocumentPropertiesA(HWND hWnd, HANDLE hPrinter, LPSTR pDeviceName, PDEVMODEA pDevModeOutput, PDEVMODEA pDevModeInput, DWORD fMode)
 * body: 2bfa64e8-2bfa64ed
 * thunk to: WINSPOOL.DRV::DocumentPropertiesA
 */

LONG DocumentPropertiesA(HWND hWnd,HANDLE hPrinter,LPSTR pDeviceName,PDEVMODEA pDevModeOutput,
                        PDEVMODEA pDevModeInput,DWORD fMode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bfa64e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DocumentPropertiesA(hWnd,hPrinter,pDeviceName,pDevModeOutput,pDevModeInput,fMode);
  return LVar1;
}



/* ==== WINSPOOL.DRV::OpenPrinterA @ 2bfa64ee ==== 
 * signature: BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
 * body: 2bfa64ee-2bfa64f3
 * thunk to: WINSPOOL.DRV::OpenPrinterA
 */

BOOL OpenPrinterA(LPSTR pPrinterName,LPHANDLE phPrinter,LPPRINTER_DEFAULTSA pDefault)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bfa64ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenPrinterA(pPrinterName,phPrinter,pDefault);
  return BVar1;
}



/* ==== CSimpleException::InitString @ 2bfa64f4 ==== 
 * signature: void __thiscall InitString(CSimpleException * this)
 * body: 2bfa64f4-2bfa651c
 * note: Library Function - Single Match  public: void __thiscall CSimpleException::InitString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CSimpleException::InitString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CSimpleException::InitString(CSimpleException *this)

{
  int iVar1;
  
  *(undefined4 *)(this + 0xc) = 1;
  iVar1 = AfxLoadString(*(uint *)(this + 0x94),(char *)(this + 0x14),0x80);
  *(uint *)(this + 0x10) = (uint)(iVar1 != 0);
  return;
}



/* ==== FUN_2bfa651d @ 2bfa651d ==== 
 * signature: undefined4 __thiscall FUN_2bfa651d(void * this, LPSTR param_1, int param_2, undefined4 * param_3)
 * body: 2bfa651d-2bfa6561
 */

undefined4 __thiscall FUN_2bfa651d(void *this,LPSTR param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (*(int *)((int)this + 0xc) == 0) {
    CSimpleException::InitString(this);
  }
  if (*(int *)((int)this + 0x10) == 0) {
    *param_1 = '\0';
  }
  else {
    lstrcpynA(param_1,(LPCSTR)((int)this + 0x14),param_2);
  }
  return *(undefined4 *)((int)this + 0x10);
}



/* ==== FUN_2bfa6562 @ 2bfa6562 ==== 
 * signature: undefined __stdcall FUN_2bfa6562(void)
 * body: 2bfa6562-2bfa657f
 */

void FUN_2bfa6562(void)

{
  undefined *local_4;
  
  local_4 = &DAT_2bfb1a00;
  __CxxThrowException_8(&local_4,&DAT_2bfae8b8);
  return;
}



/* ==== FUN_2bfa6580 @ 2bfa6580 ==== 
 * signature: undefined __stdcall FUN_2bfa6580(undefined4 * param_1, int param_2, int param_3)
 * body: 2bfa6580-2bfa65a1
 */

void FUN_2bfa6580(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_2bfa6894(param_3 * param_2 + 4);
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}



/* ==== CPlex::FreeDataChain @ 2bfa65a2 ==== 
 * signature: void __thiscall FreeDataChain(CPlex * this)
 * body: 2bfa65a2-2bfa65b9
 * note: Library Function - Single Match  public: void __thiscall CPlex::FreeDataChain(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CPlex::FreeDataChain(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPlex::FreeDataChain(CPlex *this)

{
  CPlex *pCVar1;
  
  while (this != (CPlex *)0x0) {
    pCVar1 = *(CPlex **)this;
    FUN_2bfa68c6(this);
    this = pCVar1;
  }
  return;
}



/* ==== CMapPtrToPtr::CMapPtrToPtr @ 2bfa65ba ==== 
 * signature: undefined __thiscall CMapPtrToPtr(CMapPtrToPtr * this, int param_1)
 * body: 2bfa65ba-2bfa6610
 * note: Library Function - Single Match  public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CMapPtrToPtr::CMapPtrToPtr(CMapPtrToPtr *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad4cc;
  *extraout_ECX = &PTR_FUN_2bfad57c;
  extraout_ECX[1] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[5] = 0;
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  extraout_ECX[2] = 0x11;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[6] = uVar1;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfa6611 @ 2bfa6611 ==== 
 * signature: undefined __cdecl FUN_2bfa6611(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa6611-2bfa661a
 */

void __cdecl
FUN_2bfa6611(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa661b @ 2bfa661b ==== 
 * signature: undefined __stdcall FUN_2bfa661b(void)
 * body: 2bfa661b-2bfa6622
 */

void FUN_2bfa661b(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa6623 @ 2bfa6623 ==== 
 * signature: LPVOID __thiscall FUN_2bfa6623(void * this, byte param_1)
 * body: 2bfa6623-2bfa6640
 */

LPVOID __thiscall FUN_2bfa6623(void *this,byte param_1)

{
  FID_conflict__CMapPtrToWord();
  if ((param_1 & 1) != 0) {
    FUN_2bfa68c6(this);
  }
  return this;
}



/* ==== FUN_2bfa6641 @ 2bfa6641 ==== 
 * signature: undefined __thiscall FUN_2bfa6641(void * this, int param_1, int param_2)
 * body: 2bfa6641-2bfa668f
 */

void __thiscall FUN_2bfa6641(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)((int)this + 4);
  if ((LPVOID)*puVar1 != (LPVOID)0x0) {
    FUN_2bfa68c6((LPVOID)*puVar1);
    *puVar1 = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_2bfa6894(param_1 * 4);
    *puVar1 = _Dst;
    _memset(_Dst,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== RemoveAll @ 2bfa6690 ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 2bfa6690-2bfa66be
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CMapPtrToPtr::RemoveAll(void)  public: void __thiscall CMapPtrToWord::RemoveAll(void)  public: void __thiscall CMapWordToOb::RemoveAll(void)  public: void __thiscall CMapWordToPtr::RemoveAll(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
    public: void __thiscall CMapPtrToWord::RemoveAll(void)
    public: void __thiscall CMapWordToOb::RemoveAll(void)
    public: void __thiscall CMapWordToPtr::RemoveAll(void)
   
   Library: Visual Studio 1998 Release */

void __fastcall RemoveAll(int param_1)

{
  if (*(LPVOID *)(param_1 + 4) != (LPVOID)0x0) {
    FUN_2bfa68c6(*(LPVOID *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FID_conflict:~CMapPtrToWord @ 2bfa66bf ==== 
 * signature: undefined __stdcall FID_conflict:~CMapPtrToWord(void)
 * body: 2bfa66bf-2bfa66f9
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)  public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)  public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)  public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)
    public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)
    public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)
    public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CMapPtrToWord(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad57c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  RemoveAll((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfa6704();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfa66fa @ 2bfa66fa ==== 
 * signature: undefined __cdecl FUN_2bfa66fa(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa66fa-2bfa6703
 */

void __cdecl
FUN_2bfa66fa(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa6704 @ 2bfa6704 ==== 
 * signature: undefined __stdcall FUN_2bfa6704(void)
 * body: 2bfa6704-2bfa670b
 */

void FUN_2bfa6704(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa670c @ 2bfa670c ==== 
 * signature: undefined __fastcall FUN_2bfa670c(int param_1)
 * body: 2bfa670c-2bfa6756
 */

void __fastcall FUN_2bfa670c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x10);
  if (*piVar1 == 0) {
    iVar3 = FUN_2bfa6580((undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),0x10);
    iVar2 = *(int *)(param_1 + 0x18);
    piVar4 = (int *)(iVar2 * 0x10 + -0xc + iVar3);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      *piVar4 = *piVar1;
      *piVar1 = (int)piVar4;
      piVar4 = piVar4 + -4;
    }
  }
  piVar4 = (int *)*piVar1;
  *piVar1 = *piVar4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  piVar4[2] = 0;
  piVar4[3] = 0;
  return;
}



/* ==== FreeAssoc @ 2bfa6757 ==== 
 * signature: undefined __thiscall FreeAssoc(void * this, undefined4 * param_1)
 * body: 2bfa6757-2bfa6773
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)  protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)
    protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)
   
   Library: Visual Studio 1998 Release */

void __thiscall FreeAssoc(void *this,undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  iVar1 = *(int *)((int)this + 0xc) + -1;
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 == 0) {
    RemoveAll((int)this);
  }
  return;
}



/* ==== CMapPtrToPtr::GetAssocAt @ 2bfa6774 ==== 
 * signature: CAssoc * __thiscall GetAssocAt(CMapPtrToPtr * this, void * param_1, uint * param_2)
 * body: 2bfa6774-2bfa67a7
 * note: Library Function - Single Match  protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(void *,unsigned int &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(void *,unsigned int
   &)const 
   
   Library: Visual Studio 1998 Release */

CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(CMapPtrToPtr *this,void *param_1,uint *param_2)

{
  CAssoc *pCVar1;
  uint uVar2;
  
  uVar2 = ((uint)param_1 >> 4) % *(uint *)(this + 8);
  *param_2 = uVar2;
  if (*(int *)(this + 4) != 0) {
    for (pCVar1 = *(CAssoc **)(*(int *)(this + 4) + uVar2 * 4); pCVar1 != (CAssoc *)0x0;
        pCVar1 = *(CAssoc **)pCVar1) {
      if (*(void **)(pCVar1 + 8) == param_1) {
        return pCVar1;
      }
    }
  }
  return (CAssoc *)0x0;
}



/* ==== CMapPtrToPtr::Lookup @ 2bfa67a8 ==== 
 * signature: int __thiscall Lookup(CMapPtrToPtr * this, void * param_1, void * * param_2)
 * body: 2bfa67a8-2bfa67d4
 * note: Library Function - Single Match  public: int __thiscall CMapPtrToPtr::Lookup(void *,void * &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::Lookup(void *,void * &)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapPtrToPtr::Lookup(CMapPtrToPtr *this,void *param_1,void **param_2)

{
  CAssoc *pCVar1;
  uint local_4;
  
  pCVar1 = GetAssocAt(this,param_1,&local_4);
  if (pCVar1 != (CAssoc *)0x0) {
    *param_2 = *(void **)(pCVar1 + 0xc);
  }
  return (uint)(pCVar1 != (CAssoc *)0x0);
}



/* ==== FUN_2bfa67d5 @ 2bfa67d5 ==== 
 * signature: CAssoc * __thiscall FUN_2bfa67d5(void * this, void * param_1)
 * body: 2bfa67d5-2bfa6832
 */

CAssoc * __thiscall FUN_2bfa67d5(void *this,void *param_1)

{
  int *piVar1;
  CAssoc *pCVar2;
  uint local_8;
  
  pCVar2 = CMapPtrToPtr::GetAssocAt(this,param_1,&local_8);
  if (pCVar2 == (CAssoc *)0x0) {
    piVar1 = (int *)((int)this + 4);
    if (*piVar1 == 0) {
      FUN_2bfa6641(this,*(int *)((int)this + 8),1);
    }
    pCVar2 = (CAssoc *)FUN_2bfa670c((int)this);
    *(uint *)(pCVar2 + 4) = local_8;
    *(void **)(pCVar2 + 8) = param_1;
    *(undefined4 *)pCVar2 = *(undefined4 *)(*piVar1 + local_8 * 4);
    *(CAssoc **)(*piVar1 + local_8 * 4) = pCVar2;
  }
  return pCVar2 + 0xc;
}



/* ==== CMapPtrToPtr::RemoveKey @ 2bfa6833 ==== 
 * signature: int __thiscall RemoveKey(CMapPtrToPtr * this, void * param_1)
 * body: 2bfa6833-2bfa6877
 * note: Library Function - Single Match  public: int __thiscall CMapPtrToPtr::RemoveKey(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::RemoveKey(void *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapPtrToPtr::RemoveKey(CMapPtrToPtr *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 4) != 0) {
    puVar1 = (undefined4 *)(*(int *)(this + 4) + (((uint)param_1 >> 4) % *(uint *)(this + 8)) * 4);
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if ((void *)puVar2[2] == param_1) {
        *puVar1 = *puVar2;
        FreeAssoc(this,puVar2);
        return 1;
      }
      puVar1 = puVar2;
    }
  }
  return 0;
}



/* ==== FUN_2bfa6878 @ 2bfa6878 ==== 
 * signature: undefined4 __stdcall FUN_2bfa6878(void)
 * body: 2bfa6878-2bfa687f
 */

undefined4 FUN_2bfa6878(void)

{
  FUN_2bfa6562();
  return 0;
}



/* ==== AfxSetNewHandler @ 2bfa6880 ==== 
 * signature: _func_int_uint * __stdcall AfxSetNewHandler(_func_int_uint * param_1)
 * body: 2bfa6880-2bfa6893
 * note: Library Function - Single Match  int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 1998 Release */

_func_int_uint * AfxSetNewHandler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  pAVar2 = AfxGetModuleThreadState();
  p_Var1 = *(_func_int_uint **)(pAVar2 + 0x28);
  *(_func_int_uint **)(pAVar2 + 0x28) = param_1;
  return p_Var1;
}



/* ==== FUN_2bfa6894 @ 2bfa6894 ==== 
 * signature: int __cdecl FUN_2bfa6894(SIZE_T param_1)
 * body: 2bfa6894-2bfa68c5
 */

int __cdecl FUN_2bfa6894(SIZE_T param_1)

{
  code *pcVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  int iVar3;
  
  pAVar2 = AfxGetModuleThreadState();
  pcVar1 = *(code **)(pAVar2 + 0x28);
  while( true ) {
    iVar3 = FUN_2bfa2510(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (pcVar1 == (code *)0x0) break;
    iVar3 = (*pcVar1)(param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_2bfa68c6 @ 2bfa68c6 ==== 
 * signature: undefined __cdecl FUN_2bfa68c6(LPVOID param_1)
 * body: 2bfa68c6-2bfa68d2
 */

void __cdecl FUN_2bfa68c6(LPVOID param_1)

{
  FUN_2bfa24a0(param_1);
  return;
}



/* ==== CException::CException @ 2bfa68d3 ==== 
 * signature: undefined __thiscall CException(CException * this, int param_1)
 * body: 2bfa68d3-2bfa6918
 * note: Library Function - Single Match  public: __thiscall CException::CException(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CException::CException(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CException::CException(CException *this,int param_1)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad4cc;
  *extraout_ECX = &PTR_FUN_2bfad4ac;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfa6919 @ 2bfa6919 ==== 
 * signature: undefined __cdecl FUN_2bfa6919(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa6919-2bfa6922
 */

void __cdecl
FUN_2bfa6919(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa6923 @ 2bfa6923 ==== 
 * signature: undefined __stdcall FUN_2bfa6923(void)
 * body: 2bfa6923-2bfa692a
 */

void FUN_2bfa6923(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa692b @ 2bfa692b ==== 
 * signature: undefined __fastcall FUN_2bfa692b(int * param_1)
 * body: 2bfa692b-2bfa693c
 */

void __fastcall FUN_2bfa692b(int *param_1)

{
  if ((0 < param_1[1]) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_2bfa693d @ 2bfa693d ==== 
 * signature: undefined4 __stdcall FUN_2bfa693d(undefined1 * param_1, int param_2, undefined4 * param_3)
 * body: 2bfa693d-2bfa695f
 */

undefined4 FUN_2bfa693d(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 != 0) && (param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
  }
  return 0;
}



/* ==== CException::ReportError @ 2bfa6960 ==== 
 * signature: int __thiscall ReportError(CException * this, uint param_1, uint param_2)
 * body: 2bfa6960-2bfa69b3
 * note: Library Function - Single Match  public: virtual int __thiscall CException::ReportError(unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CException::ReportError(unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CException::ReportError(CException *this,uint param_1,uint param_2)

{
  int iVar1;
  char local_88 [128];
  uint local_8;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(local_88,0x80,&local_8);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      param_2 = 0xf020;
    }
    iVar1 = AfxMessageBox(param_2,param_1,local_8);
  }
  else {
    iVar1 = AfxMessageBox(local_88,param_1,local_8);
  }
  return iVar1;
}



/* ==== thunk_FUN_2bfa69b9 @ 2bfa69b4 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfa69b9(void)
 * body: 2bfa69b4-2bfa69b8
 * thunk to: FUN_2bfa69b9
 */

void thunk_FUN_2bfa69b9(void)

{
  FUN_2bfa6a2d(&DAT_2bfb1b38,0x2bfb0368);
  return;
}



/* ==== FUN_2bfa69b9 @ 2bfa69b9 ==== 
 * signature: undefined __stdcall FUN_2bfa69b9(void)
 * body: 2bfa69b9-2bfa69c8
 */

void FUN_2bfa69b9(void)

{
  FUN_2bfa6a2d(&DAT_2bfb1b38,0x2bfb0368);
  return;
}



/* ==== FUN_2bfa69c9 @ 2bfa69c9 ==== 
 * signature: undefined * * __stdcall FUN_2bfa69c9(void)
 * body: 2bfa69c9-2bfa69ce
 */

undefined ** FUN_2bfa69c9(void)

{
  return &PTR_s_CObject_2bfb0368;
}



/* ==== CRuntimeClass::CreateObject @ 2bfa69cf ==== 
 * signature: CObject * __thiscall CreateObject(CRuntimeClass * this)
 * body: 2bfa69cf-2bfa6a14
 * note: Library Function - Single Match  public: class CObject * __thiscall CRuntimeClass::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CObject * __thiscall CRuntimeClass::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * __thiscall CRuntimeClass::CreateObject(CRuntimeClass *this)

{
  code *pcVar1;
  CObject *pCVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  pcVar1 = *(code **)(extraout_ECX + 0xc);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (pcVar1 == (code *)0x0) {
    pCVar2 = (CObject *)0x0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar3 = (*pcVar1)();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    pCVar2 = *(CObject **)(unaff_EBP + -0x14);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar2;
}



/* ==== FUN_2bfa6a15 @ 2bfa6a15 ==== 
 * signature: undefined4 __stdcall FUN_2bfa6a15(void)
 * body: 2bfa6a15-2bfa6a22
 */

undefined4 FUN_2bfa6a15(void)

{
  int unaff_EBP;
  
  FUN_2bfa692b(*(int **)(unaff_EBP + -0x18));
  return 0x2bfa6a09;
}



/* ==== FUN_2bfa6a23 @ 2bfa6a23 ==== 
 * signature: undefined __cdecl FUN_2bfa6a23(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa6a23-2bfa6a2c
 */

void __cdecl
FUN_2bfa6a23(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa6a2d @ 2bfa6a2d ==== 
 * signature: undefined4 __thiscall FUN_2bfa6a2d(void * this, int param_1)
 * body: 2bfa6a2d-2bfa6a58
 */

void * __thiscall FUN_2bfa6a2d(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bfab2a9();
  FUN_2bfab931(0xb);
  FUN_2bfab2f1((void *)(iVar1 + 0x1c),param_1);
  FUN_2bfaba4a(0xb);
  return this;
}



/* ==== FUN_2bfa6a59 @ 2bfa6a59 ==== 
 * signature: bool __thiscall FUN_2bfa6a59(void * this, uint param_1)
 * body: 2bfa6a59-2bfa6aa1
 */

bool __thiscall FUN_2bfa6a59(void *this,uint param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = -1;
  do {
    uVar4 = iVar3 + 0x101;
    iVar3 = iVar3 + 0x100;
    pcVar1 = (char *)FUN_2bfa9695(this,iVar3);
    iVar2 = AfxLoadString(param_1,pcVar1,uVar4);
  } while (iVar2 == iVar3);
  CString::ReleaseBuffer(this,-1);
  return 0 < iVar2;
}



/* ==== AfxLoadString @ 2bfa6aa2 ==== 
 * signature: int __stdcall AfxLoadString(uint param_1, char * param_2, uint param_3)
 * body: 2bfa6aa2-2bfa6ac8
 * note: Library Function - Single Match  int __stdcall AfxLoadString(unsigned int,char *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxLoadString(unsigned int,char *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxLoadString(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *lpBuffer;
  
  lpBuffer = param_2;
  iVar1 = FUN_2bfab2a9();
  iVar1 = LoadStringA(*(HINSTANCE *)(iVar1 + 0xc),param_1,lpBuffer,param_3);
  if (iVar1 == 0) {
    *param_2 = '\0';
  }
  return iVar1;
}



/* ==== FUN_2bfa6ac9 @ 2bfa6ac9 ==== 
 * signature: undefined __thiscall FUN_2bfa6ac9(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 2bfa6ac9-2bfa6adf
 */

void __thiscall FUN_2bfa6ac9(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)((int)this + 0x34) + 0x58))(param_1,param_2,param_3);
  return;
}



/* ==== CWnd::GetExStyle @ 2bfa6ae0 ==== 
 * signature: ulong __thiscall GetExStyle(CWnd * this)
 * body: 2bfa6ae0-2bfa6afb
 * note: Library Function - Single Match  public: unsigned long __thiscall CWnd::GetExStyle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    uVar1 = GetWindowLongA(*(HWND *)(this + 0x1c),-0x10);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfa6af8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x38) + 0x74))();
  return uVar1;
}



/* ==== CWnd::GetExStyle @ 2bfa6afc ==== 
 * signature: ulong __thiscall GetExStyle(CWnd * this)
 * body: 2bfa6afc-2bfa6b17
 * note: Library Function - Single Match  public: unsigned long __thiscall CWnd::GetExStyle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    uVar1 = GetWindowLongA(*(HWND *)(this + 0x1c),-0x14);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfa6b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x38) + 0x78))();
  return uVar1;
}



/* ==== CWnd::SetWindowPos @ 2bfa6b18 ==== 
 * signature: int __thiscall SetWindowPos(CWnd * this, CWnd * param_1, int param_2, int param_3, int param_4, int param_5, uint param_6)
 * body: 2bfa6b18-2bfa6b6b
 * note: Library Function - Single Match  public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::SetWindowPos(CWnd *this,CWnd *param_1,int param_2,int param_3,int param_4,int param_5,
                  uint param_6)

{
  int iVar1;
  HWND hWndInsertAfter;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    hWndInsertAfter = (HWND)0x0;
    if (param_1 != (CWnd *)0x0) {
      hWndInsertAfter = *(HWND *)(param_1 + 0x1c);
    }
    iVar1 = ::SetWindowPos(*(HWND *)(this + 0x1c),hWndInsertAfter,param_2,param_3,param_4,param_5,
                           param_6);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x38) + 0xa0))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return iVar1;
}



/* ==== CWnd::IsWindowEnabled @ 2bfa6b6c ==== 
 * signature: int __thiscall IsWindowEnabled(CWnd * this)
 * body: 2bfa6b6c-2bfa6b88
 * note: Library Function - Single Match  public: int __thiscall CWnd::IsWindowEnabled(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::IsWindowEnabled(void)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::IsWindowEnabled(CWnd *this)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    BVar1 = ::IsWindowEnabled(*(HWND *)(this + 0x1c));
    return BVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfa6b82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(this + 0x38) + 0xa8))();
  return iVar2;
}



/* ==== FUN_2bfa6b89 @ 2bfa6b89 ==== 
 * signature: undefined __thiscall FUN_2bfa6b89(void * this, BOOL param_1)
 * body: 2bfa6b89-2bfa6bab
 */

void __thiscall FUN_2bfa6b89(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xac))();
  }
  return;
}



/* ==== FUN_2bfa6bac @ 2bfa6bac ==== 
 * signature: undefined __fastcall FUN_2bfa6bac(int param_1)
 * body: 2bfa6bac-2bfa6bce
 */

void __fastcall FUN_2bfa6bac(int param_1)

{
  HWND pHVar1;
  
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    pHVar1 = SetFocus(*(HWND *)(param_1 + 0x1c));
    CWnd::FromHandle(pHVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfa6bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xb0))();
  return;
}



/* ==== FUN_2bfa6bcf @ 2bfa6bcf ==== 
 * signature: undefined __thiscall FUN_2bfa6bcf(void * this, CMapPtrToPtr * param_1)
 * body: 2bfa6bcf-2bfa6c0c
 */

void __thiscall FUN_2bfa6bcf(void *this,CMapPtrToPtr *param_1)

{
  HWND pHVar1;
  int iVar2;
  void *local_4;
  
  if ((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) {
    pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
    iVar2 = CMapPtrToPtr::Lookup(param_1,pHVar1,&local_4);
    if (iVar2 != 0) {
      FUN_2bfa6c0d(this,(int)local_4);
    }
  }
  return;
}



/* ==== FUN_2bfa6c0d @ 2bfa6c0d ==== 
 * signature: undefined __thiscall FUN_2bfa6c0d(void * this, int param_1)
 * body: 2bfa6c0d-2bfa6c68
 */

void __thiscall FUN_2bfa6c0d(void *this,int param_1)

{
  int iVar1;
  void *local_8;
  
  if ((((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) && (param_1 != 0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    iVar1 = CMapPtrToPtr::Lookup
                      ((CMapPtrToPtr *)(*(int *)(param_1 + 0x34) + 0x20),
                       *(void **)((int)this + 0x1c),&local_8);
    if (iVar1 != 0) {
      iVar1 = *(int *)((int)local_8 + 0x24);
      if ((iVar1 != 0) && (*(void **)(iVar1 + 0x38) == local_8)) {
        *(undefined4 *)(iVar1 + 0x38) = 0;
      }
      *(void **)((int)this + 0x38) = local_8;
      *(void **)((int)local_8 + 0x24) = this;
    }
  }
  return;
}



/* ==== thunk_FUN_2bfa6c6e @ 2bfa6c69 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfa6c6e(void)
 * body: 2bfa6c69-2bfa6c6d
 * thunk to: FUN_2bfa6c6e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_2bfa6c6e(void)

{
  _DAT_2bfb3670 = RegisterWindowMessageA(s_commctrl_DragListMsg_2bfb0408);
  return;
}



/* ==== FUN_2bfa6c6e @ 2bfa6c6e ==== 
 * signature: undefined __stdcall FUN_2bfa6c6e(void)
 * body: 2bfa6c6e-2bfa6c7e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfa6c6e(void)

{
  _DAT_2bfb3670 = RegisterWindowMessageA(s_commctrl_DragListMsg_2bfb0408);
  return;
}



/* ==== FUN_2bfa6c7f @ 2bfa6c7f ==== 
 * signature: undefined __stdcall FUN_2bfa6c7f(void)
 * body: 2bfa6c7f-2bfa6c88
 */

void FUN_2bfa6c7f(void)

{
  FUN_2bfa6c89();
  FUN_2bfa6c96();
  return;
}



/* ==== FUN_2bfa6c89 @ 2bfa6c89 ==== 
 * signature: undefined __stdcall FUN_2bfa6c89(void)
 * body: 2bfa6c89-2bfa6c95
 */

void FUN_2bfa6c89(void)

{
  FUN_2bfa6df9();
  return;
}



/* ==== FUN_2bfa6c96 @ 2bfa6c96 ==== 
 * signature: undefined __stdcall FUN_2bfa6c96(void)
 * body: 2bfa6c96-2bfa6ca3
 */

void FUN_2bfa6c96(void)

{
  FUN_2bfa28f0(FUN_2bfa6ca4);
  return;
}



/* ==== FUN_2bfa6ca4 @ 2bfa6ca4 ==== 
 * signature: undefined __stdcall FUN_2bfa6ca4(void)
 * body: 2bfa6ca4-2bfa6cbe
 */

void FUN_2bfa6ca4(void)

{
  if ((DAT_2bfb1e64 & 1) == 0) {
    DAT_2bfb1e64 = DAT_2bfb1e64 | 1;
    CWnd::~CWnd((CWnd *)&DAT_2bfb1de8);
    return;
  }
  return;
}



/* ==== FUN_2bfa6cbf @ 2bfa6cbf ==== 
 * signature: undefined __stdcall FUN_2bfa6cbf(void)
 * body: 2bfa6cbf-2bfa6cc8
 */

void FUN_2bfa6cbf(void)

{
  FUN_2bfa6cc9();
  FUN_2bfa6cd6();
  return;
}



/* ==== FUN_2bfa6cc9 @ 2bfa6cc9 ==== 
 * signature: undefined __stdcall FUN_2bfa6cc9(void)
 * body: 2bfa6cc9-2bfa6cd5
 */

void FUN_2bfa6cc9(void)

{
  FUN_2bfa6df9();
  return;
}



/* ==== FUN_2bfa6cd6 @ 2bfa6cd6 ==== 
 * signature: undefined __stdcall FUN_2bfa6cd6(void)
 * body: 2bfa6cd6-2bfa6ce3
 */

void FUN_2bfa6cd6(void)

{
  FUN_2bfa28f0(FUN_2bfa6ce4);
  return;
}



/* ==== FUN_2bfa6ce4 @ 2bfa6ce4 ==== 
 * signature: undefined __stdcall FUN_2bfa6ce4(void)
 * body: 2bfa6ce4-2bfa6cfe
 */

void FUN_2bfa6ce4(void)

{
  if ((DAT_2bfb1e64 & 2) == 0) {
    DAT_2bfb1e64 = DAT_2bfb1e64 | 2;
    CWnd::~CWnd((CWnd *)&DAT_2bfb36b8);
    return;
  }
  return;
}



/* ==== FUN_2bfa6cff @ 2bfa6cff ==== 
 * signature: undefined __stdcall FUN_2bfa6cff(void)
 * body: 2bfa6cff-2bfa6d08
 */

void FUN_2bfa6cff(void)

{
  FUN_2bfa6d09();
  FUN_2bfa6d16();
  return;
}



/* ==== FUN_2bfa6d09 @ 2bfa6d09 ==== 
 * signature: undefined __stdcall FUN_2bfa6d09(void)
 * body: 2bfa6d09-2bfa6d15
 */

void FUN_2bfa6d09(void)

{
  FUN_2bfa6df9();
  return;
}



/* ==== FUN_2bfa6d16 @ 2bfa6d16 ==== 
 * signature: undefined __stdcall FUN_2bfa6d16(void)
 * body: 2bfa6d16-2bfa6d23
 */

void FUN_2bfa6d16(void)

{
  FUN_2bfa28f0(FUN_2bfa6d24);
  return;
}



/* ==== FUN_2bfa6d24 @ 2bfa6d24 ==== 
 * signature: undefined __stdcall FUN_2bfa6d24(void)
 * body: 2bfa6d24-2bfa6d3e
 */

void FUN_2bfa6d24(void)

{
  if ((DAT_2bfb1e64 & 4) == 0) {
    DAT_2bfb1e64 = DAT_2bfb1e64 | 4;
    CWnd::~CWnd((CWnd *)&DAT_2bfb1e28);
    return;
  }
  return;
}



/* ==== FUN_2bfa6d3f @ 2bfa6d3f ==== 
 * signature: undefined __stdcall FUN_2bfa6d3f(void)
 * body: 2bfa6d3f-2bfa6d48
 */

void FUN_2bfa6d3f(void)

{
  FUN_2bfa6d49();
  FUN_2bfa6d56();
  return;
}



/* ==== FUN_2bfa6d49 @ 2bfa6d49 ==== 
 * signature: undefined __stdcall FUN_2bfa6d49(void)
 * body: 2bfa6d49-2bfa6d55
 */

void FUN_2bfa6d49(void)

{
  FUN_2bfa6df9();
  return;
}



/* ==== FUN_2bfa6d56 @ 2bfa6d56 ==== 
 * signature: undefined __stdcall FUN_2bfa6d56(void)
 * body: 2bfa6d56-2bfa6d63
 */

void FUN_2bfa6d56(void)

{
  FUN_2bfa28f0(FUN_2bfa6d64);
  return;
}



/* ==== FUN_2bfa6d64 @ 2bfa6d64 ==== 
 * signature: undefined __stdcall FUN_2bfa6d64(void)
 * body: 2bfa6d64-2bfa6d7e
 */

void FUN_2bfa6d64(void)

{
  if ((DAT_2bfb1e64 & 8) == 0) {
    DAT_2bfb1e64 = DAT_2bfb1e64 | 8;
    CWnd::~CWnd((CWnd *)&DAT_2bfb3678);
    return;
  }
  return;
}



/* ==== CWnd::CWnd @ 2bfa6d7f ==== 
 * signature: undefined __thiscall CWnd(CWnd * this)
 * body: 2bfa6d7f-2bfa6dc8
 * note: Library Function - Single Match  public: __thiscall CWnd::CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CWnd::CWnd(void)
   
   Library: Visual Studio 1998 Release */

CCmdTarget * __thiscall CWnd::CWnd(CWnd *this)

{
  CCmdTarget *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this_00;
  CCmdTarget::CCmdTarget(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_2bfad894;
  _memset(this_00 + 0x1c,0,0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_2bfa6dc9 @ 2bfa6dc9 ==== 
 * signature: undefined __cdecl FUN_2bfa6dc9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa6dc9-2bfa6dd2
 */

void __cdecl
FUN_2bfa6dc9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa6dd3 @ 2bfa6dd3 ==== 
 * signature: undefined __stdcall FUN_2bfa6dd3(void)
 * body: 2bfa6dd3-2bfa6dda
 */

void FUN_2bfa6dd3(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::`scalar_deleting_destructor' @ 2bfa6ddb ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CWnd * this, uint param_1)
 * body: 2bfa6ddb-2bfa6df8
 * note: Library Function - Single Match  public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CWnd::_scalar_deleting_destructor_(CWnd *this,uint param_1)

{
  ~CWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfa68c6(this);
  }
  return this;
}



/* ==== FUN_2bfa6df9 @ 2bfa6df9 ==== 
 * signature: CCmdTarget * __stdcall FUN_2bfa6df9(void)
 * body: 2bfa6df9-2bfa6e4b
 */

CCmdTarget * FUN_2bfa6df9(void)

{
  undefined4 uVar1;
  CCmdTarget *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this;
  CCmdTarget::CCmdTarget(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this = &PTR_FUN_2bfad894;
  _memset(this + 0x1c,0,0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = uVar1;
  return this;
}



/* ==== FUN_2bfa6e4c @ 2bfa6e4c ==== 
 * signature: undefined __cdecl FUN_2bfa6e4c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa6e4c-2bfa6e55
 */

void __cdecl
FUN_2bfa6e4c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa6e56 @ 2bfa6e56 ==== 
 * signature: undefined __stdcall FUN_2bfa6e56(void)
 * body: 2bfa6e56-2bfa6e5d
 */

void FUN_2bfa6e56(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa6e5e @ 2bfa6e5e ==== 
 * signature: undefined4 __stdcall FUN_2bfa6e5e(void)
 * body: 2bfa6e5e-2bfa6f22
 */

undefined4 FUN_2bfa6e5e(void)

{
  undefined4 uVar1;
  CWnd *pCVar2;
  _AFX_THREAD_STATE *p_Var3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBP;
  _AFX_THREAD_STATE *p_Var6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb4;
  p_Var3 = AfxGetThreadState();
  *(_AFX_THREAD_STATE **)(unaff_EBP + -0x14) = p_Var3 + 0x38;
  p_Var6 = p_Var3 + 0x38;
  puVar7 = (undefined4 *)(unaff_EBP + -0x4c);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *(undefined4 *)p_Var6;
    p_Var6 = p_Var6 + 4;
    puVar7 = puVar7 + 1;
  }
  iVar5 = *(int *)(unaff_EBP + 0x10);
  uVar4 = *(undefined4 *)(unaff_EBP + 0x18);
  **(undefined4 **)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(int *)(p_Var3 + 0x3c) = iVar5;
  *(undefined4 *)(p_Var3 + 0x40) = uVar1;
  *(undefined4 *)(p_Var3 + 0x44) = uVar4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar2 = *(CWnd **)(unaff_EBP + 8);
  if ((iVar5 == 2) && (*(int **)(pCVar2 + 0x34) != (int *)0x0)) {
    (**(code **)(**(int **)(pCVar2 + 0x34) + 0x60))(0);
  }
  if (iVar5 == 0x110) {
    _AfxPreInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),(ulong *)(unaff_EBP + -0x20));
  }
  uVar4 = (**(code **)(*(int *)pCVar2 + 0x9c))(iVar5,uVar1,*(undefined4 *)(unaff_EBP + 0x18));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar4;
  if (iVar5 == 0x110) {
    _AfxPostInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),*(ulong *)(unaff_EBP + -0x20));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puVar7 = (undefined4 *)(unaff_EBP + -0x4c);
  puVar8 = *(undefined4 **)(unaff_EBP + -0x14);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar4 = *(undefined4 *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar4;
}



/* ==== FUN_2bfa6f23 @ 2bfa6f23 ==== 
 * signature: undefined4 __stdcall FUN_2bfa6f23(void)
 * body: 2bfa6f23-2bfa6f45
 */

undefined4 FUN_2bfa6f23(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  piVar1 = (int *)FUN_2bfa9579();
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_2bfa692b(*(int **)(unaff_EBP + -0x1c));
  return 0x2bfa6ef9;
}



/* ==== FUN_2bfa6f46 @ 2bfa6f46 ==== 
 * signature: undefined __cdecl FUN_2bfa6f46(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa6f46-2bfa6f4f
 */

void __cdecl
FUN_2bfa6f46(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== _AfxPreInitDialog @ 2bfa6f50 ==== 
 * signature: void __stdcall _AfxPreInitDialog(CWnd * param_1, tagRECT * param_2, ulong * param_3)
 * body: 2bfa6f50-2bfa6f72
 * note: Library Function - Single Match  void __stdcall _AfxPreInitDialog(class CWnd *,struct tagRECT *,unsigned long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxPreInitDialog(class CWnd *,struct tagRECT *,unsigned long *)
   
   Library: Visual Studio 1998 Release */

void _AfxPreInitDialog(CWnd *param_1,tagRECT *param_2,ulong *param_3)

{
  ulong uVar1;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),param_2);
  uVar1 = CWnd::GetExStyle(param_1);
  *param_3 = uVar1;
  return;
}



/* ==== _AfxPostInitDialog @ 2bfa6f73 ==== 
 * signature: void __stdcall _AfxPostInitDialog(CWnd * param_1, tagRECT * param_2, ulong param_3)
 * body: 2bfa6f73-2bfa6fed
 * note: Library Function - Single Match  void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)
   
   Library: Visual Studio 1998 Release */

void _AfxPostInitDialog(CWnd *param_1,tagRECT *param_2,ulong param_3)

{
  ulong uVar1;
  HWND pHVar2;
  CWnd *this;
  int iVar3;
  tagRECT local_14;
  
  if (((((param_3 & 0x10000000) == 0) &&
       (uVar1 = CWnd::GetExStyle(param_1), (uVar1 & 0x50000000) == 0)) &&
      (GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_14), param_2->left == local_14.left)) &&
     (param_2->top == local_14.top)) {
    pHVar2 = GetWindow(*(HWND *)(param_1 + 0x1c),4);
    this = CWnd::FromHandle(pHVar2);
    if ((this != (CWnd *)0x0) && (iVar3 = CWnd::IsWindowEnabled(this), iVar3 != 0)) {
      return;
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0xb0))();
    if (iVar3 != 0) {
      CWnd::CenterWindow(param_1,(CWnd *)0x0);
    }
  }
  return;
}



/* ==== FUN_2bfa6fee @ 2bfa6fee ==== 
 * signature: _AFX_THREAD_STATE * __stdcall FUN_2bfa6fee(void)
 * body: 2bfa6fee-2bfa7029
 */

_AFX_THREAD_STATE * FUN_2bfa6fee(void)

{
  _AFX_THREAD_STATE *p_Var1;
  LONG LVar2;
  DWORD DVar3;
  
  p_Var1 = AfxGetThreadState();
  LVar2 = GetMessageTime();
  *(LONG *)(p_Var1 + 0x48) = LVar2;
  DVar3 = GetMessagePos();
  *(int *)(p_Var1 + 0x4c) = (int)(short)DVar3;
  *(int *)(p_Var1 + 0x50) = (int)(short)(DVar3 >> 0x10);
  return p_Var1 + 0x38;
}



/* ==== FUN_2bfa702a @ 2bfa702a ==== 
 * signature: undefined __fastcall FUN_2bfa702a(int * param_1)
 * body: 2bfa702a-2bfa7046
 */

void __fastcall FUN_2bfa702a(int *param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  (**(code **)(*param_1 + 0xa4))
            (*(undefined4 *)(p_Var1 + 0x3c),*(undefined4 *)(p_Var1 + 0x40),
             *(undefined4 *)(p_Var1 + 0x44));
  return;
}



/* ==== FID_conflict:afxMapHGDIOBJ @ 2bfa7047 ==== 
 * signature: undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
 * body: 2bfa7047-2bfa70c1
 * note: Library Function - Multiple Matches With Different Base Names  class CHandleMap * __cdecl afxMapHDC(int)  class CHandleMap * __cdecl afxMapHGDIOBJ(int)  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __cdecl afxMapHDC(int)
    class CHandleMap * __cdecl afxMapHGDIOBJ(int)
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

undefined4 FID_conflict_afxMapHGDIOBJ(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x14) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfaa1d2);
    this = (CHandleMap *)FUN_2bfa6894(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = this;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap(this,(CRuntimeClass *)&PTR_DAT_2bfb03f0,0x1c,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x14) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  uVar3 = *(undefined4 *)(pAVar1 + 0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bfa70c2 @ 2bfa70c2 ==== 
 * signature: undefined __cdecl FUN_2bfa70c2(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa70c2-2bfa70cb
 */

void __cdecl
FUN_2bfa70c2(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa70cc @ 2bfa70cc ==== 
 * signature: undefined __stdcall FUN_2bfa70cc(void)
 * body: 2bfa70cc-2bfa70d7
 */

void FUN_2bfa70cc(void)

{
  int unaff_EBP;
  
  FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::FromHandle @ 2bfa70d8 ==== 
 * signature: CWnd * __stdcall FromHandle(HWND__ * param_1)
 * body: 2bfa70d8-2bfa7101
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CMapPtrToPtr *this;
  CObject *this_00;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  this_00 = FUN_2bfa9de2(this,param_1);
  FUN_2bfa6bcf(this_00,this);
  return (CWnd *)this_00;
}



/* ==== FUN_2bfa7102 @ 2bfa7102 ==== 
 * signature: void * __stdcall FUN_2bfa7102(void * param_1)
 * body: 2bfa7102-2bfa7132
 */

void * FUN_2bfa7102(void *param_1)

{
  CMapPtrToPtr *this;
  void *local_8;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  local_8 = (void *)0x0;
  if (this != (CMapPtrToPtr *)0x0) {
    CMapPtrToPtr::Lookup(this,param_1,&local_8);
  }
  return local_8;
}



/* ==== CWnd::Attach @ 2bfa7133 ==== 
 * signature: int __thiscall Attach(CWnd * this, HWND__ * param_1)
 * body: 2bfa7133-2bfa7170
 * note: Library Function - Single Match  public: int __thiscall CWnd::Attach(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::Attach(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::Attach(CWnd *this,HWND__ *param_1)

{
  CMapPtrToPtr *this_00;
  CAssoc *pCVar1;
  
  if (param_1 != (HWND__ *)0x0) {
    this_00 = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    *(HWND__ **)(this + 0x1c) = param_1;
    pCVar1 = FUN_2bfa67d5(this_00,param_1);
    *(CWnd **)pCVar1 = this;
    FUN_2bfa6bcf(this,this_00);
  }
  return (uint)(param_1 != (HWND__ *)0x0);
}



/* ==== FUN_2bfa7171 @ 2bfa7171 ==== 
 * signature: int __fastcall FUN_2bfa7171(int param_1)
 * body: 2bfa7171-2bfa71a2
 */

int __fastcall FUN_2bfa7171(int param_1)

{
  int *piVar1;
  int iVar2;
  CMapPtrToPtr *this;
  
  piVar1 = (int *)(param_1 + 0x1c);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return iVar2;
}



/* ==== FUN_2bfa71a3 @ 2bfa71a3 ==== 
 * signature: undefined __stdcall FUN_2bfa71a3(void)
 * body: 2bfa71a3-2bfa71a3
 */

void FUN_2bfa71a3(void)

{
  return;
}



/* ==== FUN_2bfa71a4 @ 2bfa71a4 ==== 
 * signature: undefined4 __stdcall FUN_2bfa71a4(void * param_1, int param_2)
 * body: 2bfa71a4-2bfa71d3
 */

undefined4 FUN_2bfa71a4(void *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2 != 0x360) {
    FUN_2bfa7102(param_1);
    uVar1 = FUN_2bfa6e5e();
  }
  return uVar1;
}



/* ==== FUN_2bfa71d4 @ 2bfa71d4 ==== 
 * signature: undefined1 * __stdcall FUN_2bfa71d4(void)
 * body: 2bfa71d4-2bfa71d9
 */

undefined1 * FUN_2bfa71d4(void)

{
  return FUN_2bfa71a4;
}



/* ==== _AfxActivationWndProc @ 2bfa71da ==== 
 * signature: long __stdcall _AfxActivationWndProc(HWND__ * param_1, uint param_2, uint param_3, long param_4)
 * body: 2bfa71da-2bfa730a
 * note: Library Function - Single Match  long __stdcall _AfxActivationWndProc(struct HWND__ *,unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    long __stdcall _AfxActivationWndProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long _AfxActivationWndProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  long lVar1;
  WNDPROC lpPrevWndFunc;
  CWnd *pCVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  CWnd *pCVar6;
  LRESULT LVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb0;
  lpPrevWndFunc = GetPropA(*(HWND *)(unaff_EBP + 8),"AfxOldWndProc");
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 1;
  iVar5 = *(int *)(unaff_EBP + 0xc);
  if (iVar5 == 6) {
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x14));
    uVar3 = *(uint *)(unaff_EBP + 0x10);
    pCVar2 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    _AfxHandleActivate(pCVar2,uVar3,pCVar6);
  }
  else if (iVar5 == 0x20) {
    uVar3 = *(uint *)(unaff_EBP + 0x14) >> 0x10;
    uVar4 = (uint)*(short *)(unaff_EBP + 0x14);
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    iVar5 = _AfxHandleSetCursor(pCVar6,uVar4,uVar3);
    *(uint *)(unaff_EBP + -0x18) = (uint)(iVar5 == 0);
  }
  else if (iVar5 == 0x82) {
    SetWindowLongA(*(HWND *)(unaff_EBP + 8),-4,(LONG)lpPrevWndFunc);
    RemovePropA(*(HWND *)(unaff_EBP + 8),"AfxOldWndProc");
  }
  else if (iVar5 == 0x110) {
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    _AfxPreInitDialog(pCVar6,(tagRECT *)(unaff_EBP + -0x34),(ulong *)(unaff_EBP + -0x20));
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
    LVar7 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar7;
    _AfxPostInitDialog(pCVar6,(tagRECT *)(unaff_EBP + -0x34),*(ulong *)(unaff_EBP + -0x20));
  }
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    LVar7 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar7;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  lVar1 = *(long *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return lVar1;
}



/* ==== FUN_2bfa730b @ 2bfa730b ==== 
 * signature: undefined4 __stdcall FUN_2bfa730b(void)
 * body: 2bfa730b-2bfa7346
 */

undefined4 FUN_2bfa730b(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + 0x14);
  piVar1 = (int *)FUN_2bfa9579();
  uVar2 = (**(code **)(*piVar1 + 0x70))(*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0x50);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_2bfa692b(*(int **)(unaff_EBP + -0x1c));
  return 0x2bfa72ee;
}



/* ==== FUN_2bfa7347 @ 2bfa7347 ==== 
 * signature: undefined __cdecl FUN_2bfa7347(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa7347-2bfa7350
 */

void __cdecl
FUN_2bfa7347(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== _AfxHandleActivate @ 2bfa7351 ==== 
 * signature: void __stdcall _AfxHandleActivate(CWnd * param_1, uint param_2, CWnd * param_3)
 * body: 2bfa7351-2bfa73b1
 * note: Library Function - Single Match  void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)
   
   Library: Visual Studio 1998 Release */

void _AfxHandleActivate(CWnd *param_1,uint param_2,CWnd *param_3)

{
  ulong uVar1;
  CWnd *pCVar2;
  CWnd *pCVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = CWnd::GetExStyle(param_1);
  if ((uVar1 & 0x40000000) == 0) {
    pCVar2 = CWnd::GetTopLevelParent(param_1);
    pCVar3 = CWnd::GetTopLevelParent(param_3);
    if (pCVar3 != pCVar2) {
      local_c = *(undefined4 *)(param_1 + 0x1c);
      local_8 = 0;
      if (param_3 != (CWnd *)0x0) {
        local_8 = *(undefined4 *)(param_3 + 0x1c);
      }
      SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x36e,param_2,(LPARAM)&local_c);
    }
  }
  return;
}



/* ==== _AfxHandleSetCursor @ 2bfa73b2 ==== 
 * signature: int __stdcall _AfxHandleSetCursor(CWnd * param_1, uint param_2, uint param_3)
 * body: 2bfa73b2-2bfa7427
 * note: Library Function - Single Match  int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int _AfxHandleSetCursor(CWnd *param_1,uint param_2,uint param_3)

{
  CWnd *pCVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  int iVar4;
  
  if (((param_2 == 0xfffffffe) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))
      ) && (pCVar1 = CWnd::GetTopLevelParent(param_1), pCVar1 != (CWnd *)0x0)) {
    pHVar2 = GetLastActivePopup(*(HWND *)(pCVar1 + 0x1c));
    pCVar1 = CWnd::FromHandle(pHVar2);
    if (pCVar1 != (CWnd *)0x0) {
      pHVar2 = GetForegroundWindow();
      pCVar3 = CWnd::FromHandle(pHVar2);
      if ((pCVar3 != pCVar1) && (iVar4 = CWnd::IsWindowEnabled(pCVar1), iVar4 != 0)) {
        SetForegroundWindow(*(HWND *)(pCVar1 + 0x1c));
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_2bfa7428 @ 2bfa7428 ==== 
 * signature: long __stdcall FUN_2bfa7428(HWND__ * param_1, uint param_2, HDC__ * param_3, HWND__ * param_4)
 * body: 2bfa7428-2bfa74a3
 */

long FUN_2bfa7428(HWND__ *param_1,uint param_2,HDC__ *param_3,HWND__ *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = FUN_2bfab770();
  if (((*(HBRUSH__ **)(iVar1 + 4) != (HBRUSH__ *)0x0) &&
      ((((param_2 == 0x135 || (param_2 == 0x136)) || (param_2 == 0x138)) ||
       ((param_2 == 0x137 || (param_2 == 0x134)))))) &&
     (iVar2 = CWnd::GrayCtlColor(param_3,param_4,param_2 - 0x132,*(HBRUSH__ **)(iVar1 + 4),
                                 *(ulong *)(iVar1 + 8)), iVar2 != 0)) {
    return *(long *)(iVar1 + 4);
  }
  lVar3 = _AfxActivationWndProc(param_1,param_2,(uint)param_3,(long)param_4);
  return lVar3;
}



/* ==== FUN_2bfa74a4 @ 2bfa74a4 ==== 
 * signature: undefined __stdcall FUN_2bfa74a4(HWND__ * param_1)
 * body: 2bfa74a4-2bfa75a9
 */

void FUN_2bfa74a4(HWND__ *param_1)

{
  CWnd *this;
  _AFX_THREAD_STATE *p_Var1;
  LONG *pLVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  LONG LVar7;
  HANDLE hData;
  HANDLE pvVar8;
  code *dwNewLong;
  
  p_Var1 = AfxGetThreadState();
  this = *(CWnd **)(p_Var1 + 0x14);
  if (this == (CWnd *)0x0) {
    hData = (HANDLE)GetWindowLongA(param_1,-4);
    if (hData != (HANDLE)0x0) {
      SetPropA(param_1,"AfxOldWndProc",hData);
      pvVar8 = GetPropA(param_1,"AfxOldWndProc");
      if (pvVar8 == hData) {
        dwNewLong = FUN_2bfa7428;
        if (*(int *)(p_Var1 + 0x28) == 0) {
          dwNewLong = _AfxActivationWndProc;
        }
        SetWindowLongA(param_1,-4,(LONG)dwNewLong);
      }
    }
  }
  else {
    CWnd::Attach(this,param_1);
    iVar5 = *(int *)this;
    (**(code **)(iVar5 + 0x54))();
    pLVar2 = (LONG *)(**(code **)(iVar5 + 0x84))();
    puVar3 = (undefined1 *)GetWindowLongA(param_1,-4);
    puVar4 = FUN_2bfa71d4();
    iVar5 = FUN_2bfab2a9();
    if (*(char *)(iVar5 + 0x14) == '\0') {
      iVar5 = FUN_2bfab770();
      if (*(int *)(iVar5 + 0x20) != 0) {
        iVar6 = FUN_2bfa6e5e();
        if (iVar6 != 0) {
          (**(code **)(iVar5 + 0x20))(param_1,iVar6);
        }
      }
    }
    if (puVar3 != puVar4) {
      puVar3 = FUN_2bfa71d4();
      LVar7 = SetWindowLongA(param_1,-4,(LONG)puVar3);
      *pLVar2 = LVar7;
    }
    *(undefined4 *)(p_Var1 + 0x14) = 0;
  }
  return;
}



/* ==== FUN_2bfa75aa @ 2bfa75aa ==== 
 * signature: LRESULT __stdcall FUN_2bfa75aa(int param_1, HWND__ * param_2, int * param_3)
 * body: 2bfa75aa-2bfa766c
 */

LRESULT FUN_2bfa75aa(int param_1,HWND__ *param_2,int *param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  LRESULT LVar2;
  int iVar3;
  int iVar4;
  DWORD dwThreadId;
  HHOOK pHVar5;
  
  p_Var1 = AfxGetThreadState();
  if (param_1 == 3) {
    iVar4 = *param_3;
    if ((*(int *)(p_Var1 + 0x14) != 0) ||
       (((*(byte *)(iVar4 + 0x23) & 0x40) == 0 &&
        (iVar3 = FUN_2bfab2a9(), *(char *)(iVar3 + 0x14) == '\0')))) {
      *(uint *)(p_Var1 + 0x28) = (uint)(*(int *)(iVar4 + 0x28) == 0x8002);
      if (DAT_2bfb377c == 0) {
        FUN_2bfa74a4(param_2);
      }
      else {
        *(HWND__ **)(p_Var1 + 0x24) = param_2;
        dwThreadId = GetCurrentThreadId();
        pHVar5 = SetWindowsHookExA(4,FUN_2bfa766d,(HINSTANCE)0x0,dwThreadId);
        *(HHOOK *)(p_Var1 + 0x2c) = pHVar5;
        if (pHVar5 == (HHOOK)0x0) {
          return 1;
        }
      }
    }
    p_Var1 = p_Var1 + 0x30;
    LVar2 = CallNextHookEx(*(HHOOK *)p_Var1,3,(WPARAM)param_2,(LPARAM)param_3);
    iVar4 = FUN_2bfab2a9();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      UnhookWindowsHookEx(*(HHOOK *)p_Var1);
      *(undefined4 *)p_Var1 = 0;
    }
  }
  else {
    LVar2 = CallNextHookEx(*(HHOOK *)(p_Var1 + 0x30),param_1,(WPARAM)param_2,(LPARAM)param_3);
  }
  return LVar2;
}



/* ==== FUN_2bfa766d @ 2bfa766d ==== 
 * signature: LRESULT __stdcall FUN_2bfa766d(int param_1, WPARAM param_2, int param_3)
 * body: 2bfa766d-2bfa76bf
 */

LRESULT FUN_2bfa766d(int param_1,WPARAM param_2,int param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  LRESULT LVar2;
  
  p_Var1 = AfxGetThreadState();
  if ((param_1 < 0) || (*(int *)(param_3 + 0xc) != *(int *)(p_Var1 + 0x24))) {
    LVar2 = CallNextHookEx(*(HHOOK *)(p_Var1 + 0x2c),param_1,param_2,param_3);
  }
  else {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x2c));
    *(undefined4 *)(p_Var1 + 0x2c) = 0;
    FUN_2bfa74a4(*(HWND__ **)(param_3 + 0xc));
    LVar2 = 0;
    *(undefined4 *)(p_Var1 + 0x24) = 0;
  }
  return LVar2;
}



/* ==== FUN_2bfa76c0 @ 2bfa76c0 ==== 
 * signature: undefined __stdcall FUN_2bfa76c0(int param_1)
 * body: 2bfa76c0-2bfa7704
 */

void FUN_2bfa76c0(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0x14) != param_1) {
    if (*(int *)(p_Var1 + 0x30) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_2bfa75aa,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(p_Var1 + 0x30) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        FUN_2bfa6562();
      }
    }
    *(int *)(p_Var1 + 0x14) = param_1;
  }
  return;
}



/* ==== FUN_2bfa7705 @ 2bfa7705 ==== 
 * signature: bool __stdcall FUN_2bfa7705(void)
 * body: 2bfa7705-2bfa7753
 */

bool FUN_2bfa7705(void)

{
  _AFX_THREAD_STATE *p_Var1;
  int iVar2;
  
  p_Var1 = AfxGetThreadState();
  iVar2 = FUN_2bfab2a9();
  if ((*(char *)(iVar2 + 0x14) != '\0') && (*(HHOOK *)(p_Var1 + 0x30) != (HHOOK)0x0)) {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x30));
    *(undefined4 *)(p_Var1 + 0x30) = 0;
  }
  if (*(HHOOK *)(p_Var1 + 0x2c) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x2c));
    *(undefined4 *)(p_Var1 + 0x2c) = 0;
  }
  iVar2 = *(int *)(p_Var1 + 0x14);
  if (iVar2 != 0) {
    *(undefined4 *)(p_Var1 + 0x14) = 0;
  }
  return iVar2 == 0;
}



/* ==== FUN_2bfa7754 @ 2bfa7754 ==== 
 * signature: bool __thiscall FUN_2bfa7754(void * this, DWORD param_1, LPCSTR param_2, LPCSTR param_3, DWORD param_4, int param_5, int param_6, int param_7, int param_8, HWND param_9, HMENU param_10, LPVOID param_11)
 * body: 2bfa7754-2bfa7819
 */

bool __thiscall
FUN_2bfa7754(void *this,DWORD param_1,LPCSTR param_2,LPCSTR param_3,DWORD param_4,int param_5,
            int param_6,int param_7,int param_8,HWND param_9,HMENU param_10,LPVOID param_11)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  HWND pHVar5;
  undefined3 extraout_var;
  LPVOID local_34;
  HINSTANCE local_30;
  HMENU local_2c;
  HWND local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  DWORD local_14;
  LPCSTR local_10;
  LPCSTR local_c;
  DWORD local_8;
  
  local_8 = param_1;
  local_c = param_2;
  local_10 = param_3;
  local_14 = param_4;
  local_18 = param_5;
  local_1c = param_6;
  local_20 = param_7;
  local_24 = param_8;
  local_28 = param_9;
  local_2c = param_10;
  iVar3 = FUN_2bfab2a9();
  local_30 = *(HINSTANCE *)(iVar3 + 8);
  iVar3 = *(int *)this;
  local_34 = param_11;
  iVar4 = (**(code **)(iVar3 + 0x60))(&local_34);
  if (iVar4 == 0) {
    (**(code **)(iVar3 + 0xa8))();
    cVar2 = '\0';
  }
  else {
    FUN_2bfa76c0((int)this);
    pHVar5 = CreateWindowExA(local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                             local_28,local_2c,local_30,local_34);
    bVar1 = FUN_2bfa7705();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      (**(code **)(iVar3 + 0xa8))();
    }
    cVar2 = '\x01' - (pHVar5 == (HWND)0x0);
  }
  return (bool)cVar2;
}



/* ==== FUN_2bfa781a @ 2bfa781a ==== 
 * signature: undefined4 __stdcall FUN_2bfa781a(int param_1)
 * body: 2bfa781a-2bfa7853
 */

undefined4 FUN_2bfa781a(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_2bfab2a9();
    iVar2 = 1;
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar2 = FUN_2bfa92fb(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd40s";
  }
  return 1;
}



/* ==== FUN_2bfa7854 @ 2bfa7854 ==== 
 * signature: undefined __thiscall FUN_2bfa7854(void * this, LPCSTR param_1, LPCSTR param_2, uint param_3, int * param_4, int param_5, HMENU param_6, LPVOID param_7)
 * body: 2bfa7854-2bfa78a2
 */

void __thiscall
FUN_2bfa7854(void *this,LPCSTR param_1,LPCSTR param_2,uint param_3,int *param_4,int param_5,
            HMENU param_6,LPVOID param_7)

{
  HWND pHVar1;
  
  if (param_5 == 0) {
    pHVar1 = (HWND)0x0;
  }
  else {
    pHVar1 = *(HWND *)(param_5 + 0x1c);
  }
  FUN_2bfa7754(this,0,param_1,param_2,param_3 | 0x40000000,*param_4,param_4[1],param_4[2] - *param_4
               ,param_4[3] - param_4[1],pHVar1,param_6,param_7);
  return;
}



/* ==== CWnd::~CWnd @ 2bfa78a3 ==== 
 * signature: void __thiscall ~CWnd(CWnd * this)
 * body: 2bfa78a3-2bfa7925
 * note: Library Function - Single Match  public: virtual __thiscall CWnd::~CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad894;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_2bfb1de8)) &&
      (extraout_ECX != (undefined4 *)&DAT_2bfb36b8)) &&
     ((extraout_ECX != (undefined4 *)&DAT_2bfb1e28 && (extraout_ECX != (undefined4 *)&DAT_2bfb3678))
     )) {
    FUN_2bfa7a6e((int)extraout_ECX);
  }
  piVar1 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0x34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  iVar2 = *(int *)(*(int *)(unaff_EBP + -0x10) + 0x38);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == *(int *)(unaff_EBP + -0x10))) {
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfa7930();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfa7926 @ 2bfa7926 ==== 
 * signature: undefined __cdecl FUN_2bfa7926(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa7926-2bfa792f
 */

void __cdecl
FUN_2bfa7926(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa7930 @ 2bfa7930 ==== 
 * signature: undefined __stdcall FUN_2bfa7930(void)
 * body: 2bfa7930-2bfa7937
 */

void FUN_2bfa7930(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::OnNcDestroy @ 2bfa7938 ==== 
 * signature: void __thiscall OnNcDestroy(CWnd * this)
 * body: 2bfa7938-2bfa7a58
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnNcDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnNcDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnNcDestroy(CWnd *this)

{
  CWnd *pCVar1;
  int iVar2;
  int iVar3;
  _AFX_THREAD_STATE *p_Var4;
  LONG LVar5;
  LONG LVar6;
  int *piVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar2 = FUN_2bfa9579();
  if (iVar2 == 0) goto LAB_2bfa798b;
  if (*(CWnd **)(iVar2 + 0x1c) == this) {
    iVar3 = FUN_2bfab2a9();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      iVar3 = FUN_2bfab2a9();
      if (*(int *)(iVar3 + 4) == iVar2) {
        iVar3 = AfxOleCanExitApp();
        if (iVar3 == 0) goto LAB_2bfa7978;
      }
      FUN_2bfac4e3(0);
    }
LAB_2bfa7978:
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  if (*(CWnd **)(iVar2 + 0x20) == this) {
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
LAB_2bfa798b:
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 0x54))();
    *(undefined4 *)(this + 0x30) = 0;
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))(1);
  }
  *(undefined4 *)(this + 0x34) = 0;
  if (((byte)this[0x24] & 1) != 0) {
    p_Var4 = AfxGetThreadState();
    iVar2 = *(int *)(p_Var4 + 0xd0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
      _memset(&local_2c,0,0x28);
      local_24 = *(undefined4 *)(this + 0x1c);
      local_2c = 0x28;
      local_28 = 1;
      local_20 = local_24;
      SendMessageA(*(HWND *)(iVar2 + 0x1c),0x405,0,(LPARAM)&local_2c);
    }
  }
  pCVar1 = this + 0x1c;
  LVar5 = GetWindowLongA(*(HWND *)pCVar1,-4);
  FUN_2bfa702a((int *)this);
  LVar6 = GetWindowLongA(*(HWND *)pCVar1,-4);
  if (LVar6 == LVar5) {
    piVar7 = (int *)(**(code **)(*(int *)this + 0x84))();
    if (*piVar7 != 0) {
      SetWindowLongA(*(HWND *)pCVar1,-4,*piVar7);
    }
  }
  FUN_2bfa7171((int)this);
  (**(code **)(*(int *)this + 0xa8))();
  return;
}



/* ==== FUN_2bfa7a59 @ 2bfa7a59 ==== 
 * signature: undefined __stdcall FUN_2bfa7a59(void)
 * body: 2bfa7a59-2bfa7a59
 */

void FUN_2bfa7a59(void)

{
  return;
}



/* ==== FUN_2bfa7a5a @ 2bfa7a5a ==== 
 * signature: undefined __fastcall FUN_2bfa7a5a(int * param_1)
 * body: 2bfa7a5a-2bfa7a6d
 */

void __fastcall FUN_2bfa7a5a(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfa7a67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}



/* ==== FUN_2bfa7a6e @ 2bfa7a6e ==== 
 * signature: BOOL __fastcall FUN_2bfa7a6e(int param_1)
 * body: 2bfa7a6e-2bfa7ac7
 */

BOOL __fastcall FUN_2bfa7a6e(int param_1)

{
  int *piVar1;
  BOOL BVar2;
  CMapPtrToPtr *this;
  int iVar3;
  void *local_4;
  
  piVar1 = (int *)(param_1 + 0x1c);
  if (*piVar1 == 0) {
    BVar2 = 0;
  }
  else {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    iVar3 = CMapPtrToPtr::Lookup(this,(void *)*piVar1,&local_4);
    if (*(int **)(param_1 + 0x38) == (int *)0x0) {
      BVar2 = DestroyWindow((HWND)*piVar1);
    }
    else {
      BVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))();
    }
    if (iVar3 == 0) {
      FUN_2bfa7171(param_1);
    }
  }
  return BVar2;
}



/* ==== CWnd::DefWindowProcA @ 2bfa7ac8 ==== 
 * signature: long __thiscall DefWindowProcA(CWnd * this, uint param_1, uint param_2, long param_3)
 * body: 2bfa7ac8-2bfa7b10
 * note: Library Function - Single Match  protected: virtual long __thiscall CWnd::DefWindowProcA(unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::DefWindowProcA(unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::DefWindowProcA(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int *piVar1;
  LRESULT LVar2;
  WNDPROC lpPrevWndFunc;
  
  lpPrevWndFunc = *(WNDPROC *)(this + 0x28);
  if (lpPrevWndFunc == (WNDPROC)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)this + 0x84))();
    lpPrevWndFunc = (WNDPROC)*piVar1;
    if (lpPrevWndFunc == (WNDPROC)0x0) {
      LVar2 = ::DefWindowProcA(*(HWND *)(this + 0x1c),param_1,param_2,param_3);
      return LVar2;
    }
  }
  LVar2 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(this + 0x1c),param_1,param_2,param_3);
  return LVar2;
}



/* ==== FUN_2bfa7b11 @ 2bfa7b11 ==== 
 * signature: int __fastcall FUN_2bfa7b11(int param_1)
 * body: 2bfa7b11-2bfa7b14
 */

int __fastcall FUN_2bfa7b11(int param_1)

{
  return param_1 + 0x28;
}



/* ==== FUN_2bfa7b15 @ 2bfa7b15 ==== 
 * signature: undefined4 __thiscall FUN_2bfa7b15(void * this, undefined4 param_1)
 * body: 2bfa7b15-2bfa7b30
 */

undefined4 __thiscall FUN_2bfa7b15(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bfab2c5();
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,this);
  }
  return 0;
}



/* ==== FUN_2bfa7b31 @ 2bfa7b31 ==== 
 * signature: undefined __stdcall FUN_2bfa7b31(int param_1)
 * body: 2bfa7b31-2bfa7b87
 */

void FUN_2bfa7b31(int param_1)

{
  HWND hWnd;
  int *piVar1;
  SHORT SVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  p_Var3 = AfxGetThreadState();
  if ((*(int *)(p_Var3 + 0xd0) != 0) &&
     (hWnd = *(HWND *)(*(int *)(p_Var3 + 0xd0) + 0x1c), hWnd != (HWND)0x0)) {
    SendMessageA(hWnd,0x401,0,0);
  }
  piVar1 = *(int **)(p_Var3 + 0x108);
  if ((param_1 != 0) && (piVar1 != (int *)0x0)) {
    SVar2 = GetKeyState(1);
    if (-1 < SVar2) {
      (**(code **)(*piVar1 + 0xe0))(0xffffffff);
    }
  }
  return;
}



/* ==== FUN_2bfa7b88 @ 2bfa7b88 ==== 
 * signature: uint __thiscall FUN_2bfa7b88(void * this, LONG param_1, LONG param_2, int param_3)
 * body: 2bfa7b88-2bfa7bf6
 */

uint __thiscall FUN_2bfa7b88(void *this,LONG param_1,LONG param_2,int param_3)

{
  tagPOINT tVar1;
  HWND__ *hWnd;
  uint uVar2;
  uint uVar3;
  
  tVar1.y = param_2;
  tVar1.x = param_1;
  hWnd = _AfxChildWindowFromPoint(*(HWND__ **)((int)this + 0x1c),tVar1);
  if (hWnd == (HWND__ *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = GetDlgCtrlID(hWnd);
    uVar2 = uVar2 & 0xffff;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)((int)this + 0x1c);
      *(HWND__ **)(param_3 + 0xc) = hWnd;
      *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4) | 1;
      *(undefined4 *)(param_3 + 0x24) = 0xffffffff;
      uVar3 = SendMessageA(hWnd,0x87,0,0);
      if ((uVar3 & 0x2000) == 0) {
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 0x80000002;
      }
    }
  }
  return uVar2;
}



/* ==== CWnd::OnDrawItem @ 2bfa7bf7 ==== 
 * signature: void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
 * body: 2bfa7bf7-2bfa7c33
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDrawItem(CWnd *this,int param_1,tagDRAWITEMSTRUCT *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)param_2 == 1) {
    piVar1 = FUN_2bfa9fc9(*(void **)(param_2 + 0x14));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_2bfa8ac1();
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_2bfa702a((int *)this);
  return;
}



/* ==== CWnd::OnCompareItem @ 2bfa7c34 ==== 
 * signature: int __thiscall OnCompareItem(CWnd * this, int param_1, tagCOMPAREITEMSTRUCT * param_2)
 * body: 2bfa7c34-2bfa7c62
 * note: Library Function - Single Match  protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::OnCompareItem(CWnd *this,int param_1,tagCOMPAREITEMSTRUCT *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_2bfa8ac1();
  if (iVar1 == 0) {
    local_4 = FUN_2bfa702a((int *)this);
  }
  return local_4;
}



/* ==== FUN_2bfa7c63 @ 2bfa7c63 ==== 
 * signature: undefined __fastcall FUN_2bfa7c63(int * param_1)
 * body: 2bfa7c63-2bfa7c82
 */

void __fastcall FUN_2bfa7c63(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bfa8ac1();
  if (iVar1 == 0) {
    FUN_2bfa702a(param_1);
  }
  return;
}



/* ==== FUN_2bfa7c83 @ 2bfa7c83 ==== 
 * signature: undefined4 __thiscall FUN_2bfa7c83(void * this, undefined4 param_1, void * param_2)
 * body: 2bfa7c83-2bfa7cb2
 */

undefined4 __thiscall FUN_2bfa7c83(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_2bfa8a9e(param_2,&local_4), iVar1 == 0)) {
    local_4 = FUN_2bfa702a(this);
  }
  return local_4;
}



/* ==== FUN_2bfa7cb3 @ 2bfa7cb3 ==== 
 * signature: undefined4 __thiscall FUN_2bfa7cb3(void * this, undefined4 param_1, void * param_2)
 * body: 2bfa7cb3-2bfa7ce2
 */

undefined4 __thiscall FUN_2bfa7cb3(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_2bfa8a9e(param_2,&local_4), iVar1 == 0)) {
    local_4 = FUN_2bfa702a(this);
  }
  return local_4;
}



/* ==== FUN_2bfa7ce3 @ 2bfa7ce3 ==== 
 * signature: undefined __thiscall FUN_2bfa7ce3(void * this, undefined4 param_1, int * param_2)
 * body: 2bfa7ce3-2bfa7d52
 */

void __thiscall FUN_2bfa7ce3(void *this,undefined4 param_1,int *param_2)

{
  _AFX_THREAD_STATE *p_Var1;
  HMENU pHVar2;
  int iVar3;
  int *piVar4;
  CWnd *this_00;
  
  if (*param_2 == 1) {
    p_Var1 = AfxGetThreadState();
    if (*(HWND *)(p_Var1 + 0x54) == *(HWND *)((int)this + 0x1c)) {
      pHVar2 = *(HMENU *)(p_Var1 + 0x58);
    }
    else {
      pHVar2 = GetMenu(*(HWND *)((int)this + 0x1c));
    }
    iVar3 = FromHandle(pHVar2);
    piVar4 = FUN_2bfa7d53(iVar3,param_2[2]);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))(param_2);
    }
  }
  else {
    this_00 = CWnd::GetDescendantWindow(*(HWND__ **)((int)this + 0x1c),param_2[1],1);
    if ((this_00 != (CWnd *)0x0) && (iVar3 = FUN_2bfa8a9e(this_00,0), iVar3 != 0)) {
      return;
    }
  }
  FUN_2bfa702a(this);
  return;
}



/* ==== FUN_2bfa7d53 @ 2bfa7d53 ==== 
 * signature: void * __cdecl FUN_2bfa7d53(int param_1, UINT param_2)
 * body: 2bfa7d53-2bfa7db3
 */

void * __cdecl FUN_2bfa7d53(int param_1,UINT param_2)

{
  int iVar1;
  HMENU pHVar2;
  int iVar3;
  void *pvVar4;
  UINT UVar5;
  int nPos;
  undefined4 *puVar6;
  
  nPos = 0;
  puVar6 = (undefined4 *)(param_1 + 4);
  iVar1 = GetMenuItemCount((HMENU)*puVar6);
  do {
    if (iVar1 <= nPos) {
      return (void *)0x0;
    }
    pHVar2 = GetSubMenu((HMENU)*puVar6,nPos);
    iVar3 = FromHandle(pHVar2);
    if (iVar3 == 0) {
      UVar5 = GetMenuItemID((HMENU)*puVar6,nPos);
      if (UVar5 == param_2) {
        pvVar4 = FUN_2bfa9fc9((void *)*puVar6);
        return pvVar4;
      }
    }
    else {
      pvVar4 = FUN_2bfa7d53(iVar3,param_2);
      if (pvVar4 != (void *)0x0) {
        return pvVar4;
      }
    }
    nPos = nPos + 1;
  } while( true );
}



/* ==== FUN_2bfa7db4 @ 2bfa7db4 ==== 
 * signature: undefined4 __stdcall FUN_2bfa7db4(void)
 * body: 2bfa7db4-2bfa7e4c
 */

undefined4 FUN_2bfa7db4(void)

{
  WNDCLASSA *lpWndClass;
  ATOM AVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  lpWndClass = *(WNDCLASSA **)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb8;
  BVar2 = GetClassInfoA(lpWndClass->hInstance,lpWndClass->lpszClassName,
                        (LPWNDCLASSA)(unaff_EBP + -0x48));
  if (BVar2 == 0) {
    AVar1 = RegisterClassA(lpWndClass);
    if (AVar1 == 0) {
      uVar3 = 0;
      goto LAB_2bfa7e3a;
    }
    iVar4 = FUN_2bfab2a9();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      FUN_2bfab931(0);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar4 = FUN_2bfab2a9();
      lstrcatA((LPSTR)(iVar4 + 0x34),lpWndClass->lpszClassName);
      *(undefined1 *)(unaff_EBP + -0x12) = 10;
      *(undefined1 *)(unaff_EBP + -0x11) = 0;
      lstrcatA((LPSTR)(iVar4 + 0x34),(LPCSTR)(unaff_EBP + -0x12));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_2bfaba4a(0);
    }
  }
  uVar3 = 1;
LAB_2bfa7e3a:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bfa7e4d @ 2bfa7e4d ==== 
 * signature: undefined4 __stdcall FUN_2bfa7e4d(void)
 * body: 2bfa7e4d-2bfa7e61
 */

undefined4 FUN_2bfa7e4d(void)

{
  FUN_2bfaba4a(0);
  __CxxThrowException_8(0,0);
  return 0x2bfa7e27;
}



/* ==== FUN_2bfa7e62 @ 2bfa7e62 ==== 
 * signature: undefined __cdecl FUN_2bfa7e62(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa7e62-2bfa7e6b
 */

void __cdecl
FUN_2bfa7e62(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa7e6c @ 2bfa7e6c ==== 
 * signature: undefined __thiscall FUN_2bfa7e6c(void * this, undefined4 param_1, undefined4 param_2)
 * body: 2bfa7e6c-2bfa7eaa
 */

void __thiscall FUN_2bfa7e6c(void *this,undefined4 param_1,undefined4 param_2)

{
  _AFX_THREAD_STATE *p_Var1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = param_1;
  local_10 = param_2;
  p_Var1 = FUN_2bfa6fee();
  local_8 = *(int *)(p_Var1 + 4) + -0x132;
  (**(code **)(*(int *)this + 0x9c))(0x19,0,&local_10);
  return;
}



/* ==== FUN_2bfa7eab @ 2bfa7eab ==== 
 * signature: undefined __stdcall FUN_2bfa7eab(void)
 * body: 2bfa7eab-2bfa7f8b
 */

void FUN_2bfa7eab(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CWnd *pCVar4;
  HWND hWnd;
  BOOL BVar5;
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  iVar2 = FUN_2bfab2a9();
  iVar2 = *(int *)(iVar2 + 4);
  FUN_2bfab2a9();
  FUN_2bfa99ea();
  iVar1 = *(int *)this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar3 = (**(code **)(iVar1 + 0xb4))();
  if (iVar3 != 0) {
    (**(code **)(iVar1 + 0xf4))();
  }
  SendMessageA(*(HWND *)(this + 0x1c),0x1f,0,0);
  CWnd::SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x1f,0,0,1,1);
  pCVar4 = CWnd::GetTopLevelParent(this);
  pCVar4 = pCVar4 + 0x1c;
  SendMessageA(*(HWND *)pCVar4,0x1f,0,0);
  CWnd::SendMessageToDescendants(*(HWND__ **)pCVar4,0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar5 = WinHelpA(*(HWND *)pCVar4,*(LPCSTR *)(iVar2 + 0x84),*(UINT *)(unaff_EBP + 0xc),
                   *(ULONG_PTR *)(unaff_EBP + 8));
  if (BVar5 == 0) {
    AfxMessageBox(0xf107,0,0xffffffff);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfa7f96();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfa7f8c @ 2bfa7f8c ==== 
 * signature: undefined __cdecl FUN_2bfa7f8c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa7f8c-2bfa7f95
 */

void __cdecl
FUN_2bfa7f8c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa7f96 @ 2bfa7f96 ==== 
 * signature: undefined __stdcall FUN_2bfa7f96(void)
 * body: 2bfa7f96-2bfa7f9d
 */

void FUN_2bfa7f96(void)

{
  FUN_2bfa1d68();
  return;
}



/* ==== FUN_2bfa7f9e @ 2bfa7f9e ==== 
 * signature: undefined * * __stdcall FUN_2bfa7f9e(void)
 * body: 2bfa7f9e-2bfa7fa3
 */

undefined ** FUN_2bfa7f9e(void)

{
  return &PTR_DAT_2bfad5f0;
}



/* ==== AfxFindMessageEntry @ 2bfa7fa4 ==== 
 * signature: AFX_MSGMAP_ENTRY * __stdcall AfxFindMessageEntry(AFX_MSGMAP_ENTRY * param_1, uint param_2, uint param_3, uint param_4)
 * body: 2bfa7fa4-2bfa7fe3
 * note: Library Function - Single Match  struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const *,unsigned int,unsigned int,unsigned int)  Library: Visual Studio
 */

/* Library Function - Single Match
    struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const
   *,unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio */

AFX_MSGMAP_ENTRY *
AfxFindMessageEntry(AFX_MSGMAP_ENTRY *param_1,uint param_2,uint param_3,uint param_4)

{
  while( true ) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return (AFX_MSGMAP_ENTRY *)0x0;
    }
    if ((((param_2 == *(uint *)param_1) && (param_3 == *(uint *)(param_1 + 4))) &&
        (*(uint *)(param_1 + 8) <= param_4)) && (param_4 <= *(uint *)(param_1 + 0xc))) break;
    param_1 = param_1 + 0x18;
  }
  return param_1;
}



/* ==== CWnd::WindowProc @ 2bfa7fe4 ==== 
 * signature: long __thiscall WindowProc(CWnd * this, uint param_1, uint param_2, long param_3)
 * body: 2bfa7fe4-2bfa802c
 * note: Library Function - Single Match  protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::WindowProc(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long local_8;
  
  local_8 = 0;
  iVar1 = *(int *)this;
  iVar2 = (**(code **)(iVar1 + 0xa0))(param_1,param_2,param_3,&local_8);
  if (iVar2 == 0) {
    local_8 = (**(code **)(iVar1 + 0xa4))(param_1,param_2,param_3);
  }
  return local_8;
}



/* ==== FUN_2bfa802d @ 2bfa802d ==== 
 * signature: undefined4 __stdcall FUN_2bfa802d(void)
 * body: 2bfa802d-2bfa8299;2bfa82aa-2bfa82e8;2bfa82fb-2bfa86e2
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_2bfa802d(void)

{
  undefined4 *puVar1;
  HWND__ *pHVar2;
  code *pcVar3;
  int iVar4;
  CWnd *pCVar5;
  AFX_MSGMAP_ENTRY *pAVar6;
  void *pvVar7;
  CWnd *pCVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  CWnd *extraout_ECX;
  uint uVar12;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (*(int *)(unaff_EBP + 8) == 0x111) {
    iVar4 = (**(code **)(*(int *)extraout_ECX + 0x7c))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    if (iVar4 == 0) goto LAB_2bfa81bd;
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_2bfa8155_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 0x4e) {
    if ((**(int **)(unaff_EBP + 0x10) == 0) ||
       (iVar4 = (**(code **)(*(int *)extraout_ECX + 0x80))
                          (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                           unaff_EBP + -0x14), iVar4 == 0)) goto LAB_2bfa81bd;
    goto switchD_2bfa8155_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 6) {
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    _AfxHandleActivate(extraout_ECX,*(uint *)(unaff_EBP + 0xc),pCVar5);
  }
  if ((*(int *)(unaff_EBP + 8) == 0x20) &&
     (iVar4 = _AfxHandleSetCursor(extraout_ECX,(int)*(short *)(unaff_EBP + 0x10),
                                  *(uint *)(unaff_EBP + 0x10) >> 0x10), iVar4 != 0)) {
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_2bfa8155_caseD_26;
  }
  uVar11 = (**(code **)(*(int *)extraout_ECX + 0x30))();
  *(undefined4 *)(unaff_EBP + -0x10) = uVar11;
  FUN_2bfab931(6);
  iVar4 = (((uint)*(ushort *)(unaff_EBP + -0x10) ^ *(uint *)(unaff_EBP + 8)) & 0x1ff) * 0xc;
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(&DAT_2bfb1e70 + iVar4);
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(&DAT_2bfb1e74 + iVar4);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(&DAT_2bfb1e78 + iVar4);
  FUN_2bfaba4a(6);
  pAVar6 = *(AFX_MSGMAP_ENTRY **)(unaff_EBP + -0x1c);
  if ((*(int *)(unaff_EBP + -0x20) != *(int *)(unaff_EBP + 8)) ||
     (*(int *)(unaff_EBP + -0x18) != *(int *)(unaff_EBP + -0x10))) {
    iVar4 = *(int *)(unaff_EBP + -0x10);
    while (iVar4 != 0) {
      if (*(uint *)(unaff_EBP + 8) < 0xc000) {
        pAVar6 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4),
                                     *(uint *)(unaff_EBP + 8),0,0);
        if (pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) goto LAB_2bfa8142;
      }
      else {
        pAVar6 = *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4);
        while (pAVar6 = AfxFindMessageEntry(pAVar6,0xc000,0,0), pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) {
          if (**(int **)(pAVar6 + 0x10) == *(int *)(unaff_EBP + 8)) goto LAB_2bfa86ba;
          pAVar6 = pAVar6 + 0x18;
        }
      }
      iVar4 = **(int **)(unaff_EBP + -0x10);
      *(int *)(unaff_EBP + -0x10) = iVar4;
    }
LAB_2bfa81bd:
    uVar11 = 0;
    goto LAB_2bfa81bf;
  }
  if (pAVar6 == (AFX_MSGMAP_ENTRY *)0x0) goto LAB_2bfa81bd;
  if (0xbfff < *(uint *)(unaff_EBP + 8)) {
LAB_2bfa86ba:
    pcVar3 = *(code **)(pAVar6 + 0x14);
    *(code **)(unaff_EBP + -0x10) = pcVar3;
    uVar11 = (*pcVar3)(*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfa86ca;
  }
LAB_2bfa8142:
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(pAVar6 + 0x14);
  switch(*(undefined4 *)(pAVar6 + 0x10)) {
  case 1:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(uVar11);
    goto LAB_2bfa86ca;
  case 2:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    goto LAB_2bfa86ca;
  case 3:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    iVar4 = (int)*(short *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar9);
    goto LAB_2bfa86ca;
  case 4:
    puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
    CDC::CDC((CDC *)(unaff_EBP + -0x34));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(unaff_EBP + -0x30) = puVar1[1];
    CWnd::CWnd((CWnd *)(unaff_EBP + -0x70));
    *(undefined1 *)(unaff_EBP + -4) = 1;
    pvVar7 = (void *)*puVar1;
    *(void **)(unaff_EBP + -0x54) = pvVar7;
    uVar11 = puVar1[2];
    pvVar7 = FUN_2bfa7102(pvVar7);
    if (pvVar7 == (void *)0x0) {
      if ((*(int *)(extraout_ECX + 0x34) != 0) &&
         (iVar4 = CMapPtrToPtr::Lookup
                            ((CMapPtrToPtr *)(*(int *)(extraout_ECX + 0x34) + 0x20),
                             *(void **)(unaff_EBP + -0x54),(void **)(unaff_EBP + -0x18)), iVar4 != 0
         )) {
        *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x18);
      }
      pvVar7 = (void *)(unaff_EBP + -0x70);
    }
    uVar11 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x34,pvVar7,uVar11);
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    *(undefined4 *)(unaff_EBP + -0x54) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfa829a();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_2bfa82a2();
    break;
  case 5:
    iVar4 = *(int *)(unaff_EBP + 0x10);
    CDC::CDC((CDC *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -4) = 2;
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(iVar4 + 4);
    uVar11 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x24,*(undefined4 *)(iVar4 + 8));
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    FUN_2bfa82f3();
    break;
  case 6:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar9);
    goto LAB_2bfa86ca;
  case 7:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10);
    goto LAB_2bfa86ca;
  case 8:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    iVar4 = (int)*(short *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar9);
    goto LAB_2bfa86ca;
  case 9:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfa86ca;
  case 10:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfa86ca;
  case 0xb:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0x10));
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,uVar11);
    goto LAB_2bfa86ca;
  case 0xc:
    (**(code **)(unaff_EBP + -0x10))();
    break;
  case 0xd:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    break;
  case 0xe:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0xf:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0x10),*(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x10:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined2 *)(unaff_EBP + 0x10),
               *(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x11:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined2 *)(unaff_EBP + 0x10),
               *(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x12:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x13:
    pHVar2 = *(HWND__ **)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    pCVar8 = CWnd::FromHandle(pHVar2);
    (**(code **)(unaff_EBP + -0x10))(*(HWND__ **)(extraout_ECX + 0x1c) == pHVar2,pCVar8,pCVar5);
    break;
  case 0x14:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11);
    break;
  case 0x15:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11);
    break;
  case 0x16:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    uVar12 = (uint)*(ushort *)(unaff_EBP + 0x10);
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11,uVar12,uVar9);
    break;
  case 0x17:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5);
    break;
  case 0x18:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    uVar12 = (uint)*(ushort *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar12,uVar9);
    break;
  case 0x19:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    iVar4 = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10);
    uVar11 = *(undefined4 *)(unaff_EBP + -0x1c);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar11,iVar4);
    break;
  case 0x1a:
    uVar11 = *(undefined4 *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar11);
    break;
  case 0x1b:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pCVar5);
    break;
  case 0x1c:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar9);
    break;
  case 0x1d:
  case 0x1e:
    *(int *)(unaff_EBP + -0x18) = (int)*(short *)(unaff_EBP + 0xc);
    iVar4 = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0xc) >> 0x10);
    if ((0x332 < DAT_2bfb3768) &&
       ((*(int *)(unaff_EBP + -0x18) == 5 || (*(int *)(unaff_EBP + -0x18) == 4)))) {
      *(undefined4 *)(unaff_EBP + -0x38) = 2;
      *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + 0x10);
      if (*(int *)(unaff_EBP + 0x10) == 0) {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(extraout_ECX + 0x1c);
        *(uint *)(unaff_EBP + -0x38) = (uint)(*(int *)(unaff_EBP + 8) == 0x115);
      }
      if ((*(int *)(unaff_EBP + -0x38) != 2) ||
         (iVar10 = _AfxCompareClassName(*(HWND__ **)(unaff_EBP + -0x28),"scrollbar"), iVar10 != 0))
      {
        *(undefined4 *)(unaff_EBP + -0x8c) = 0x1c;
        *(undefined4 *)(unaff_EBP + -0x88) = 0x10;
        GetScrollInfo(*(HWND *)(unaff_EBP + -0x28),*(int *)(unaff_EBP + -0x38),
                      (LPSCROLLINFO)(unaff_EBP + -0x8c));
        iVar4 = *(int *)(unaff_EBP + -0x74);
      }
    }
    if (*(int *)(pAVar6 + 0x10) == 0x1d) {
      pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
      (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x18),iVar4,pCVar5);
    }
    else {
      (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x18),iVar4);
    }
    break;
  case 0x1f:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x20:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x21:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfa86ca;
  case 0x22:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + -0x1c),
                        (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10));
    goto LAB_2bfa86ca;
  case 0x23:
    uVar11 = (**(code **)(unaff_EBP + -0x10))();
    goto LAB_2bfa86ca;
  case 0x24:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x25:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x2a:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
LAB_2bfa86ca:
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    break;
  case 0x2b:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x30:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,
               *(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x31:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x1c),
               (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10));
  }
switchD_2bfa8155_caseD_26:
  if (*(undefined4 **)(unaff_EBP + 0x14) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0x14);
  }
  uVar11 = 1;
LAB_2bfa81bf:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar11;
}



/* ==== FUN_2bfa829a @ 2bfa829a ==== 
 * signature: undefined __stdcall FUN_2bfa829a(void)
 * body: 2bfa829a-2bfa82a1
 */

void FUN_2bfa829a(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x70));
  return;
}



/* ==== FUN_2bfa82a2 @ 2bfa82a2 ==== 
 * signature: undefined __stdcall FUN_2bfa82a2(void)
 * body: 2bfa82a2-2bfa82a9
 */

void FUN_2bfa82a2(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_2bfa82e9 @ 2bfa82e9 ==== 
 * signature: undefined __cdecl FUN_2bfa82e9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa82e9-2bfa82f2
 */

void __cdecl
FUN_2bfa82e9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa82f3 @ 2bfa82f3 ==== 
 * signature: undefined __stdcall FUN_2bfa82f3(void)
 * body: 2bfa82f3-2bfa82fa
 */

void FUN_2bfa82f3(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x24));
  return;
}



/* ==== CTestCmdUI::CTestCmdUI @ 2bfa87a7 ==== 
 * signature: undefined __thiscall CTestCmdUI(CTestCmdUI * this)
 * body: 2bfa87a7-2bfa87bf
 * note: Library Function - Single Match  public: __thiscall CTestCmdUI::CTestCmdUI(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CTestCmdUI::CTestCmdUI(void)
   
   Library: Visual Studio 1998 Release */

CTestCmdUI * __thiscall CTestCmdUI::CTestCmdUI(CTestCmdUI *this)

{
  CCmdUI::CCmdUI((CCmdUI *)this);
  *(undefined ***)this = &PTR_FUN_2bfad954;
  *(undefined4 *)(this + 0x28) = 1;
  return this;
}



/* ==== FUN_2bfa87c0 @ 2bfa87c0 ==== 
 * signature: undefined __thiscall FUN_2bfa87c0(void * this, undefined4 param_1)
 * body: 2bfa87c0-2bfa87d0
 */

void __thiscall FUN_2bfa87c0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x18) = 1;
  *(undefined4 *)((int)this + 0x28) = param_1;
  return;
}



/* ==== FUN_2bfa87d1 @ 2bfa87d1 ==== 
 * signature: undefined __stdcall FUN_2bfa87d1(void)
 * body: 2bfa87d1-2bfa87d3
 */

void FUN_2bfa87d1(void)

{
  return;
}



/* ==== FUN_2bfa87d4 @ 2bfa87d4 ==== 
 * signature: undefined __stdcall FUN_2bfa87d4(void)
 * body: 2bfa87d4-2bfa87d6
 */

void FUN_2bfa87d4(void)

{
  return;
}



/* ==== FUN_2bfa87d7 @ 2bfa87d7 ==== 
 * signature: undefined __stdcall FUN_2bfa87d7(void)
 * body: 2bfa87d7-2bfa87d9
 */

void FUN_2bfa87d7(void)

{
  return;
}



/* ==== FUN_2bfa87da @ 2bfa87da ==== 
 * signature: undefined4 __thiscall FUN_2bfa87da(void * this, uint param_1, int param_2)
 * body: 2bfa87da-2bfa8879
 */

undefined4 __thiscall FUN_2bfa87da(void *this,uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  _AFX_THREAD_STATE *p_Var3;
  int iVar4;
  uint uVar5;
  CTestCmdUI local_30 [4];
  uint local_2c;
  int local_8;
  
  local_8 = param_2;
  uVar5 = param_1 & 0xffff;
  uVar1 = param_1 >> 0x10;
  if (param_2 == 0) {
    if (uVar5 == 0) {
      return 0;
    }
    CTestCmdUI::CTestCmdUI(local_30);
    local_2c = uVar5;
    (**(code **)(*(int *)this + 0x14))(uVar5,0xffffffff,local_30,0);
    if (local_8 == 0) {
      return 1;
    }
    uVar1 = 0;
  }
  else {
    p_Var3 = AfxGetThreadState();
    if (*(int *)(p_Var3 + 0xbc) == *(int *)((int)this + 0x1c)) {
      return 1;
    }
    iVar4 = FUN_2bfa8ac1();
    if (iVar4 != 0) {
      return 1;
    }
    if (uVar5 == 0) {
      return 0;
    }
  }
  uVar2 = (**(code **)(*(int *)this + 0x14))(uVar5,uVar1,0,0);
  return uVar2;
}



/* ==== FUN_2bfa887a @ 2bfa887a ==== 
 * signature: undefined4 __thiscall FUN_2bfa887a(void * this, undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 2bfa887a-2bfa88f1
 */

undefined4 __thiscall
FUN_2bfa887a(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = GetDlgCtrlID((HWND)*param_2);
  local_8 = local_8 & 0xffff;
  local_c = param_2[2];
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0xbc) == *(int *)((int)this + 0x1c)) {
    uVar2 = 1;
  }
  else {
    iVar3 = FUN_2bfa8ac1();
    uVar2 = 1;
    if (iVar3 == 0) {
      local_14 = param_3;
      local_10 = param_2;
      uVar2 = (**(code **)(*(int *)this + 0x14))(local_8,local_c & 0xffff | 0x4e0000,&local_14,0);
    }
  }
  return uVar2;
}



/* ==== AfxGetParentOwner @ 2bfa88f2 ==== 
 * signature: HWND__ * __stdcall AfxGetParentOwner(HWND__ * param_1)
 * body: 2bfa88f2-2bfa894c
 * note: Library Function - Single Match  struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

HWND__ * AfxGetParentOwner(HWND__ *param_1)

{
  void *pvVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  uint uVar4;
  
  pvVar1 = FUN_2bfa7102(param_1);
  if (pvVar1 == (void *)0x0) {
    uVar4 = GetWindowLongA(param_1,-0x10);
    if ((uVar4 & 0x40000000) == 0) {
      pHVar3 = GetWindow(param_1,4);
    }
    else {
      pHVar3 = GetParent(param_1);
    }
  }
  else {
    pHVar3 = *(HWND__ **)((int)pvVar1 + 0x20);
    if (pHVar3 == (HWND__ *)0x0) {
      pHVar3 = GetParent(*(HWND *)((int)pvVar1 + 0x1c));
    }
    pCVar2 = CWnd::FromHandle(pHVar3);
    if (pCVar2 == (CWnd *)0x0) {
      pHVar3 = (HWND__ *)0x0;
    }
    else {
      pHVar3 = *(HWND__ **)(pCVar2 + 0x1c);
    }
  }
  return pHVar3;
}



/* ==== CWnd::GetTopLevelParent @ 2bfa894d ==== 
 * signature: CWnd * __thiscall GetTopLevelParent(CWnd * this)
 * body: 2bfa894d-2bfa8972
 * note: Library Function - Single Match  public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const 
   
   Library: Visual Studio 1998 Release */

CWnd * __thiscall CWnd::GetTopLevelParent(CWnd *this)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  
  if ((this == (CWnd *)0x0) ||
     (pHVar1 = *(HWND__ **)(this + 0x1c), *(HWND__ **)(this + 0x1c) == (HWND__ *)0x0)) {
    pCVar2 = (CWnd *)0x0;
  }
  else {
    do {
      pHVar3 = pHVar1;
      pHVar1 = AfxGetParentOwner(pHVar3);
    } while (pHVar1 != (HWND__ *)0x0);
    pCVar2 = FromHandle(pHVar3);
  }
  return pCVar2;
}



/* ==== CWnd::GetDescendantWindow @ 2bfa8973 ==== 
 * signature: CWnd * __stdcall GetDescendantWindow(HWND__ * param_1, int param_2, int param_3)
 * body: 2bfa8973-2bfa89ee
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::GetDescendantWindow(HWND__ *param_1,int param_2,int param_3)

{
  HWND hWnd;
  HWND pHVar1;
  CWnd *pCVar2;
  HWND__ *hWnd_00;
  
  hWnd = GetDlgItem(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    pHVar1 = GetTopWindow(hWnd);
    if ((pHVar1 != (HWND)0x0) &&
       (pCVar2 = GetDescendantWindow(hWnd,param_2,param_3), pCVar2 != (CWnd *)0x0)) {
      return pCVar2;
    }
    if (param_3 == 0) {
      pCVar2 = FromHandle(hWnd);
      return pCVar2;
    }
    pCVar2 = FUN_2bfa7102(hWnd);
    if (pCVar2 != (CWnd *)0x0) {
      return pCVar2;
    }
  }
  hWnd_00 = GetTopWindow(param_1);
  while( true ) {
    if (hWnd_00 == (HWND__ *)0x0) {
      return (CWnd *)0x0;
    }
    pCVar2 = GetDescendantWindow(hWnd_00,param_2,param_3);
    if (pCVar2 != (CWnd *)0x0) break;
    hWnd_00 = GetWindow(hWnd_00,2);
  }
  return pCVar2;
}



/* ==== CWnd::SendMessageToDescendants @ 2bfa89ef ==== 
 * signature: void __stdcall SendMessageToDescendants(HWND__ * param_1, uint param_2, uint param_3, long param_4, int param_5, int param_6)
 * body: 2bfa89ef-2bfa8a6d
 * note: Library Function - Single Match  public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned int,unsigned int,long,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned
   int,unsigned int,long,int,int)
   
   Library: Visual Studio 1998 Release */

void CWnd::SendMessageToDescendants
               (HWND__ *param_1,uint param_2,uint param_3,long param_4,int param_5,int param_6)

{
  HWND hWnd;
  void *pvVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      pvVar1 = FUN_2bfa7102(hWnd);
      if (pvVar1 != (void *)0x0) {
        FUN_2bfa6e5e();
      }
    }
    if ((param_5 != 0) && (pHVar2 = GetTopWindow(hWnd), pHVar2 != (HWND)0x0)) {
      SendMessageToDescendants(hWnd,param_2,param_3,param_4,param_5,param_6);
    }
  }
  return;
}



/* ==== FUN_2bfa8a6e @ 2bfa8a6e ==== 
 * signature: undefined4 __stdcall FUN_2bfa8a6e(void)
 * body: 2bfa8a6e-2bfa8a72
 */

undefined4 FUN_2bfa8a6e(void)

{
  return 0;
}



/* ==== CWnd::CalcWindowRect @ 2bfa8a73 ==== 
 * signature: void __thiscall CalcWindowRect(CWnd * this, tagRECT * param_1, uint param_2)
 * body: 2bfa8a73-2bfa8a9d
 * note: Library Function - Single Match  public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::CalcWindowRect(CWnd *this,tagRECT *param_1,uint param_2)

{
  ulong dwExStyle;
  ulong dwStyle;
  BOOL bMenu;
  
  dwExStyle = GetExStyle(this);
  if (param_2 == 0) {
    dwExStyle = dwExStyle & 0xfffffdff;
  }
  bMenu = 0;
  dwStyle = GetExStyle(this);
  AdjustWindowRectEx(param_1,dwStyle,bMenu,dwExStyle);
  return;
}



/* ==== FUN_2bfa8a9e @ 2bfa8a9e ==== 
 * signature: undefined __thiscall FUN_2bfa8a9e(void * this, undefined4 param_1)
 * body: 2bfa8a9e-2bfa8ac0
 */

void __thiscall FUN_2bfa8a9e(void *this,undefined4 param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  (**(code **)(*(int *)this + 0xac))
            (*(undefined4 *)(p_Var1 + 0x3c),*(undefined4 *)(p_Var1 + 0x40),
             *(undefined4 *)(p_Var1 + 0x44),param_1);
  return;
}



/* ==== FUN_2bfa8ac1 @ 2bfa8ac1 ==== 
 * signature: undefined4 __stdcall FUN_2bfa8ac1(void)
 * body: 2bfa8ac1-2bfa8b6f;2bfa8b82-2bfa8ba3
 */

undefined4 FUN_2bfa8ac1(void)

{
  HWND hWnd;
  CMapPtrToPtr *this;
  undefined4 uVar1;
  HWND pHVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  if (this == (CMapPtrToPtr *)0x0) {
    uVar1 = 0;
  }
  else {
    hWnd = *(HWND *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    CMapPtrToPtr::Lookup(this,hWnd,(void **)(unaff_EBP + -0x10));
    if (*(int *)(unaff_EBP + -0x10) == 0) {
      pHVar2 = GetParent(hWnd);
      iVar3 = CMapPtrToPtr::Lookup(this,pHVar2,(void **)(unaff_EBP + -0x14));
      if (((iVar3 != 0) && (*(int *)(unaff_EBP + -0x14) != 0)) &&
         (iVar3 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x34), iVar3 != 0)) {
        iVar3 = CMapPtrToPtr::Lookup
                          ((CMapPtrToPtr *)(iVar3 + 0x20),hWnd,(void **)(unaff_EBP + -0x1c));
        if (iVar3 != 0) {
          FUN_2bfa6df9();
          *(undefined4 *)(unaff_EBP + -4) = 0;
          *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
          uVar1 = FUN_2bfa8a9e((void *)(unaff_EBP + -0x58),*(undefined4 *)(unaff_EBP + 0xc));
          *(undefined4 *)(unaff_EBP + -0x18) = uVar1;
          *(undefined4 *)(unaff_EBP + -0x3c) = 0;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_2bfa8b7a();
          uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
          goto LAB_2bfa8b91;
        }
      }
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_2bfa8a9e(*(void **)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc));
    }
  }
LAB_2bfa8b91:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfa8b70 @ 2bfa8b70 ==== 
 * signature: undefined __cdecl FUN_2bfa8b70(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa8b70-2bfa8b79
 */

void __cdecl
FUN_2bfa8b70(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa8b7a @ 2bfa8b7a ==== 
 * signature: undefined __stdcall FUN_2bfa8b7a(void)
 * body: 2bfa8b7a-2bfa8b81
 */

void FUN_2bfa8b7a(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x58));
  return;
}



/* ==== FUN_2bfa8ba4 @ 2bfa8ba4 ==== 
 * signature: int __thiscall FUN_2bfa8ba4(void * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 2bfa8ba4-2bfa8c35
 */

int __thiscall FUN_2bfa8ba4(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x38) == 0) {
    iVar2 = CWnd::ReflectChildNotify(this,param_1,param_2,param_3,param_4);
  }
  else {
    if (DAT_2bfb377c == 0) {
      iVar2 = SendMessageA(*(HWND *)((int)this + 0x1c),param_1 + 0x2000,param_2,param_3);
    }
    else {
      pcVar1 = (code *)GetWindowLongA(*(HWND *)((int)this + 0x1c),-4);
      iVar2 = (*pcVar1)(*(undefined4 *)((int)this + 0x1c),param_1 + 0x2000,param_2,param_3);
    }
    if (((param_1 < 0x132) || (0x138 < param_1)) || (iVar2 != 0)) {
      if (param_4 != (long *)0x0) {
        *param_4 = iVar2;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== CWnd::ReflectChildNotify @ 2bfa8c36 ==== 
 * signature: int __thiscall ReflectChildNotify(CWnd * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 2bfa8c36-2bfa8d39
 * note: Library Function - Single Match  protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::ReflectChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long *local_c;
  int local_8;
  
  if (param_1 < 0x3a) {
    if ((param_1 == 0x39) || ((0x2a < param_1 && (param_1 < 0x30)))) {
LAB_2bfa8cc0:
      iVar1 = FUN_2bfa802d();
      return iVar1;
    }
  }
  else {
    if (param_1 == 0x4e) {
      local_c = param_4;
      local_8 = param_3;
      iVar1 = FUN_2bfa97e7(this,0,*(uint *)(param_3 + 8) & 0xffff | 0xbc4e0000,&local_c,
                           (AFX_CMDHANDLERINFO *)0x0);
      return iVar1;
    }
    if (param_1 == 0x111) {
      iVar1 = FUN_2bfa97e7(this,0,param_2 >> 0x10 | 0xbd110000,(void *)0x0,(AFX_CMDHANDLERINFO *)0x0
                          );
      if (iVar1 == 0) {
        return 0;
      }
      if (param_4 != (long *)0x0) {
        *param_4 = 1;
      }
      return 1;
    }
    if ((0x113 < param_1) && ((param_1 < 0x116 || (param_1 == 0x210)))) goto LAB_2bfa8cc0;
  }
  if ((0x131 < param_1) && (param_1 < 0x139)) {
    local_8 = param_1 - 0x132;
    local_c = (long *)param_2;
    iVar1 = FUN_2bfa802d();
    if (*param_4 != 0) {
      return iVar1;
    }
  }
  return 0;
}



/* ==== FUN_2bfa8d3a @ 2bfa8d3a ==== 
 * signature: undefined __thiscall FUN_2bfa8d3a(void * this, short param_1)
 * body: 2bfa8d3a-2bfa8d67
 */

void __thiscall FUN_2bfa8d3a(void *this,short param_1)

{
  int iVar1;
  
  if (((param_1 == 1) || (param_1 == 2)) && (iVar1 = FUN_2bfa8ac1(), iVar1 != 0)) {
    return;
  }
  FUN_2bfa702a(this);
  return;
}



/* ==== FUN_2bfa8d68 @ 2bfa8d68 ==== 
 * signature: undefined4 __stdcall FUN_2bfa8d68(short param_1)
 * body: 2bfa8d68-2bfa8d89
 */

undefined4 FUN_2bfa8d68(short param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  if (param_1 == 0) {
    p_Var1 = AfxGetThreadState();
    if (((byte)p_Var1[0xe3] & 0x40) == 0) {
      FUN_2bfa7b31(1);
    }
  }
  return 0;
}



/* ==== CWnd::OnSysColorChange @ 2bfa8d8a ==== 
 * signature: void __thiscall OnSysColorChange(CWnd * this)
 * body: 2bfa8d8a-2bfa8e13
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnSysColorChange(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnSysColorChange(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnSysColorChange(CWnd *this)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_2bfab2a9();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_2bfab770();
  if (*(CWnd **)(iVar1 + 0x1c) == this) {
    FUN_2bfa945f(0x2bfb36f8);
  }
  iVar1 = FUN_2bfab2a9();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_2bfa9579();
    if (iVar1 != 0) {
      iVar1 = FUN_2bfa9579();
      if (*(CWnd **)(iVar1 + 0x1c) == this) {
        iVar1 = FUN_2bfab770();
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x1c))();
        }
      }
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x15,0,0,1,1);
  }
  FUN_2bfa702a((int *)this);
  return;
}



/* ==== CWnd::OnWinIniChange @ 2bfa8e14 ==== 
 * signature: void __thiscall OnWinIniChange(CWnd * this, char * param_1)
 * body: 2bfa8e14-2bfa8e5f
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnWinIniChange(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnWinIniChange(char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnWinIniChange(CWnd *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_2bfab2a9();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_2bfab770();
    iVar2 = FUN_2bfa9579();
    if (iVar2 != 0) {
      iVar2 = FUN_2bfa9579();
      if ((*(CWnd **)(iVar2 + 0x1c) == this) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x24))();
      }
    }
  }
  OnDisplayChange(this,0,0);
  return;
}



/* ==== CWnd::OnDevModeChange @ 2bfa8e60 ==== 
 * signature: void __thiscall OnDevModeChange(CWnd * this, char * param_1)
 * body: 2bfa8e60-2bfa8eb2
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDevModeChange(char *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDevModeChange(char *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDevModeChange(CWnd *this,char *param_1)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  iVar1 = FUN_2bfa9579();
  if (iVar1 != 0) {
    iVar1 = FUN_2bfa9579();
    if (*(CWnd **)(iVar1 + 0x1c) == this) {
      iVar1 = FUN_2bfab2a9();
      FUN_2bfa9e79(*(void **)(iVar1 + 4),param_1);
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_2bfa6fee();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  return;
}



/* ==== FUN_2bfa8eb3 @ 2bfa8eb3 ==== 
 * signature: undefined4 __fastcall FUN_2bfa8eb3(int * param_1)
 * body: 2bfa8eb3-2bfa8f21
 */

undefined4 __fastcall FUN_2bfa8eb3(int *param_1)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = FUN_2bfa9579();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_2bfa9579();
    iVar5 = (**(code **)(*piVar3 + 0x78))();
  }
  if ((((iVar5 != 0) && (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
      (SVar1 = GetKeyState(0x11), -1 < SVar1)) && (SVar1 = GetKeyState(0x12), -1 < SVar1)) {
    SendMessageA(*(HWND *)(iVar5 + 0x1c),0x111,0xe146,0);
    return 1;
  }
  uVar4 = FUN_2bfa702a(param_1);
  return uVar4;
}



/* ==== CWnd::OnDisplayChange @ 2bfa8f22 ==== 
 * signature: long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
 * body: 2bfa8f22-2bfa8f6e
 * note: Library Function - Single Match  protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::OnDisplayChange(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  long lVar4;
  
  iVar1 = FUN_2bfab2a9();
  if (*(CWnd **)(*(int *)(iVar1 + 4) + 0x1c) == this) {
    FUN_2bfa951c(0x2bfb36f8);
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_2bfa6fee();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  lVar4 = FUN_2bfa702a((int *)this);
  return lVar4;
}



/* ==== FUN_2bfa8f6f @ 2bfa8f6f ==== 
 * signature: undefined4 __fastcall FUN_2bfa8f6f(int * param_1)
 * body: 2bfa8f6f-2bfa8f9d
 */

undefined4 __fastcall FUN_2bfa8f6f(int *param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_2bfa8ac1();
  if (iVar1 == 0) {
    local_4 = FUN_2bfa702a(param_1);
  }
  return local_4;
}



/* ==== FUN_2bfa8f9e @ 2bfa8f9e ==== 
 * signature: undefined __thiscall FUN_2bfa8f9e(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 2bfa8f9e-2bfa8fbe
 */

void __thiscall FUN_2bfa8f9e(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_2bfa8a9e(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_2bfa702a(this);
  return;
}



/* ==== FUN_2bfa8fbf @ 2bfa8fbf ==== 
 * signature: undefined __thiscall FUN_2bfa8fbf(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 2bfa8fbf-2bfa8fdf
 */

void __thiscall FUN_2bfa8fbf(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_2bfa8a9e(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_2bfa702a(this);
  return;
}



/* ==== CWnd::OnEnterIdle @ 2bfa8fe0 ==== 
 * signature: void __thiscall OnEnterIdle(CWnd * this, uint param_1, CWnd * param_2)
 * body: 2bfa8fe0-2bfa902f
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnEnterIdle(CWnd *this,uint param_1,CWnd *param_2)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x121,0x121,1);
  while (iVar1 != 0) {
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x121,0x121,1);
  }
  FUN_2bfa702a((int *)this);
  return;
}



/* ==== CWnd::OnCtlColor @ 2bfa9030 ==== 
 * signature: HBRUSH__ * __thiscall OnCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 2bfa9030-2bfa905b
 * note: Library Function - Single Match  protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall CWnd::OnCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  HBRUSH__ *local_4;
  
  iVar1 = FUN_2bfa8a9e(param_2,&local_4);
  if (iVar1 == 0) {
    local_4 = (HBRUSH__ *)FUN_2bfa702a((int *)this);
  }
  return local_4;
}



/* ==== CWnd::OnGrayCtlColor @ 2bfa905c ==== 
 * signature: HBRUSH__ * __thiscall OnGrayCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 2bfa905c-2bfa90c8
 * note: Library Function - Single Match  public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  HWND__ *pHVar3;
  HBRUSH__ *local_8;
  
  iVar1 = FUN_2bfa8a9e(param_2,&local_8);
  if (iVar1 == 0) {
    iVar1 = FUN_2bfab770();
    pHVar3 = (HWND__ *)0x0;
    if (param_2 != (CWnd *)0x0) {
      pHVar3 = *(HWND__ **)(param_2 + 0x1c);
    }
    iVar2 = GrayCtlColor(*(HDC__ **)(param_1 + 4),pHVar3,param_3,*(HBRUSH__ **)(iVar1 + 4),
                         *(ulong *)(iVar1 + 8));
    if (iVar2 == 0) {
      local_8 = (HBRUSH__ *)FUN_2bfa702a((int *)this);
    }
    else {
      local_8 = *(HBRUSH__ **)(iVar1 + 4);
    }
  }
  return local_8;
}



/* ==== CWnd::GrayCtlColor @ 2bfa90c9 ==== 
 * signature: int __stdcall GrayCtlColor(HDC__ * param_1, HWND__ * param_2, uint param_3, HBRUSH__ * param_4, ulong param_5)
 * body: 2bfa90c9-2bfa9145
 * note: Library Function - Single Match  public: static int __stdcall CWnd::GrayCtlColor(struct HDC__ *,struct HWND__ *,unsigned int,struct HBRUSH__ *,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static int __stdcall CWnd::GrayCtlColor(struct HDC__ *,struct HWND__ *,unsigned
   int,struct HBRUSH__ *,unsigned long)
   
   Library: Visual Studio 1998 Release */

int CWnd::GrayCtlColor(HDC__ *param_1,HWND__ *param_2,uint param_3,HBRUSH__ *param_4,ulong param_5)

{
  int iVar1;
  undefined1 local_10 [4];
  COLORREF local_c;
  
  if ((((param_1 == (HDC__ *)0x0) || (param_4 == (HBRUSH__ *)0x0)) || (param_3 == 1)) ||
     ((param_3 == 0 || (param_3 == 5)))) {
LAB_2bfa913c:
    iVar1 = 0;
  }
  else {
    if (param_3 == 2) {
      iVar1 = _AfxIsComboBoxControl(param_2,2);
      if (iVar1 == 0) goto LAB_2bfa913c;
    }
    GetObjectA(param_4,0xc,local_10);
    SetBkColor(param_1,local_c);
    if (param_5 == 0xffffffff) {
      param_5 = GetSysColor(8);
    }
    SetTextColor(param_1,param_5);
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== FUN_2bfa9146 @ 2bfa9146 ==== 
 * signature: undefined4 __stdcall FUN_2bfa9146(void)
 * body: 2bfa9146-2bfa914d
 */

undefined4 FUN_2bfa9146(void)

{
  return 0xffff;
}



/* ==== CWnd::CenterWindow @ 2bfa914e ==== 
 * signature: void __thiscall CenterWindow(CWnd * this, CWnd * param_1)
 * body: 2bfa914e-2bfa92c9
 * note: Library Function - Single Match  public: void __thiscall CWnd::CenterWindow(class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWnd::CenterWindow(class CWnd *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::CenterWindow(CWnd *this,CWnd *param_1)

{
  int iVar1;
  ulong uVar2;
  HWND hWnd;
  HWND pHVar3;
  uint uVar4;
  int iVar5;
  tagRECT local_34;
  tagRECT local_24;
  tagRECT local_14;
  
  uVar2 = GetExStyle(this);
  if (param_1 == (CWnd *)0x0) {
    if ((uVar2 & 0x40000000) == 0) {
      hWnd = GetWindow(*(HWND *)(this + 0x1c),4);
    }
    else {
      hWnd = GetParent(*(HWND *)(this + 0x1c));
    }
    if ((hWnd != (HWND)0x0) && (pHVar3 = (HWND)SendMessageA(hWnd,0x36b,0,0), pHVar3 != (HWND)0x0)) {
      hWnd = pHVar3;
    }
  }
  else {
    hWnd = *(HWND *)(param_1 + 0x1c);
  }
  GetWindowRect(*(HWND *)(this + 0x1c),&local_14);
  if ((uVar2 & 0x40000000) == 0) {
    if ((hWnd != (HWND)0x0) &&
       ((uVar4 = GetWindowLongA(hWnd,-0x10), (uVar4 & 0x10000000) == 0 ||
        ((uVar4 & 0x20000000) != 0)))) {
      hWnd = (HWND)0x0;
    }
    SystemParametersInfoA(0x30,0,&local_24,0);
    if (hWnd == (HWND)0x0) {
      local_34.left = local_24.left;
      local_34.top = local_24.top;
      local_34.right = local_24.right;
      local_34.bottom = local_24.bottom;
    }
    else {
      GetWindowRect(hWnd,&local_34);
    }
  }
  else {
    pHVar3 = GetParent(*(HWND *)(this + 0x1c));
    GetClientRect(pHVar3,&local_24);
    GetClientRect(hWnd,&local_34);
    MapWindowPoints(hWnd,pHVar3,(LPPOINT)&local_34,2);
  }
  iVar5 = (local_34.right + local_34.left) / 2 + (local_14.left - local_14.right) / 2;
  iVar1 = (local_34.top + local_34.bottom) / 2 + (local_14.top - local_14.bottom) / 2;
  if ((local_24.left <= iVar5) &&
     (local_24.left = iVar5, local_24.right < (local_14.right - local_14.left) + iVar5)) {
    local_24.left = (local_24.right - local_14.right) + local_14.left;
  }
  if ((local_24.top <= iVar1) &&
     (local_24.top = iVar1, local_24.bottom < (local_14.bottom - local_14.top) + iVar1)) {
    local_24.top = (local_24.bottom - local_14.bottom) + local_14.top;
  }
  SetWindowPos(this,(CWnd *)0x0,local_24.left,local_24.top,-1,-1,0x15);
  return;
}



/* ==== FUN_2bfa92ca @ 2bfa92ca ==== 
 * signature: undefined4 __stdcall FUN_2bfa92ca(void)
 * body: 2bfa92ca-2bfa92cf
 */

undefined4 FUN_2bfa92ca(void)

{
  return 1;
}



/* ==== FUN_2bfa92d0 @ 2bfa92d0 ==== 
 * signature: uint __fastcall FUN_2bfa92d0(int param_1)
 * body: 2bfa92d0-2bfa92d6
 */

uint __fastcall FUN_2bfa92d0(int param_1)

{
  return *(uint *)(param_1 + 0x24) & 0x10;
}



/* ==== FUN_2bfa92d7 @ 2bfa92d7 ==== 
 * signature: undefined __thiscall FUN_2bfa92d7(void * this, undefined4 param_1)
 * body: 2bfa92d7-2bfa92fa
 */

void __thiscall FUN_2bfa92d7(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  if ((*(uint *)((int)this + 0x24) & 0x10) != 0) {
    *(uint *)((int)this + 0x24) = *(uint *)((int)this + 0x24) & 0xffffffef;
    PostMessageA(*(HWND *)((int)this + 0x1c),0,0,0);
  }
  return;
}



/* ==== FUN_2bfa92fb @ 2bfa92fb ==== 
 * signature: int __stdcall FUN_2bfa92fb(ushort param_1)
 * body: 2bfa92fb-2bfa9417
 */

int FUN_2bfa92fb(ushort param_1)

{
  int iVar1;
  int iVar2;
  tagWNDCLASSA local_2c;
  
  iVar2 = 0;
  _memset(&local_2c,0,0x28);
  local_2c.lpfnWndProc = DefWindowProcA_exref;
  iVar1 = FUN_2bfab2a9();
  local_2c.hInstance = *(HINSTANCE *)(iVar1 + 8);
  local_2c.hCursor = DAT_2bfb3754;
  iVar1 = FUN_2bfab2a9();
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 4) == 0) {
        if ((param_1 & 8) == 0) {
          if ((param_1 & 0x10) != 0) {
            iVar2 = 1;
            Ordinal_17();
            *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 0x10;
          }
        }
        else {
          local_2c.style = 0xb;
          local_2c.hbrBackground = (HBRUSH)0x6;
          iVar2 = RegisterWithIcon(&local_2c,"AfxFrameOrView40s",0x7a02);
          if (iVar2 != 0) {
            *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 8;
          }
        }
      }
      else {
        local_2c.style = 8;
        local_2c.hbrBackground = (HBRUSH)0x0;
        iVar2 = RegisterWithIcon(&local_2c,"AfxMDIFrame40s",0x7a01);
        if (iVar2 != 0) {
          *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 4;
        }
      }
    }
    else {
      local_2c.style = 0;
      local_2c.lpszClassName = "AfxControlBar40s";
      local_2c.hbrBackground = (HBRUSH)0x10;
      iVar2 = FUN_2bfa7db4();
      if (iVar2 != 0) {
        *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 2;
      }
    }
  }
  else {
    local_2c.style = 0xb;
    local_2c.lpszClassName = "AfxWnd40s";
    iVar2 = FUN_2bfa7db4();
    if (iVar2 != 0) {
      *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 1;
    }
  }
  return iVar2;
}



/* ==== RegisterWithIcon @ 2bfa9418 ==== 
 * signature: int __stdcall RegisterWithIcon(tagWNDCLASSA * param_1, char * param_2, uint param_3)
 * body: 2bfa9418-2bfa945b
 * note: Library Function - Single Match  int __stdcall RegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall RegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int RegisterWithIcon(tagWNDCLASSA *param_1,char *param_2,uint param_3)

{
  int iVar1;
  HICON pHVar2;
  
  param_1->lpszClassName = param_2;
  iVar1 = FUN_2bfab2a9();
  pHVar2 = LoadIconA(*(HINSTANCE *)(iVar1 + 0xc),(LPCSTR)(param_3 & 0xffff));
  param_1->hIcon = pHVar2;
  if (pHVar2 == (HICON)0x0) {
    pHVar2 = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    param_1->hIcon = pHVar2;
  }
  iVar1 = FUN_2bfa7db4();
  return iVar1;
}



/* ==== FUN_2bfa945c @ 2bfa945c ==== 
 * signature: undefined4 __stdcall FUN_2bfa945c(void)
 * body: 2bfa945c-2bfa945e
 */

undefined4 FUN_2bfa945c(void)

{
  return 0;
}



/* ==== FUN_2bfa945f @ 2bfa945f ==== 
 * signature: undefined __fastcall FUN_2bfa945f(int param_1)
 * body: 2bfa945f-2bfa951b
 */

void __fastcall FUN_2bfa945f(int param_1)

{
  DWORD DVar1;
  HBRUSH pHVar2;
  HPEN pHVar3;
  
  DVar1 = GetSysColor(0xf);
  *(DWORD *)(param_1 + 0x44) = DVar1;
  DVar1 = GetSysColor(0x10);
  *(DWORD *)(param_1 + 0x48) = DVar1;
  DVar1 = GetSysColor(0x14);
  *(DWORD *)(param_1 + 0x4c) = DVar1;
  DVar1 = GetSysColor(0x12);
  *(DWORD *)(param_1 + 0x50) = DVar1;
  DVar1 = GetSysColor(6);
  *(DWORD *)(param_1 + 0x54) = DVar1;
  AfxDeleteObject((void **)(param_1 + 0x2c));
  AfxDeleteObject((void **)(param_1 + 0x30));
  AfxDeleteObject((void **)(param_1 + 0x28));
  AfxDeleteObject((void **)(param_1 + 0x34));
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x44));
  *(void **)(param_1 + 0x2c) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x48));
  *(void **)(param_1 + 0x30) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x4c));
  *(HBRUSH *)(param_1 + 0x28) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x54));
  *(HBRUSH *)(param_1 + 0x34) = pHVar2;
  AfxDeleteObject((void **)(param_1 + 0x3c));
  AfxDeleteObject((void **)(param_1 + 0x38));
  AfxDeleteObject((void **)(param_1 + 0x40));
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x48));
  *(void **)(param_1 + 0x3c) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x4c));
  *(HPEN *)(param_1 + 0x38) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x50));
  *(HPEN *)(param_1 + 0x40) = pHVar3;
  return;
}



/* ==== FUN_2bfa951c @ 2bfa951c ==== 
 * signature: undefined __fastcall FUN_2bfa951c(int param_1)
 * body: 2bfa951c-2bfa9578
 */

void __fastcall FUN_2bfa951c(int param_1)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = GetSystemMetrics(0xb);
  *(int *)(param_1 + 8) = iVar1;
  iVar1 = GetSystemMetrics(0xc);
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x88) == 0) {
    FUN_2bfabbab();
  }
  else {
    FUN_2bfabb7b();
  }
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  *(int *)(param_1 + 0x18) = iVar1;
  iVar1 = GetDeviceCaps(hdc,0x5a);
  *(int *)(param_1 + 0x1c) = iVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}



/* ==== FUN_2bfa9579 @ 2bfa9579 ==== 
 * signature: undefined4 __stdcall FUN_2bfa9579(void)
 * body: 2bfa9579-2bfa9581
 */

undefined4 FUN_2bfa9579(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  return *(undefined4 *)(pAVar1 + 4);
}



/* ==== FUN_2bfa9582 @ 2bfa9582 ==== 
 * signature: undefined * * __stdcall FUN_2bfa9582(void)
 * body: 2bfa9582-2bfa9587
 */

undefined ** FUN_2bfa9582(void)

{
  return &PTR_DAT_2bfb04f4;
}



/* ==== FUN_2bfa9588 @ 2bfa9588 ==== 
 * signature: undefined4 * __fastcall FUN_2bfa9588(undefined4 * param_1)
 * body: 2bfa9588-2bfa9597
 */

undefined4 * __fastcall FUN_2bfa9588(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_2bfa9582();
  *param_1 = *ppuVar1;
  return param_1;
}



/* ==== CString::AllocBuffer @ 2bfa9598 ==== 
 * signature: void __thiscall AllocBuffer(CString * this, int param_1)
 * body: 2bfa9598-2bfa95d3
 * note: Library Function - Single Match  protected: void __thiscall CString::AllocBuffer(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::AllocBuffer(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::AllocBuffer(CString *this,int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    ppuVar1 = FUN_2bfa9582();
    puVar2 = (undefined4 *)*ppuVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_2bfa6894(param_1 + 0xd);
    *puVar2 = 1;
    *(undefined1 *)(param_1 + 0xc + (int)puVar2) = 0;
    puVar2[1] = param_1;
    puVar2[2] = param_1;
    puVar2 = puVar2 + 3;
  }
  *(undefined4 **)this = puVar2;
  return;
}



/* ==== CString::Release @ 2bfa95d4 ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 2bfa95d4-2bfa960c
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_2bfb04f0 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bfa68c6((LPVOID)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_2bfa9582();
    *(undefined **)this = *ppuVar2;
  }
  return;
}



/* ==== FUN_2bfa960d @ 2bfa960d ==== 
 * signature: undefined __stdcall FUN_2bfa960d(LONG * param_1)
 * body: 2bfa960d-2bfa9631
 */

void FUN_2bfa960d(LONG *param_1)

{
  LONG LVar1;
  
  if ((LONG *)PTR_DAT_2bfb04f0 != param_1) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_2bfa68c6(param_1);
    }
  }
  return;
}



/* ==== CString::CopyBeforeWrite @ 2bfa9632 ==== 
 * signature: void __thiscall CopyBeforeWrite(CString * this)
 * body: 2bfa9632-2bfa9664
 * note: Library Function - Single Match  protected: void __thiscall CString::CopyBeforeWrite(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::CopyBeforeWrite(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::CopyBeforeWrite(CString *this)

{
  void *_Src;
  
  _Src = *(void **)this;
  if (1 < *(int *)((int)_Src + -0xc)) {
    Release(this);
    AllocBuffer(this,*(int *)((int)_Src + -8));
    FID_conflict__memcpy(*(void **)this,_Src,*(int *)((int)_Src + -8) + 1);
  }
  return;
}



/* ==== CString::~CString @ 2bfa9665 ==== 
 * signature: void __thiscall ~CString(CString * this)
 * body: 2bfa9665-2bfa9694
 * note: Library Function - Single Match  public: __thiscall CString::~CString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::~CString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::~CString(CString *this)

{
  LONG LVar1;
  
  if (*(int *)this - (int)PTR_DAT_2bfb04f0 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bfa68c6((LPVOID)(*(int *)this + -0xc));
    }
  }
  return;
}



/* ==== FUN_2bfa9695 @ 2bfa9695 ==== 
 * signature: undefined4 __thiscall FUN_2bfa9695(void * this, int param_1)
 * body: 2bfa9695-2bfa96e9
 */

undefined4 __thiscall FUN_2bfa9695(void *this,int param_1)

{
  void *_Src;
  int iVar1;
  
  _Src = *(void **)this;
  if ((1 < *(LONG *)((int)_Src + -0xc)) || (*(int *)((int)_Src + -4) < param_1)) {
    iVar1 = *(int *)((int)_Src + -8);
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    CString::AllocBuffer(this,param_1);
    FID_conflict__memcpy(*(void **)this,_Src,iVar1 + 1);
    *(int *)(*(int *)this + -8) = iVar1;
    FUN_2bfa960d((LONG *)((int)_Src + -0xc));
  }
  return *(undefined4 *)this;
}



/* ==== CString::ReleaseBuffer @ 2bfa96ea ==== 
 * signature: void __thiscall ReleaseBuffer(CString * this, int param_1)
 * body: 2bfa96ea-2bfa9711
 * note: Library Function - Single Match  public: void __thiscall CString::ReleaseBuffer(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CString::ReleaseBuffer(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::ReleaseBuffer(CString *this,int param_1)

{
  CopyBeforeWrite(this);
  if (param_1 == -1) {
    param_1 = lstrlenA(*(LPCSTR *)this);
  }
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}



/* ==== CCmdTarget::CCmdTarget @ 2bfa9712 ==== 
 * signature: undefined __thiscall CCmdTarget(CCmdTarget * this)
 * body: 2bfa9712-2bfa9764
 * note: Library Function - Single Match  public: __thiscall CCmdTarget::CCmdTarget(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdTarget::CCmdTarget(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CCmdTarget::CCmdTarget(CCmdTarget *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad4cc;
  *extraout_ECX = &PTR_FUN_2bfada7c;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[6] = 0;
  extraout_ECX[1] = 1;
  extraout_ECX[5] = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfa9765 @ 2bfa9765 ==== 
 * signature: undefined __cdecl FUN_2bfa9765(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa9765-2bfa976e
 */

void __cdecl
FUN_2bfa9765(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa976f @ 2bfa976f ==== 
 * signature: undefined __stdcall FUN_2bfa976f(void)
 * body: 2bfa976f-2bfa9776
 */

void FUN_2bfa976f(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== CCmdTarget::`scalar_deleting_destructor' @ 2bfa9777 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CCmdTarget * this, uint param_1)
 * body: 2bfa9777-2bfa9794
 * note: Library Function - Single Match  public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CCmdTarget::_scalar_deleting_destructor_(CCmdTarget *this,uint param_1)

{
  ~CCmdTarget(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfa68c6(this);
  }
  return this;
}



/* ==== CCmdTarget::~CCmdTarget @ 2bfa9795 ==== 
 * signature: void __thiscall ~CCmdTarget(CCmdTarget * this)
 * body: 2bfa9795-2bfa97d4
 * note: Library Function - Single Match  public: virtual __thiscall CCmdTarget::~CCmdTarget(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CCmdTarget::~CCmdTarget(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdTarget::~CCmdTarget(CCmdTarget *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfada7c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfa97df();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfa97d5 @ 2bfa97d5 ==== 
 * signature: undefined __cdecl FUN_2bfa97d5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa97d5-2bfa97de
 */

void __cdecl
FUN_2bfa97d5(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa97df @ 2bfa97df ==== 
 * signature: undefined __stdcall FUN_2bfa97df(void)
 * body: 2bfa97df-2bfa97e6
 */

void FUN_2bfa97df(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfa97e7 @ 2bfa97e7 ==== 
 * signature: int __thiscall FUN_2bfa97e7(void * this, uint param_1, uint param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
 * body: 2bfa97e7-2bfa987a
 */

int __thiscall
FUN_2bfa97e7(void *this,uint param_1,uint param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  AFX_MSGMAP_ENTRY *pAVar3;
  uint uVar4;
  
  if (param_2 == 0xfffffffe) {
    iVar1 = FUN_2bfab2c5();
    iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 4))(this,param_1,param_3,param_4);
  }
  else {
    uVar4 = 0;
    if (param_2 != 0xffffffff) {
      uVar4 = param_2 >> 0x10;
      param_2 = param_2 & 0xffff;
    }
    if (uVar4 == 0) {
      uVar4 = 0x111;
    }
    for (puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      pAVar3 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)puVar2[1],uVar4,param_2,param_1);
      if (pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
        iVar1 = DispatchCmdMsg(this,param_1,param_2,*(_func_void **)(pAVar3 + 0x14),param_3,
                               *(uint *)(pAVar3 + 0x10),param_4);
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== DispatchCmdMsg @ 2bfa987b ==== 
 * signature: int __cdecl DispatchCmdMsg(CCmdTarget * param_1, uint param_2, int param_3, _func_void * param_4, void * param_5, uint param_6, AFX_CMDHANDLERINFO * param_7)
 * body: 2bfa987b-2bfa996c
 * note: Library Function - Single Match  int __cdecl DispatchCmdMsg(class CCmdTarget *,unsigned int,int,void (__thiscall CCmdTarget::*)(void),void *,unsigned int,struct AFX_CMDHANDLERINFO *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl DispatchCmdMsg(class CCmdTarget *,unsigned int,int,void (__thiscall
   CCmdTarget::*)(void),void *,unsigned int,struct AFX_CMDHANDLERINFO *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
DispatchCmdMsg(CCmdTarget *param_1,uint param_2,int param_3,_func_void *param_4,void *param_5,
              uint param_6,AFX_CMDHANDLERINFO *param_7)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if (param_7 != (AFX_CMDHANDLERINFO *)0x0) {
    *(CCmdTarget **)param_7 = param_1;
    *(_func_void **)(param_7 + 4) = param_4;
    return 1;
  }
  switch(param_6) {
  case 2:
    goto switchD_2bfa98af_caseD_23;
  default:
    uVar2 = 0;
    break;
  case 0xc:
    (*param_4)();
    break;
  case 0xd:
    (*param_4)(param_2);
    break;
  case 0x23:
    goto switchD_2bfa98af_caseD_23;
  case 0x26:
    (*param_4)(*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x27:
    goto switchD_2bfa98af_caseD_23;
  case 0x28:
    (*param_4)(param_2,*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x29:
    goto switchD_2bfa98af_caseD_23;
  case 0x2c:
    (*param_4)(param_5);
    iVar1 = *(int *)((int)param_5 + 0x1c);
    *(undefined4 *)((int)param_5 + 0x1c) = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x2d:
    (*param_4)(param_5,param_2);
    iVar1 = *(int *)((int)param_5 + 0x1c);
    *(undefined4 *)((int)param_5 + 0x1c) = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x2e:
    (*param_4)(param_5);
    break;
  case 0x2f:
switchD_2bfa98af_caseD_23:
    uVar2 = (*param_4)();
  }
  return uVar2;
}



/* ==== FUN_2bfa99cf @ 2bfa99cf ==== 
 * signature: undefined4 __stdcall FUN_2bfa99cf(void)
 * body: 2bfa99cf-2bfa99d6
 */

undefined4 FUN_2bfa99cf(void)

{
  return 1;
}



/* ==== FUN_2bfa99d7 @ 2bfa99d7 ==== 
 * signature: undefined4 __stdcall FUN_2bfa99d7(void)
 * body: 2bfa99d7-2bfa99db
 */

undefined4 FUN_2bfa99d7(void)

{
  return 0;
}



/* ==== FUN_2bfa99dc @ 2bfa99dc ==== 
 * signature: undefined4 __stdcall FUN_2bfa99dc(void)
 * body: 2bfa99dc-2bfa99de
 */

undefined4 FUN_2bfa99dc(void)

{
  return 0;
}



/* ==== FUN_2bfa99df @ 2bfa99df ==== 
 * signature: undefined4 __stdcall FUN_2bfa99df(void)
 * body: 2bfa99df-2bfa99e1
 */

undefined4 FUN_2bfa99df(void)

{
  return 0;
}



/* ==== FUN_2bfa99e2 @ 2bfa99e2 ==== 
 * signature: undefined4 __stdcall FUN_2bfa99e2(void)
 * body: 2bfa99e2-2bfa99e9
 */

undefined4 FUN_2bfa99e2(void)

{
  return 0x80029c4a;
}



/* ==== FUN_2bfa99ea @ 2bfa99ea ==== 
 * signature: undefined __stdcall FUN_2bfa99ea(void)
 * body: 2bfa99ea-2bfa99fc
 */

void FUN_2bfa99ea(void)

{
  int iVar1;
  
  iVar1 = FUN_2bfab2a9();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(1);
  return;
}



/* ==== FUN_2bfa99fd @ 2bfa99fd ==== 
 * signature: undefined __stdcall FUN_2bfa99fd(void)
 * body: 2bfa99fd-2bfa9a0f
 */

void FUN_2bfa99fd(void)

{
  int iVar1;
  
  iVar1 = FUN_2bfab2a9();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(0xffffffff);
  return;
}



/* ==== FUN_2bfa9a10 @ 2bfa9a10 ==== 
 * signature: undefined * __stdcall FUN_2bfa9a10(void)
 * body: 2bfa9a10-2bfa9a15
 */

undefined * FUN_2bfa9a10(void)

{
  return &DAT_2bfad9b0;
}



/* ==== FUN_2bfa9a16 @ 2bfa9a16 ==== 
 * signature: undefined * __stdcall FUN_2bfa9a16(void)
 * body: 2bfa9a16-2bfa9a1b
 */

undefined * FUN_2bfa9a16(void)

{
  return &DAT_2bfad9d0;
}



/* ==== FUN_2bfa9a1c @ 2bfa9a1c ==== 
 * signature: undefined * __stdcall FUN_2bfa9a1c(void)
 * body: 2bfa9a1c-2bfa9a21
 */

undefined * FUN_2bfa9a1c(void)

{
  return &DAT_2bfada00;
}



/* ==== FUN_2bfa9a22 @ 2bfa9a22 ==== 
 * signature: undefined * __stdcall FUN_2bfa9a22(void)
 * body: 2bfa9a22-2bfa9a27
 */

undefined * FUN_2bfa9a22(void)

{
  return &DAT_2bfada38;
}



/* ==== FUN_2bfa9a28 @ 2bfa9a28 ==== 
 * signature: undefined __fastcall FUN_2bfa9a28(int * param_1)
 * body: 2bfa9a28-2bfa9a48
 */

void __fastcall FUN_2bfa9a28(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x28))();
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(iVar1 + 4))(1);
  }
  return;
}



/* ==== FUN_2bfa9a49 @ 2bfa9a49 ==== 
 * signature: undefined4 __stdcall FUN_2bfa9a49(void)
 * body: 2bfa9a49-2bfa9a4e
 */

undefined4 FUN_2bfa9a49(void)

{
  return 1;
}



/* ==== FUN_2bfa9a4f @ 2bfa9a4f ==== 
 * signature: undefined4 __stdcall FUN_2bfa9a4f(void)
 * body: 2bfa9a4f-2bfa9a53
 */

undefined4 FUN_2bfa9a4f(void)

{
  return 0;
}



/* ==== FUN_2bfa9a54 @ 2bfa9a54 ==== 
 * signature: undefined * __stdcall FUN_2bfa9a54(void)
 * body: 2bfa9a54-2bfa9a59
 */

undefined * FUN_2bfa9a54(void)

{
  return &DAT_2bfada60;
}



/* ==== FUN_2bfa9a5a @ 2bfa9a5a ==== 
 * signature: undefined4 __stdcall FUN_2bfa9a5a(void)
 * body: 2bfa9a5a-2bfa9a5e
 */

undefined4 FUN_2bfa9a5a(void)

{
  return 0;
}



/* ==== FUN_2bfa9a5f @ 2bfa9a5f ==== 
 * signature: undefined4 __stdcall FUN_2bfa9a5f(void)
 * body: 2bfa9a5f-2bfa9a63
 */

undefined4 FUN_2bfa9a5f(void)

{
  return 0;
}



/* ==== CCmdUI::CCmdUI @ 2bfa9a64 ==== 
 * signature: undefined __thiscall CCmdUI(CCmdUI * this)
 * body: 2bfa9a64-2bfa9a89
 * note: Library Function - Single Match  public: __thiscall CCmdUI::CCmdUI(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdUI::CCmdUI(void)
   
   Library: Visual Studio 1998 Release */

CCmdUI * __thiscall CCmdUI::CCmdUI(CCmdUI *this)

{
  *(undefined ***)this = &PTR_FUN_2bfadad4;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}



/* ==== FUN_2bfa9a8a @ 2bfa9a8a ==== 
 * signature: undefined __thiscall FUN_2bfa9a8a(void * this, int param_1)
 * body: 2bfa9a8a-2bfa9b1a
 */

void __thiscall FUN_2bfa9a8a(void *this,int param_1)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    if (param_1 == 0) {
      pHVar2 = GetFocus();
      iVar1 = *(int *)((int)this + 0x14);
      if (pHVar2 == *(HWND *)(iVar1 + 0x1c)) {
        pHVar2 = GetParent(*(HWND *)(iVar1 + 0x1c));
        pCVar3 = CWnd::FromHandle(pHVar2);
        pHVar2 = (HWND)0x0;
        if (iVar1 != 0) {
          pHVar2 = *(HWND *)(iVar1 + 0x1c);
        }
        pHVar2 = GetNextDlgTabItem(*(HWND *)(pCVar3 + 0x1c),pHVar2,0);
        pCVar3 = CWnd::FromHandle(pHVar2);
        FUN_2bfa6bac((int)pCVar3);
      }
    }
    FUN_2bfa6b89(*(void **)((int)this + 0x14),param_1);
  }
  else {
    if (*(int *)((int)this + 0x10) != 0) {
      return;
    }
    EnableMenuItem(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                   (uint)CONCAT11(4,-(param_1 == 0) & 3));
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  return;
}



/* ==== CCmdUI::SetCheck @ 2bfa9b1b ==== 
 * signature: void __thiscall SetCheck(CCmdUI * this, int param_1)
 * body: 2bfa9b1b-2bfa9b80
 * note: Library Function - Single Match  public: virtual void __thiscall CCmdUI::SetCheck(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetCheck(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdUI::SetCheck(CCmdUI *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    uVar1 = SendMessageA(*(HWND *)(*(int *)(this + 0x14) + 0x1c),0x87,0,0);
    if ((uVar1 & 0x2000) != 0) {
      SendMessageA(*(HWND *)(*(int *)(this + 0x14) + 0x1c),0xf1,param_1,0);
    }
  }
  else if (*(int *)(this + 0x10) == 0) {
    CheckMenuItem(*(HMENU *)(*(int *)(this + 0xc) + 4),*(UINT *)(this + 8),
                  (uint)CONCAT11(4,(param_1 == 0) - 1U & 8));
  }
  return;
}



/* ==== FUN_2bfa9b81 @ 2bfa9b81 ==== 
 * signature: undefined __thiscall FUN_2bfa9b81(void * this, int param_1)
 * body: 2bfa9b81-2bfa9bd3
 */

void __thiscall FUN_2bfa9b81(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_2bfb3764 == (HBITMAP)0x0) {
      FUN_2bfabcec();
    }
    if (DAT_2bfb3764 != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_2bfb3764);
    }
  }
  return;
}



/* ==== FUN_2bfa9bd4 @ 2bfa9bd4 ==== 
 * signature: undefined __thiscall FUN_2bfa9bd4(void * this, char * param_1)
 * body: 2bfa9bd4-2bfa9c2a
 */

void __thiscall FUN_2bfa9bd4(void *this,char *param_1)

{
  UINT UVar1;
  
  if (*(int *)((int)this + 0xc) == 0) {
    AfxSetWindowText(*(HWND__ **)(*(int *)((int)this + 0x14) + 0x1c),param_1);
  }
  else if (*(int *)((int)this + 0x10) == 0) {
    UVar1 = GetMenuState(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400);
    ModifyMenuA(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                UVar1 & 0xfffff6fb | 0x400,*(UINT_PTR *)((int)this + 4),param_1);
  }
  return;
}



/* ==== FUN_2bfa9c2b @ 2bfa9c2b ==== 
 * signature: undefined4 __stdcall FUN_2bfa9c2b(void)
 * body: 2bfa9c2b-2bfa9c2f
 */

undefined4 FUN_2bfa9c2b(void)

{
  return 0;
}



/* ==== FUN_2bfa9c30 @ 2bfa9c30 ==== 
 * signature: undefined __thiscall FUN_2bfa9c30(void * this, INT_PTR param_1)
 * body: 2bfa9c30-2bfa9c52
 */

void __thiscall FUN_2bfa9c30(void *this,INT_PTR param_1)

{
  if ((*(byte *)((int)this + 0x24) & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x78))(param_1);
  }
  EndDialog(*(HWND *)((int)this + 0x1c),param_1);
  return;
}



/* ==== FUN_2bfa9c53 @ 2bfa9c53 ==== 
 * signature: undefined __thiscall FUN_2bfa9c53(void * this, void * param_1)
 * body: 2bfa9c53-2bfa9c74
 */

void __thiscall FUN_2bfa9c53(void *this,void *param_1)

{
  CGdiObject *pCVar1;
  
  pCVar1 = CGdiObject::FromHandle(param_1);
  (**(code **)(*(int *)this + 0xc4))(pCVar1);
  FUN_2bfa702a(this);
  return;
}



/* ==== FUN_2bfa9c75 @ 2bfa9c75 ==== 
 * signature: int __fastcall FUN_2bfa9c75(int * param_1)
 * body: 2bfa9c75-2bfa9cfa
 */

int __fastcall FUN_2bfa9c75(int *param_1)

{
  int *piVar1;
  int iVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  
  (**(code **)(*param_1 + 0xd0))();
  iVar2 = FUN_2bfab2c5();
  piVar1 = *(int **)(iVar2 + 8);
  if ((piVar1 != (int *)0x0) && (param_1[0x16] != 0)) {
    if (param_1[0x13] == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x18))(param_1,param_1[0x10],param_1[0x16]);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,param_1[0x13]);
    }
    if (iVar2 == 0) {
      FUN_2bfa9c30(param_1,-1);
      return 0;
    }
  }
  iVar2 = FUN_2bfa702a(param_1);
  if ((iVar2 != 0) && ((*(byte *)((int)param_1 + 0x25) & 1) != 0)) {
    pHVar3 = GetNextDlgTabItem((HWND)param_1[7],(HWND)0x0,0);
    pCVar4 = CWnd::FromHandle(pHVar3);
    if (pCVar4 != (CWnd *)0x0) {
      iVar2 = 0;
      FUN_2bfa6bac((int)pCVar4);
    }
  }
  return iVar2;
}



/* ==== FUN_2bfa9cfb @ 2bfa9cfb ==== 
 * signature: undefined __thiscall FUN_2bfa9cfb(void * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 2bfa9cfb-2bfa9d0e
 */

void __thiscall FUN_2bfa9cfb(void *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  CWnd::OnGrayCtlColor(this,param_1,param_2,param_3);
  return;
}



/* ==== FUN_2bfa9d0f @ 2bfa9d0f ==== 
 * signature: undefined4 __thiscall FUN_2bfa9d0f(void * this, undefined4 param_1, int param_2)
 * body: 2bfa9d0f-2bfa9d42
 */

undefined4 __thiscall FUN_2bfa9d0f(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x3c) != 0) {
      param_2 = *(int *)((int)this + 0x3c) + 0x20000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_2bfab2a9();
  (**(code **)(**(int **)(iVar1 + 4) + 0x9c))(param_2,1);
  return 1;
}



/* ==== FUN_2bfa9d43 @ 2bfa9d43 ==== 
 * signature: undefined4 __stdcall FUN_2bfa9d43(void)
 * body: 2bfa9d43-2bfa9d48
 */

undefined4 FUN_2bfa9d43(void)

{
  return 0;
}



/* ==== FUN_2bfa9d49 @ 2bfa9d49 ==== 
 * signature: int __fastcall FUN_2bfa9d49(int param_1)
 * body: 2bfa9d49-2bfa9d5b
 */

int __fastcall FUN_2bfa9d49(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c) + 0x20000;
  }
  return iVar1;
}



/* ==== CHandleMap::CHandleMap @ 2bfa9d5c ==== 
 * signature: undefined __thiscall CHandleMap(CHandleMap * this, CRuntimeClass * param_1, uint param_2, int param_3)
 * body: 2bfa9d5c-2bfa9dc4
 * note: Library Function - Single Match  public: __thiscall CHandleMap::CHandleMap(struct CRuntimeClass *,unsigned int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CHandleMap::CHandleMap(struct CRuntimeClass *,unsigned int,int)
   
   Library: Visual Studio 1998 Release */

CMapPtrToPtr * __thiscall
CHandleMap::CHandleMap(CHandleMap *this,CRuntimeClass *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  CMapPtrToPtr *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(CMapPtrToPtr **)(unaff_EBP + -0x10) = this_00;
  CMapPtrToPtr::CMapPtrToPtr(this_00,10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CMapPtrToPtr::CMapPtrToPtr(this_00 + 0x1c,4);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_2bfa6641(this_00 + 0x1c,7,0);
  uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
  uVar2 = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(this_00 + 0x3c) = uVar1;
  *(undefined4 *)(this_00 + 0x40) = uVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_2bfa9dc5 @ 2bfa9dc5 ==== 
 * signature: undefined __stdcall FUN_2bfa9dc5(void)
 * body: 2bfa9dc5-2bfa9dcf
 */

void FUN_2bfa9dc5(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfa9dd0 @ 2bfa9dd0 ==== 
 * signature: undefined __cdecl FUN_2bfa9dd0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa9dd0-2bfa9dd9
 */

void __cdecl
FUN_2bfa9dd0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa9dda @ 2bfa9dda ==== 
 * signature: undefined __stdcall FUN_2bfa9dda(void)
 * body: 2bfa9dda-2bfa9de1
 */

void FUN_2bfa9dda(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfa9de2 @ 2bfa9de2 ==== 
 * signature: CObject * __thiscall FUN_2bfa9de2(void * this, void * param_1)
 * body: 2bfa9de2-2bfa9e78
 */

CObject * __thiscall FUN_2bfa9de2(void *this,void *param_1)

{
  int iVar1;
  _func_int_uint *p_Var2;
  CObject *pCVar3;
  CAssoc *pCVar4;
  CObject *local_8;
  
  if (param_1 == (void *)0x0) {
    local_8 = (CObject *)0x0;
  }
  else {
    iVar1 = CMapPtrToPtr::Lookup(this,param_1,&local_8);
    if (iVar1 == 0) {
      iVar1 = CMapPtrToPtr::Lookup((CMapPtrToPtr *)((int)this + 0x1c),param_1,&local_8);
      if (iVar1 == 0) {
        p_Var2 = AfxSetNewHandler(FUN_2bfaa1d2);
        pCVar3 = CRuntimeClass::CreateObject(*(CRuntimeClass **)((int)this + 0x38));
        pCVar4 = FUN_2bfa67d5((void *)((int)this + 0x1c),param_1);
        *(CObject **)pCVar4 = pCVar3;
        AfxSetNewHandler(p_Var2);
        iVar1 = *(int *)((int)this + 0x3c);
        *(void **)(pCVar3 + iVar1) = param_1;
        local_8 = pCVar3;
        if (*(int *)((int)this + 0x40) == 2) {
          *(void **)(pCVar3 + iVar1 + 4) = param_1;
        }
      }
      else {
        iVar1 = *(int *)((int)this + 0x3c);
        *(void **)(local_8 + iVar1) = param_1;
        if (*(int *)((int)this + 0x40) == 2) {
          *(void **)(local_8 + iVar1 + 4) = param_1;
        }
      }
    }
  }
  return local_8;
}



/* ==== FUN_2bfa9e79 @ 2bfa9e79 ==== 
 * signature: undefined __thiscall FUN_2bfa9e79(void * this, LPSTR param_1)
 * body: 2bfa9e79-2bfa9f1f
 */

void __thiscall FUN_2bfa9e79(void *this,LPSTR param_1)

{
  LPVOID pvVar1;
  int iVar2;
  BOOL BVar3;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  PDEVMODEA pDevModeOutput;
  LONG LVar4;
  undefined4 *puVar5;
  HANDLE local_8;
  
  if (*(HGLOBAL *)((int)this + 0x90) != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(*(HGLOBAL *)((int)this + 0x90));
    iVar2 = lstrcmpA((LPCSTR)((uint)*(ushort *)((int)pvVar1 + 2) + (int)pvVar1),param_1);
    if (iVar2 == 0) {
      BVar3 = OpenPrinterA(param_1,&local_8,(LPPRINTER_DEFAULTSA)0x0);
      if (BVar3 != 0) {
        puVar5 = (undefined4 *)((int)this + 0x8c);
        if ((HGLOBAL)*puVar5 != (HGLOBAL)0x0) {
          GlobalFree((HGLOBAL)*puVar5);
        }
        dwBytes = DocumentPropertiesA((HWND)0x0,local_8,param_1,(PDEVMODEA)0x0,(PDEVMODEA)0x0,0);
        hMem = GlobalAlloc(0x42,dwBytes);
        *puVar5 = hMem;
        pDevModeOutput = GlobalLock(hMem);
        LVar4 = DocumentPropertiesA((HWND)0x0,local_8,param_1,pDevModeOutput,(PDEVMODEA)0x0,2);
        if (LVar4 != 1) {
          GlobalFree((HGLOBAL)*puVar5);
          *puVar5 = 0;
        }
        ClosePrinter(local_8);
      }
    }
  }
  return;
}



/* ==== afxMapHIMAGELIST @ 2bfa9f20 ==== 
 * signature: CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
 * body: 2bfa9f20-2bfa9f9a
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x18) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfaa1d2);
    pCVar3 = (CHandleMap *)FUN_2bfa6894(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CMenu_2bfb05c0,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x18) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}



/* ==== FUN_2bfa9f9b @ 2bfa9f9b ==== 
 * signature: undefined __cdecl FUN_2bfa9f9b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfa9f9b-2bfa9fa4
 */

void __cdecl
FUN_2bfa9f9b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfa9fa5 @ 2bfa9fa5 ==== 
 * signature: undefined __stdcall FUN_2bfa9fa5(void)
 * body: 2bfa9fa5-2bfa9fb0
 */

void FUN_2bfa9fa5(void)

{
  int unaff_EBP;
  
  FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FromHandle @ 2bfa9fb1 ==== 
 * signature: undefined __stdcall FromHandle(void * param_1)
 * body: 2bfa9fb1-2bfa9fc8
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)  public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
    public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

void FromHandle(void *param_1)

{
  CHandleMap *this;
  
  this = afxMapHIMAGELIST(1);
  FUN_2bfa9de2(this,param_1);
  return;
}



/* ==== FUN_2bfa9fc9 @ 2bfa9fc9 ==== 
 * signature: void * __stdcall FUN_2bfa9fc9(void * param_1)
 * body: 2bfa9fc9-2bfa9ff9
 */

void * FUN_2bfa9fc9(void *param_1)

{
  CHandleMap *this;
  void *local_8;
  
  this = afxMapHIMAGELIST(0);
  local_8 = (void *)0x0;
  if (this != (CHandleMap *)0x0) {
    CMapPtrToPtr::Lookup((CMapPtrToPtr *)this,param_1,&local_8);
  }
  return local_8;
}



/* ==== CImageList::Detach @ 2bfa9ffa ==== 
 * signature: _IMAGELIST * __thiscall Detach(CImageList * this)
 * body: 2bfa9ffa-2bfaa026
 * note: Library Function - Single Match  public: struct _IMAGELIST * __thiscall CImageList::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 1998 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  CImageList *pCVar1;
  _IMAGELIST *p_Var2;
  CHandleMap *this_00;
  
  pCVar1 = this + 4;
  p_Var2 = *(_IMAGELIST **)pCVar1;
  if (p_Var2 != (_IMAGELIST *)0x0) {
    this_00 = afxMapHIMAGELIST(0);
    if (this_00 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this_00,*(void **)pCVar1);
    }
  }
  *(int *)pCVar1 = 0;
  return p_Var2;
}



/* ==== CImageList::DeleteImageList @ 2bfaa027 ==== 
 * signature: int __thiscall DeleteImageList(CImageList * this)
 * body: 2bfaa027-2bfaa03e
 * note: Library Function - Single Match  public: int __thiscall CImageList::DeleteImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  int iVar1;
  _IMAGELIST *hMenu;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    hMenu = Detach(this);
    iVar1 = DestroyMenu((HMENU)hMenu);
  }
  return iVar1;
}



/* ==== FUN_2bfaa03f @ 2bfaa03f ==== 
 * signature: undefined __stdcall FUN_2bfaa03f(void)
 * body: 2bfaa03f-2bfaa041
 */

void FUN_2bfaa03f(void)

{
  return;
}



/* ==== FUN_2bfaa042 @ 2bfaa042 ==== 
 * signature: undefined __stdcall FUN_2bfaa042(void)
 * body: 2bfaa042-2bfaa044
 */

void FUN_2bfaa042(void)

{
  return;
}



/* ==== FUN_2bfaa045 @ 2bfaa045 ==== 
 * signature: undefined __fastcall FUN_2bfaa045(int param_1)
 * body: 2bfaa045-2bfaa057
 */

void __fastcall FUN_2bfaa045(int param_1)

{
  SendMessageA(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0x10,0,0);
  return;
}



/* ==== _AfxIsComboBoxControl @ 2bfaa058 ==== 
 * signature: int __stdcall _AfxIsComboBoxControl(HWND__ * param_1, uint param_2)
 * body: 2bfaa058-2bfaa0a9
 * note: Library Function - Single Match  int __stdcall _AfxIsComboBoxControl(struct HWND__ *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxIsComboBoxControl(struct HWND__ *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int _AfxIsComboBoxControl(HWND__ *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_10 [12];
  
  if (param_1 == (HWND__ *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar2 = GetWindowLongA(param_1,-0x10);
    uVar1 = 0;
    if ((uVar2 & 0xf) == param_2) {
      GetClassNameA(param_1,local_10,10);
      iVar3 = lstrcmpiA(local_10,"combobox");
      uVar1 = (uint)(iVar3 == 0);
    }
  }
  return uVar1;
}



/* ==== _AfxCompareClassName @ 2bfaa0aa ==== 
 * signature: int __stdcall _AfxCompareClassName(HWND__ * param_1, char * param_2)
 * body: 2bfaa0aa-2bfaa0d8
 * note: Library Function - Single Match  int __stdcall _AfxCompareClassName(struct HWND__ *,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxCompareClassName(struct HWND__ *,char const *)
   
   Library: Visual Studio 1998 Release */

int _AfxCompareClassName(HWND__ *param_1,char *param_2)

{
  int iVar1;
  CHAR local_24 [32];
  
  GetClassNameA(param_1,local_24,0x20);
  iVar1 = lstrcmpiA(local_24,param_2);
  return (uint)(iVar1 == 0);
}



/* ==== _AfxChildWindowFromPoint @ 2bfaa0d9 ==== 
 * signature: HWND__ * __stdcall _AfxChildWindowFromPoint(HWND__ * param_1, tagPOINT param_2)
 * body: 2bfaa0d9-2bfaa15c
 * note: Library Function - Single Match  struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)
   
   Library: Visual Studio 1998 Release */

HWND__ * _AfxChildWindowFromPoint(HWND__ *param_1,tagPOINT param_2)

{
  POINT pt;
  HWND hWnd;
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  tagRECT local_1c;
  LONG local_c;
  
  ClientToScreen(param_1,&param_2);
  hWnd = GetWindow(param_1,5);
  do {
    if (hWnd == (HWND)0x0) {
      return (HWND__ *)0x0;
    }
    iVar1 = GetDlgCtrlID(hWnd);
    if (((short)iVar1 != -1) && (uVar2 = GetWindowLongA(hWnd,-0x10), (uVar2 & 0x10000000) != 0)) {
      GetWindowRect(hWnd,&local_1c);
      local_c = param_2.x;
      pt.y = param_2.y;
      pt.x = param_2.x;
      BVar3 = PtInRect(&local_1c,pt);
      if (BVar3 != 0) {
        return hWnd;
      }
    }
    hWnd = GetWindow(hWnd,2);
  } while( true );
}



/* ==== AfxSetWindowText @ 2bfaa15d ==== 
 * signature: void __stdcall AfxSetWindowText(HWND__ * param_1, char * param_2)
 * body: 2bfaa15d-2bfaa1b5
 * note: Library Function - Single Match  void __stdcall AfxSetWindowText(struct HWND__ *,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxSetWindowText(struct HWND__ *,char const *)
   
   Library: Visual Studio 1998 Release */

void AfxSetWindowText(HWND__ *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_104 [256];
  
  uVar1 = lstrlenA(param_2);
  if (((uVar1 < 0x101) && (uVar2 = GetWindowTextA(param_1,local_104,0x100), uVar2 == uVar1)) &&
     (iVar3 = lstrcmpA(local_104,param_2), iVar3 == 0)) {
    return;
  }
  SetWindowTextA(param_1,param_2);
  return;
}



/* ==== AfxDeleteObject @ 2bfaa1b6 ==== 
 * signature: void __stdcall AfxDeleteObject(void * * param_1)
 * body: 2bfaa1b6-2bfaa1d1
 * note: Library Function - Single Match  void __stdcall AfxDeleteObject(void * *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxDeleteObject(void * *)
   
   Library: Visual Studio 1998 Release */

void AfxDeleteObject(void **param_1)

{
  if (*param_1 != (HGDIOBJ)0x0) {
    DeleteObject(*param_1);
    *param_1 = (void *)0x0;
  }
  return;
}



/* ==== FUN_2bfaa1d2 @ 2bfaa1d2 ==== 
 * signature: undefined4 __cdecl FUN_2bfaa1d2(int param_1)
 * body: 2bfaa1d2-2bfaa22a
 */

undefined4 __cdecl FUN_2bfaa1d2(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  uint uVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(LPCVOID *)p_Var1 != (LPCVOID)0x0) {
      uVar2 = FUN_2bfa2bd0(*(LPCVOID *)p_Var1);
      if (param_1 + 4U < uVar2) {
        FUN_2bfa2bf0(*(LPVOID *)p_Var1,(uVar2 - param_1) - 4);
      }
      else {
        FUN_2bfa24a0(*(LPVOID *)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  FUN_2bfa6562();
  return 0;
}



/* ==== CDC::CDC @ 2bfaa22b ==== 
 * signature: undefined __thiscall CDC(CDC * this)
 * body: 2bfaa22b-2bfaa26f
 * note: Library Function - Single Match  public: __thiscall CDC::CDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDC::CDC(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CDC::CDC(CDC *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad4cc;
  *extraout_ECX = &PTR_FUN_2bfadcac;
  extraout_ECX[1] = 0;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfaa270 @ 2bfaa270 ==== 
 * signature: undefined __cdecl FUN_2bfaa270(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaa270-2bfaa279
 */

void __cdecl
FUN_2bfaa270(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaa27a @ 2bfaa27a ==== 
 * signature: undefined __stdcall FUN_2bfaa27a(void)
 * body: 2bfaa27a-2bfaa281
 */

void FUN_2bfaa27a(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== CDC::`scalar_deleting_destructor' @ 2bfaa282 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CDC * this, uint param_1)
 * body: 2bfaa282-2bfaa29f
 * note: Library Function - Single Match  public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CDC::_scalar_deleting_destructor_(CDC *this,uint param_1)

{
  ~CDC(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfa68c6(this);
  }
  return this;
}



/* ==== FID_conflict:afxMapHGDIOBJ @ 2bfaa2a0 ==== 
 * signature: undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
 * body: 2bfaa2a0-2bfaa31a
 * note: Library Function - Multiple Matches With Different Base Names  class CHandleMap * __cdecl afxMapHDC(int)  class CHandleMap * __cdecl afxMapHGDIOBJ(int)  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __cdecl afxMapHDC(int)
    class CHandleMap * __cdecl afxMapHGDIOBJ(int)
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

undefined4 FID_conflict_afxMapHGDIOBJ(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x1c) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfaa1d2);
    this = (CHandleMap *)FUN_2bfa6894(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = this;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap(this,(CRuntimeClass *)&PTR_DAT_2bfb06a8,4,2);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x1c) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  uVar3 = *(undefined4 *)(pAVar1 + 0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bfaa31b @ 2bfaa31b ==== 
 * signature: undefined __cdecl FUN_2bfaa31b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaa31b-2bfaa324
 */

void __cdecl
FUN_2bfaa31b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaa325 @ 2bfaa325 ==== 
 * signature: undefined __stdcall FUN_2bfaa325(void)
 * body: 2bfaa325-2bfaa330
 */

void FUN_2bfaa325(void)

{
  int unaff_EBP;
  
  FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FromHandle @ 2bfaa331 ==== 
 * signature: undefined __stdcall FromHandle(void * param_1)
 * body: 2bfaa331-2bfaa348
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)  public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
    public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

void FromHandle(void *param_1)

{
  void *this;
  
  this = (void *)FID_conflict_afxMapHGDIOBJ();
  FUN_2bfa9de2(this,param_1);
  return;
}



/* ==== FUN_2bfaa349 @ 2bfaa349 ==== 
 * signature: int __fastcall FUN_2bfaa349(int * param_1)
 * body: 2bfaa349-2bfaa380
 */

int __fastcall FUN_2bfaa349(int *param_1)

{
  int *piVar1;
  int iVar2;
  CMapPtrToPtr *this;
  
  piVar1 = param_1 + 1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  (**(code **)(*param_1 + 0x1c))();
  *piVar1 = 0;
  return iVar2;
}



/* ==== CDC::~CDC @ 2bfaa381 ==== 
 * signature: void __thiscall ~CDC(CDC * this)
 * body: 2bfaa381-2bfaa3ca
 * note: Library Function - Single Match  public: virtual __thiscall CDC::~CDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CDC::~CDC(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDC::~CDC(CDC *this)

{
  HDC hdc;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfadcac;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((*(int **)(unaff_EBP + -0x10))[1] != 0) {
    hdc = (HDC)FUN_2bfaa349(*(int **)(unaff_EBP + -0x10));
    DeleteDC(hdc);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfaa3d5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaa3cb @ 2bfaa3cb ==== 
 * signature: undefined __cdecl FUN_2bfaa3cb(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaa3cb-2bfaa3d4
 */

void __cdecl
FUN_2bfaa3cb(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaa3d5 @ 2bfaa3d5 ==== 
 * signature: undefined __stdcall FUN_2bfaa3d5(void)
 * body: 2bfaa3d5-2bfaa3dc
 */

void FUN_2bfaa3d5(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfaa3dd @ 2bfaa3dd ==== 
 * signature: undefined __thiscall FUN_2bfaa3dd(void * this, undefined4 param_1)
 * body: 2bfaa3dd-2bfaa3e6
 */

void __thiscall FUN_2bfaa3dd(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_2bfaa3e7 @ 2bfaa3e7 ==== 
 * signature: undefined __thiscall FUN_2bfaa3e7(void * this, undefined4 param_1)
 * body: 2bfaa3e7-2bfaa3f0
 */

void __thiscall FUN_2bfaa3e7(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ==== FUN_2bfaa3f1 @ 2bfaa3f1 ==== 
 * signature: undefined __fastcall FUN_2bfaa3f1(int param_1)
 * body: 2bfaa3f1-2bfaa3f8
 */

void __fastcall FUN_2bfaa3f1(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* ==== FUN_2bfaa3f9 @ 2bfaa3f9 ==== 
 * signature: undefined __fastcall FUN_2bfaa3f9(int param_1)
 * body: 2bfaa3f9-2bfaa400
 */

void __fastcall FUN_2bfaa3f9(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_2bfaa401 @ 2bfaa401 ==== 
 * signature: int __fastcall FUN_2bfaa401(int param_1)
 * body: 2bfaa401-2bfaa43c
 */

int __fastcall FUN_2bfaa401(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  if (*(HDC *)(param_1 + 8) != (HDC)0x0) {
    local_4 = SaveDC(*(HDC *)(param_1 + 8));
  }
  if (*(HDC *)(param_1 + 8) != *(HDC *)(param_1 + 4)) {
    iVar1 = SaveDC(*(HDC *)(param_1 + 4));
    if (iVar1 != 0) {
      local_4 = -1;
    }
  }
  return local_4;
}



/* ==== FUN_2bfaa43d @ 2bfaa43d ==== 
 * signature: int __thiscall FUN_2bfaa43d(void * this, int param_1)
 * body: 2bfaa43d-2bfaa47c
 */

int __thiscall FUN_2bfaa43d(void *this,int param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = 1;
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    iVar1 = RestoreDC(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    if ((iVar1 != 0) && (BVar2 = RestoreDC(*(HDC *)((int)this + 8),param_1), BVar2 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== CDC::SelectStockObject @ 2bfaa47d ==== 
 * signature: CGdiObject * __thiscall SelectStockObject(CDC * this, int param_1)
 * body: 2bfaa47d-2bfaa4c6
 * note: Library Function - Single Match  public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)
   
   Library: Visual Studio 1998 Release */

CGdiObject * __thiscall CDC::SelectStockObject(CDC *this,int param_1)

{
  HGDIOBJ h;
  CGdiObject *pCVar1;
  HGDIOBJ local_8;
  
  h = GetStockObject(param_1);
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    local_8 = ::SelectObject(*(HDC *)(this + 4),h);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    local_8 = ::SelectObject(*(HDC *)(this + 8),h);
  }
  pCVar1 = CGdiObject::FromHandle(local_8);
  return pCVar1;
}



/* ==== CDC::SelectObject @ 2bfaa4c7 ==== 
 * signature: CBrush * __thiscall SelectObject(CDC * this, CBrush * param_1)
 * body: 2bfaa4c7-2bfaa520
 * note: Library Function - Single Match  public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)
   
   Library: Visual Studio 1998 Release */

CBrush * __thiscall CDC::SelectObject(CDC *this,CBrush *param_1)

{
  HGDIOBJ pvVar1;
  CGdiObject *pCVar2;
  HGDIOBJ local_8;
  
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CBrush *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 4),pvVar1);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CBrush *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 8),pvVar1);
  }
  pCVar2 = CGdiObject::FromHandle(local_8);
  return (CBrush *)pCVar2;
}



/* ==== FUN_2bfaa521 @ 2bfaa521 ==== 
 * signature: COLORREF __thiscall FUN_2bfaa521(void * this, COLORREF param_1)
 * body: 2bfaa521-2bfaa55c
 */

COLORREF __thiscall FUN_2bfaa521(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetBkColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetBkColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FUN_2bfaa55d @ 2bfaa55d ==== 
 * signature: COLORREF __thiscall FUN_2bfaa55d(void * this, COLORREF param_1)
 * body: 2bfaa55d-2bfaa598
 */

COLORREF __thiscall FUN_2bfaa55d(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FUN_2bfaa599 @ 2bfaa599 ==== 
 * signature: int __thiscall FUN_2bfaa599(void * this, int param_1)
 * body: 2bfaa599-2bfaa5d4
 */

int __thiscall FUN_2bfaa599(void *this,int param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bfaa5d5 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bfaa5d5-2bfaa625
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bfaa626 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bfaa626-2bfaa676
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bfaa677 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bfaa677-2bfaa6c7
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:ScaleWindowExt @ 2bfaa6c8 ==== 
 * signature: LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 2bfaa6c8-2bfaa724
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)  public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LONG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    ScaleViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bfaa725 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bfaa725-2bfaa775
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:ScaleWindowExt @ 2bfaa776 ==== 
 * signature: LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 2bfaa776-2bfaa7d2
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)  public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LONG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    ScaleWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FUN_2bfaa7d3 @ 2bfaa7d3 ==== 
 * signature: undefined __thiscall FUN_2bfaa7d3(void * this, LPRECT param_1)
 * body: 2bfaa7d3-2bfaa7e2
 */

void __thiscall FUN_2bfaa7d3(void *this,LPRECT param_1)

{
  GetClipBox(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ==== afxMapHIMAGELIST @ 2bfaa7e3 ==== 
 * signature: CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
 * body: 2bfaa7e3-2bfaa85d
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x20) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfaa1d2);
    pCVar3 = (CHandleMap *)FUN_2bfa6894(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CGdiObject_2bfb0708,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x20) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}



/* ==== FUN_2bfaa85e @ 2bfaa85e ==== 
 * signature: undefined __cdecl FUN_2bfaa85e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaa85e-2bfaa867
 */

void __cdecl
FUN_2bfaa85e(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaa868 @ 2bfaa868 ==== 
 * signature: undefined __stdcall FUN_2bfaa868(void)
 * body: 2bfaa868-2bfaa873
 */

void FUN_2bfaa868(void)

{
  int unaff_EBP;
  
  FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== CGdiObject::FromHandle @ 2bfaa874 ==== 
 * signature: CGdiObject * __stdcall FromHandle(void * param_1)
 * body: 2bfaa874-2bfaa88b
 * note: Library Function - Single Match  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
   
   Library: Visual Studio 1998 Release */

CGdiObject * CGdiObject::FromHandle(void *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHIMAGELIST(1);
  pCVar1 = FUN_2bfa9de2(this,param_1);
  return (CGdiObject *)pCVar1;
}



/* ==== CImageList::Detach @ 2bfaa88c ==== 
 * signature: _IMAGELIST * __thiscall Detach(CImageList * this)
 * body: 2bfaa88c-2bfaa8b8
 * note: Library Function - Single Match  public: struct _IMAGELIST * __thiscall CImageList::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 1998 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  CImageList *pCVar1;
  _IMAGELIST *p_Var2;
  CHandleMap *this_00;
  
  pCVar1 = this + 4;
  p_Var2 = *(_IMAGELIST **)pCVar1;
  if (p_Var2 != (_IMAGELIST *)0x0) {
    this_00 = afxMapHIMAGELIST(0);
    if (this_00 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this_00,*(void **)pCVar1);
    }
  }
  *(int *)pCVar1 = 0;
  return p_Var2;
}



/* ==== CImageList::DeleteImageList @ 2bfaa8b9 ==== 
 * signature: int __thiscall DeleteImageList(CImageList * this)
 * body: 2bfaa8b9-2bfaa8d0
 * note: Library Function - Single Match  public: int __thiscall CImageList::DeleteImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  int iVar1;
  _IMAGELIST *ho;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    ho = Detach(this);
    iVar1 = DeleteObject(ho);
  }
  return iVar1;
}



/* ==== AfxMessageBox @ 2bfaa8d1 ==== 
 * signature: int __stdcall AfxMessageBox(char * param_1, uint param_2, uint param_3)
 * body: 2bfaa8d1-2bfaa8ef
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_2bfab2a9();
  iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))(param_1,param_2,param_3);
  return iVar1;
}



/* ==== AfxMessageBox @ 2bfaa8f0 ==== 
 * signature: int __stdcall AfxMessageBox(uint param_1, uint param_2, uint param_3)
 * body: 2bfaa8f0-2bfaa95c
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  FUN_2bfa9588((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_2bfa6a59((void *)(unaff_EBP + -0x10),*(uint *)(unaff_EBP + 8));
  iVar3 = *(int *)(unaff_EBP + 0x10);
  if (iVar3 == -1) {
    iVar3 = *(int *)(unaff_EBP + 8);
  }
  iVar1 = FUN_2bfab2a9();
  uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))
                    (*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc),iVar3);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_2bfaa967();
  iVar3 = *(int *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar3;
}



/* ==== FUN_2bfaa95d @ 2bfaa95d ==== 
 * signature: undefined __cdecl FUN_2bfaa95d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaa95d-2bfaa966
 */

void __cdecl
FUN_2bfaa95d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaa967 @ 2bfaa967 ==== 
 * signature: undefined __stdcall FUN_2bfaa967(void)
 * body: 2bfaa967-2bfaa96e
 */

void FUN_2bfaa967(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfaa96f @ 2bfaa96f ==== 
 * signature: undefined __thiscall FUN_2bfaa96f(void * this, undefined4 * param_1)
 * body: 2bfaa96f-2bfaa995
 */

void __thiscall FUN_2bfaa96f(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa0) + 8))(param_1);
  }
  return;
}



/* ==== FUN_2bfaa996 @ 2bfaa996 ==== 
 * signature: undefined4 __thiscall FUN_2bfaa996(void * this, int param_1)
 * body: 2bfaa996-2bfaa9cc
 */

undefined4 __thiscall FUN_2bfaa996(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x80))
                    (*(undefined4 *)
                      (*(int *)(*(int *)((int)this + 0xa0) + 8) + (param_1 + -0xe110) * 4));
  if (iVar1 == 0) {
    (**(code **)**(undefined4 **)((int)this + 0xa0))(param_1 + -0xe110);
  }
  return 1;
}



/* ==== AfxOleCanExitApp @ 2bfaa9cd ==== 
 * signature: int __stdcall AfxOleCanExitApp(void)
 * body: 2bfaa9cd-2bfaa9da
 * note: Library Function - Single Match  int __stdcall AfxOleCanExitApp(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxOleCanExitApp(void)
   
   Library: Visual Studio 1998 Release */

int AfxOleCanExitApp(void)

{
  int iVar1;
  
  iVar1 = FUN_2bfab2a9();
  return (uint)(*(int *)(iVar1 + 0x2c) == 0);
}



/* ==== thunk_FUN_2bfaa9e0 @ 2bfaa9db ==== 
 * signature: undefined __stdcall thunk_FUN_2bfaa9e0(void)
 * body: 2bfaa9db-2bfaa9df
 * thunk to: FUN_2bfaa9e0
 */

void thunk_FUN_2bfaa9e0(void)

{
  FUN_2bfa6a2d(&DAT_2bfb19f8,0x2bfb0118);
  return;
}



/* ==== FUN_2bfaa9e0 @ 2bfaa9e0 ==== 
 * signature: undefined __stdcall FUN_2bfaa9e0(void)
 * body: 2bfaa9e0-2bfaa9ef
 */

void FUN_2bfaa9e0(void)

{
  FUN_2bfa6a2d(&DAT_2bfb19f8,0x2bfb0118);
  return;
}



/* ==== FUN_2bfaa9f0 @ 2bfaa9f0 ==== 
 * signature: undefined * * __stdcall FUN_2bfaa9f0(void)
 * body: 2bfaa9f0-2bfaa9f5
 */

undefined ** FUN_2bfaa9f0(void)

{
  return &PTR_s_CException_2bfb0118;
}



/* ==== thunk_FUN_2bfaa9fb @ 2bfaa9f6 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfaa9fb(void)
 * body: 2bfaa9f6-2bfaa9fa
 * thunk to: FUN_2bfaa9fb
 */

void thunk_FUN_2bfaa9fb(void)

{
  FUN_2bfa6a2d(&DAT_2bfb19f0,0x2bfb0130);
  return;
}



/* ==== FUN_2bfaa9fb @ 2bfaa9fb ==== 
 * signature: undefined __stdcall FUN_2bfaa9fb(void)
 * body: 2bfaa9fb-2bfaaa0a
 */

void FUN_2bfaa9fb(void)

{
  FUN_2bfa6a2d(&DAT_2bfb19f0,0x2bfb0130);
  return;
}



/* ==== FUN_2bfaaa0b @ 2bfaaa0b ==== 
 * signature: undefined * * __stdcall FUN_2bfaaa0b(void)
 * body: 2bfaaa0b-2bfaaa10
 */

undefined ** FUN_2bfaaa0b(void)

{
  return &PTR_s_CMemoryException_2bfb0130;
}



/* ==== FUN_2bfaaa11 @ 2bfaaa11 ==== 
 * signature: undefined __stdcall FUN_2bfaaa11(void)
 * body: 2bfaaa11-2bfaaa1a
 */

void FUN_2bfaaa11(void)

{
  FUN_2bfaaa1b();
  FUN_2bfaaa9b();
  return;
}



/* ==== FUN_2bfaaa1b @ 2bfaaa1b ==== 
 * signature: undefined __stdcall FUN_2bfaaa1b(void)
 * body: 2bfaaa1b-2bfaaa7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfaaa1b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  CException::CException((CException *)&DAT_2bfb1a00,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfb1a0c = 0;
  _DAT_2bfb1a10 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfb1a00 = &PTR_FUN_2bfad4e4;
  _DAT_2bfb1a94 = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaaa7d @ 2bfaaa7d ==== 
 * signature: undefined __stdcall FUN_2bfaaa7d(void)
 * body: 2bfaaa7d-2bfaaa86
 */

void FUN_2bfaaa7d(void)

{
  FUN_2bfa1959();
  return;
}



/* ==== FUN_2bfaaa87 @ 2bfaaa87 ==== 
 * signature: undefined __cdecl FUN_2bfaaa87(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaaa87-2bfaaa90
 */

void __cdecl
FUN_2bfaaa87(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaaa91 @ 2bfaaa91 ==== 
 * signature: undefined __stdcall FUN_2bfaaa91(void)
 * body: 2bfaaa91-2bfaaa9a
 */

void FUN_2bfaaa91(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== FUN_2bfaaa9b @ 2bfaaa9b ==== 
 * signature: undefined __stdcall FUN_2bfaaa9b(void)
 * body: 2bfaaa9b-2bfaaaa8
 */

void FUN_2bfaaa9b(void)

{
  FUN_2bfa28f0(FUN_2bfaaaa9);
  return;
}



/* ==== FUN_2bfaaaa9 @ 2bfaaaa9 ==== 
 * signature: undefined __stdcall FUN_2bfaaaa9(void)
 * body: 2bfaaaa9-2bfaaad5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfaaaa9(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  _DAT_2bfb1a00 = &PTR_FUN_2bfad4e4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfaaae0();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaaad6 @ 2bfaaad6 ==== 
 * signature: undefined __cdecl FUN_2bfaaad6(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaaad6-2bfaaadf
 */

void __cdecl
FUN_2bfaaad6(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaaae0 @ 2bfaaae0 ==== 
 * signature: undefined __stdcall FUN_2bfaaae0(void)
 * body: 2bfaaae0-2bfaaae9
 */

void FUN_2bfaaae0(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== thunk_FUN_2bfaaaef @ 2bfaaaea ==== 
 * signature: undefined __stdcall thunk_FUN_2bfaaaef(void)
 * body: 2bfaaaea-2bfaaaee
 * thunk to: FUN_2bfaaaef
 */

void thunk_FUN_2bfaaaef(void)

{
  FUN_2bfa6a2d(&DAT_2bfb19f4,0x2bfb0148);
  return;
}



/* ==== FUN_2bfaaaef @ 2bfaaaef ==== 
 * signature: undefined __stdcall FUN_2bfaaaef(void)
 * body: 2bfaaaef-2bfaaafe
 */

void FUN_2bfaaaef(void)

{
  FUN_2bfa6a2d(&DAT_2bfb19f4,0x2bfb0148);
  return;
}



/* ==== FUN_2bfaaaff @ 2bfaaaff ==== 
 * signature: undefined * * __stdcall FUN_2bfaaaff(void)
 * body: 2bfaaaff-2bfaab04
 */

undefined ** FUN_2bfaaaff(void)

{
  return &PTR_s_CNotSupportedException_2bfb0148;
}



/* ==== FUN_2bfaab05 @ 2bfaab05 ==== 
 * signature: undefined __stdcall FUN_2bfaab05(void)
 * body: 2bfaab05-2bfaab0e
 */

void FUN_2bfaab05(void)

{
  FUN_2bfaab0f();
  FUN_2bfaab8f();
  return;
}



/* ==== FUN_2bfaab0f @ 2bfaab0f ==== 
 * signature: undefined __stdcall FUN_2bfaab0f(void)
 * body: 2bfaab0f-2bfaab70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfaab0f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  CException::CException((CException *)&DAT_2bfb1a98,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfb1aa4 = 0;
  _DAT_2bfb1aa8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfb1a98 = &PTR_FUN_2bfad524;
  _DAT_2bfb1b2c = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaab71 @ 2bfaab71 ==== 
 * signature: undefined __stdcall FUN_2bfaab71(void)
 * body: 2bfaab71-2bfaab7a
 */

void FUN_2bfaab71(void)

{
  FUN_2bfa1959();
  return;
}



/* ==== FUN_2bfaab7b @ 2bfaab7b ==== 
 * signature: undefined __cdecl FUN_2bfaab7b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaab7b-2bfaab84
 */

void __cdecl
FUN_2bfaab7b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaab85 @ 2bfaab85 ==== 
 * signature: undefined __stdcall FUN_2bfaab85(void)
 * body: 2bfaab85-2bfaab8e
 */

void FUN_2bfaab85(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== FUN_2bfaab8f @ 2bfaab8f ==== 
 * signature: undefined __stdcall FUN_2bfaab8f(void)
 * body: 2bfaab8f-2bfaab9c
 */

void FUN_2bfaab8f(void)

{
  FUN_2bfa28f0(FUN_2bfaab9d);
  return;
}



/* ==== FUN_2bfaab9d @ 2bfaab9d ==== 
 * signature: undefined __stdcall FUN_2bfaab9d(void)
 * body: 2bfaab9d-2bfaabc9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfaab9d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  _DAT_2bfb1a98 = &PTR_FUN_2bfad524;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfaabd4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaabca @ 2bfaabca ==== 
 * signature: undefined __cdecl FUN_2bfaabca(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaabca-2bfaabd3
 */

void __cdecl
FUN_2bfaabca(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaabd4 @ 2bfaabd4 ==== 
 * signature: undefined __stdcall FUN_2bfaabd4(void)
 * body: 2bfaabd4-2bfaabdd
 */

void FUN_2bfaabd4(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== _AFX_THREAD_STATE::_AFX_THREAD_STATE @ 2bfaabde ==== 
 * signature: undefined __thiscall _AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 2bfaabde-2bfaac28
 * note: Library Function - Single Match  public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad54c;
  extraout_ECX[0x36] = 0xffffffff;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfad544;
  extraout_ECX[0x41] = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfaac29 @ 2bfaac29 ==== 
 * signature: undefined __cdecl FUN_2bfaac29(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaac29-2bfaac32
 */

void __cdecl
FUN_2bfaac29(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaac33 @ 2bfaac33 ==== 
 * signature: undefined __stdcall FUN_2bfaac33(void)
 * body: 2bfaac33-2bfaac3a
 */

void FUN_2bfaac33(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_THREAD_STATE::`scalar_deleting_destructor' @ 2bfaac3b ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_THREAD_STATE * this, uint param_1)
 * body: 2bfaac3b-2bfaac55
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
_AFX_THREAD_STATE::_scalar_deleting_destructor_(_AFX_THREAD_STATE *this,uint param_1)

{
  ~_AFX_THREAD_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== _AFX_THREAD_STATE::~_AFX_THREAD_STATE @ 2bfaac56 ==== 
 * signature: void __thiscall ~_AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 2bfaac56-2bfaace0
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  int *piVar1;
  HHOOK pHVar2;
  LPVOID pvVar3;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfad544;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar1 = (int *)extraout_ECX[0x34];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x5c))();
    piVar1 = (int *)extraout_ECX[0x34];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(1);
    }
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x34);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x30);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  pvVar3 = *(LPVOID *)(*(int *)(unaff_EBP + -0x10) + 0xc);
  if (pvVar3 != (LPVOID)0x0) {
    FUN_2bfa24a0(pvVar3);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfaaceb();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaace1 @ 2bfaace1 ==== 
 * signature: undefined __cdecl FUN_2bfaace1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaace1-2bfaacea
 */

void __cdecl
FUN_2bfaace1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaaceb @ 2bfaaceb ==== 
 * signature: undefined __stdcall FUN_2bfaaceb(void)
 * body: 2bfaaceb-2bfaacf2
 */

void FUN_2bfaaceb(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== AfxGetThreadState @ 2bfaacf3 ==== 
 * signature: _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
 * body: 2bfaacf3-2bfaad02
 * note: Library Function - Single Match  class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
   
   Library: Visual Studio 1998 Release */

_AFX_THREAD_STATE * AfxGetThreadState(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = (_AFX_THREAD_STATE *)
           FUN_2bfab6cb(&DAT_2bfb1b30,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  return p_Var1;
}



/* ==== FUN_2bfaad03 @ 2bfaad03 ==== 
 * signature: undefined __stdcall FUN_2bfaad03(void)
 * body: 2bfaad03-2bfaad0c
 */

void FUN_2bfaad03(void)

{
  FUN_2bfaad0d();
  FUN_2bfaad0e();
  return;
}



/* ==== FUN_2bfaad0d @ 2bfaad0d ==== 
 * signature: undefined __stdcall FUN_2bfaad0d(void)
 * body: 2bfaad0d-2bfaad0d
 */

void FUN_2bfaad0d(void)

{
  return;
}



/* ==== FUN_2bfaad0e @ 2bfaad0e ==== 
 * signature: undefined __stdcall FUN_2bfaad0e(void)
 * body: 2bfaad0e-2bfaad1b
 */

void FUN_2bfaad0e(void)

{
  FUN_2bfa28f0(FUN_2bfaad1c);
  return;
}



/* ==== FUN_2bfaad1c @ 2bfaad1c ==== 
 * signature: undefined __stdcall FUN_2bfaad1c(void)
 * body: 2bfaad1c-2bfaad3e
 */

void FUN_2bfaad1c(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfaad49();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaad3f @ 2bfaad3f ==== 
 * signature: undefined __cdecl FUN_2bfaad3f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaad3f-2bfaad48
 */

void __cdecl
FUN_2bfaad3f(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaad49 @ 2bfaad49 ==== 
 * signature: undefined __stdcall FUN_2bfaad49(void)
 * body: 2bfaad49-2bfaad52
 */

void FUN_2bfaad49(void)

{
  FUN_2bfab74a((int *)&DAT_2bfb1b30);
  return;
}



/* ==== FUN_2bfaad53 @ 2bfaad53 ==== 
 * signature: undefined4 * __stdcall FUN_2bfaad53(void)
 * body: 2bfaad53-2bfaadbf
 */

undefined4 * FUN_2bfaad53(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad54c;
  extraout_ECX[7] = 0;
  extraout_ECX[8] = 0;
  extraout_ECX[9] = 0;
  extraout_ECX[10] = 0;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *(undefined2 *)(extraout_ECX + 6) = 0;
  *extraout_ECX = &PTR_FUN_2bfad554;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined1 *)(extraout_ECX + 5) = *(undefined1 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = uVar1;
  extraout_ECX[10] = 0x1c;
  extraout_ECX[8] = 0x14;
  extraout_ECX[0xc] = 1;
  return extraout_ECX;
}



/* ==== FUN_2bfaadc0 @ 2bfaadc0 ==== 
 * signature: undefined __stdcall FUN_2bfaadc0(void)
 * body: 2bfaadc0-2bfaadcd
 */

void FUN_2bfaadc0(void)

{
  FUN_2bfaaea9();
  return;
}



/* ==== FUN_2bfaadce @ 2bfaadce ==== 
 * signature: undefined __stdcall FUN_2bfaadce(void)
 * body: 2bfaadce-2bfaaddb
 */

void FUN_2bfaadce(void)

{
  FUN_2bfaae6e();
  return;
}



/* ==== FUN_2bfaaddc @ 2bfaaddc ==== 
 * signature: undefined __cdecl FUN_2bfaaddc(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaaddc-2bfaade5
 */

void __cdecl
FUN_2bfaaddc(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaade6 @ 2bfaade6 ==== 
 * signature: undefined __stdcall FUN_2bfaade6(void)
 * body: 2bfaade6-2bfaaded
 */

void FUN_2bfaade6(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfaadee @ 2bfaadee ==== 
 * signature: undefined4 __stdcall FUN_2bfaadee(void)
 * body: 2bfaadee-2bfaae3f
 */

undefined4 FUN_2bfaadee(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bfaae40();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfaae4e();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfaae66();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfaae40 @ 2bfaae40 ==== 
 * signature: undefined __stdcall FUN_2bfaae40(void)
 * body: 2bfaae40-2bfaae4d
 */

void FUN_2bfaae40(void)

{
  FUN_2bfaaea9();
  return;
}



/* ==== FUN_2bfaae4e @ 2bfaae4e ==== 
 * signature: undefined __stdcall FUN_2bfaae4e(void)
 * body: 2bfaae4e-2bfaae5b
 */

void FUN_2bfaae4e(void)

{
  FUN_2bfaae6e();
  return;
}



/* ==== FUN_2bfaae5c @ 2bfaae5c ==== 
 * signature: undefined __cdecl FUN_2bfaae5c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaae5c-2bfaae65
 */

void __cdecl
FUN_2bfaae5c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaae66 @ 2bfaae66 ==== 
 * signature: undefined __stdcall FUN_2bfaae66(void)
 * body: 2bfaae66-2bfaae6d
 */

void FUN_2bfaae66(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfaae6e @ 2bfaae6e ==== 
 * signature: undefined __stdcall FUN_2bfaae6e(void)
 * body: 2bfaae6e-2bfaae96
 */

void FUN_2bfaae6e(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfaaea1();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaae97 @ 2bfaae97 ==== 
 * signature: undefined __cdecl FUN_2bfaae97(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaae97-2bfaaea0
 */

void __cdecl
FUN_2bfaae97(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaaea1 @ 2bfaaea1 ==== 
 * signature: undefined __stdcall FUN_2bfaaea1(void)
 * body: 2bfaaea1-2bfaaea8
 */

void FUN_2bfaaea1(void)

{
  int unaff_EBP;
  
  FUN_2bfab879(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfaaea9 @ 2bfaaea9 ==== 
 * signature: undefined __stdcall FUN_2bfaaea9(void)
 * body: 2bfaaea9-2bfaaed1
 */

void FUN_2bfaaea9(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfaaedc();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaaed2 @ 2bfaaed2 ==== 
 * signature: undefined __cdecl FUN_2bfaaed2(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaaed2-2bfaaedb
 */

void __cdecl
FUN_2bfaaed2(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaaedc @ 2bfaaedc ==== 
 * signature: undefined __stdcall FUN_2bfaaedc(void)
 * body: 2bfaaedc-2bfaaee3
 */

void FUN_2bfaaedc(void)

{
  int unaff_EBP;
  
  FUN_2bfab74a(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfaaee4 @ 2bfaaee4 ==== 
 * signature: undefined4 * __stdcall FUN_2bfaaee4(void)
 * body: 2bfaaee4-2bfaaf2c
 */

undefined4 * FUN_2bfaaee4(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad54c;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfad55c;
  extraout_ECX[4] = 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfaaf2d @ 2bfaaf2d ==== 
 * signature: undefined __cdecl FUN_2bfaaf2d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaaf2d-2bfaaf36
 */

void __cdecl
FUN_2bfaaf2d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaaf37 @ 2bfaaf37 ==== 
 * signature: undefined __stdcall FUN_2bfaaf37(void)
 * body: 2bfaaf37-2bfaaf3e
 */

void FUN_2bfaaf37(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_OLE_STATE::`scalar_deleting_destructor' @ 2bfaaf3f ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_OLE_STATE * this, uint param_1)
 * body: 2bfaaf3f-2bfaaf59
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_OLE_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_OLE_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall _AFX_OLE_STATE::_scalar_deleting_destructor_(_AFX_OLE_STATE *this,uint param_1)

{
  ~_AFX_OLE_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== _AFX_OLE_STATE::~_AFX_OLE_STATE @ 2bfaaf5a ==== 
 * signature: void __thiscall ~_AFX_OLE_STATE(_AFX_OLE_STATE * this)
 * body: 2bfaaf5a-2bfaaf88
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_OLE_STATE::~_AFX_OLE_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_OLE_STATE::~_AFX_OLE_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_OLE_STATE::~_AFX_OLE_STATE(_AFX_OLE_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfad55c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfaaf93();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfaaf89 @ 2bfaaf89 ==== 
 * signature: undefined __cdecl FUN_2bfaaf89(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaaf89-2bfaaf92
 */

void __cdecl
FUN_2bfaaf89(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaaf93 @ 2bfaaf93 ==== 
 * signature: undefined __stdcall FUN_2bfaaf93(void)
 * body: 2bfaaf93-2bfaaf9a
 */

void FUN_2bfaaf93(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfaaf9b @ 2bfaaf9b ==== 
 * signature: undefined4 * __stdcall FUN_2bfaaf9b(void)
 * body: 2bfaaf9b-2bfaafea
 */

undefined4 * FUN_2bfaaf9b(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad54c;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *extraout_ECX = &PTR_FUN_2bfad564;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[3] = 0x54;
  extraout_ECX[10] = FUN_2bfa6878;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}



/* ==== FUN_2bfaafeb @ 2bfaafeb ==== 
 * signature: undefined __cdecl FUN_2bfaafeb(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfaafeb-2bfaaff4
 */

void __cdecl
FUN_2bfaafeb(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfaaff5 @ 2bfaaff5 ==== 
 * signature: undefined __stdcall FUN_2bfaaff5(void)
 * body: 2bfaaff5-2bfaaffc
 */

void FUN_2bfaaff5(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfaaffd @ 2bfaaffd ==== 
 * signature: void * __thiscall FUN_2bfaaffd(void * this, byte param_1)
 * body: 2bfaaffd-2bfab017
 */

void * __thiscall FUN_2bfaaffd(void *this,byte param_1)

{
  FUN_2bfab018();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_2bfab018 @ 2bfab018 ==== 
 * signature: undefined __stdcall FUN_2bfab018(void)
 * body: 2bfab018-2bfab11c
 */

void FUN_2bfab018(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad564;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = extraout_ECX[5];
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_2bfab11d();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab128();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_2bfab130();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab13b();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_2bfab143();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab14e();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_2bfab156();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab161();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 9;
    FUN_2bfab169();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab174();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfab186();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfab11d @ 2bfab11d ==== 
 * signature: undefined __stdcall FUN_2bfab11d(void)
 * body: 2bfab11d-2bfab127
 */

void FUN_2bfab11d(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab128 @ 2bfab128 ==== 
 * signature: undefined __stdcall FUN_2bfab128(void)
 * body: 2bfab128-2bfab12f
 */

void FUN_2bfab128(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab130 @ 2bfab130 ==== 
 * signature: undefined __stdcall FUN_2bfab130(void)
 * body: 2bfab130-2bfab13a
 */

void FUN_2bfab130(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab13b @ 2bfab13b ==== 
 * signature: undefined __stdcall FUN_2bfab13b(void)
 * body: 2bfab13b-2bfab142
 */

void FUN_2bfab13b(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab143 @ 2bfab143 ==== 
 * signature: undefined __stdcall FUN_2bfab143(void)
 * body: 2bfab143-2bfab14d
 */

void FUN_2bfab143(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab14e @ 2bfab14e ==== 
 * signature: undefined __stdcall FUN_2bfab14e(void)
 * body: 2bfab14e-2bfab155
 */

void FUN_2bfab14e(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab156 @ 2bfab156 ==== 
 * signature: undefined __stdcall FUN_2bfab156(void)
 * body: 2bfab156-2bfab160
 */

void FUN_2bfab156(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab161 @ 2bfab161 ==== 
 * signature: undefined __stdcall FUN_2bfab161(void)
 * body: 2bfab161-2bfab168
 */

void FUN_2bfab161(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab169 @ 2bfab169 ==== 
 * signature: undefined __stdcall FUN_2bfab169(void)
 * body: 2bfab169-2bfab173
 */

void FUN_2bfab169(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab174 @ 2bfab174 ==== 
 * signature: undefined __stdcall FUN_2bfab174(void)
 * body: 2bfab174-2bfab17b
 */

void FUN_2bfab174(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfab17c @ 2bfab17c ==== 
 * signature: undefined __cdecl FUN_2bfab17c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfab17c-2bfab185
 */

void __cdecl
FUN_2bfab17c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfab186 @ 2bfab186 ==== 
 * signature: undefined __stdcall FUN_2bfab186(void)
 * body: 2bfab186-2bfab18d
 */

void FUN_2bfab186(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_2bfab18e @ 2bfab18e ==== 
 * signature: undefined __stdcall FUN_2bfab18e(void)
 * body: 2bfab18e-2bfab197
 */

void FUN_2bfab18e(void)

{
  FUN_2bfab198();
  FUN_2bfab199();
  return;
}



/* ==== FUN_2bfab198 @ 2bfab198 ==== 
 * signature: undefined __stdcall FUN_2bfab198(void)
 * body: 2bfab198-2bfab198
 */

void FUN_2bfab198(void)

{
  return;
}



/* ==== FUN_2bfab199 @ 2bfab199 ==== 
 * signature: undefined __stdcall FUN_2bfab199(void)
 * body: 2bfab199-2bfab1a6
 */

void FUN_2bfab199(void)

{
  FUN_2bfa28f0(FUN_2bfab1a7);
  return;
}



/* ==== FUN_2bfab1a7 @ 2bfab1a7 ==== 
 * signature: undefined __stdcall FUN_2bfab1a7(void)
 * body: 2bfab1a7-2bfab1c9
 */

void FUN_2bfab1a7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfab1d4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfab1ca @ 2bfab1ca ==== 
 * signature: undefined __cdecl FUN_2bfab1ca(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfab1ca-2bfab1d3
 */

void __cdecl
FUN_2bfab1ca(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfab1d4 @ 2bfab1d4 ==== 
 * signature: undefined __stdcall FUN_2bfab1d4(void)
 * body: 2bfab1d4-2bfab1dd
 */

void FUN_2bfab1d4(void)

{
  FUN_2bfab879((int *)&DAT_2bfb1b34);
  return;
}



/* ==== FUN_2bfab1de @ 2bfab1de ==== 
 * signature: undefined __stdcall FUN_2bfab1de(void)
 * body: 2bfab1de-2bfab1ed
 */

void FUN_2bfab1de(void)

{
  FUN_2bfab770();
  return;
}



/* ==== FUN_2bfab1ee @ 2bfab1ee ==== 
 * signature: undefined __stdcall FUN_2bfab1ee(void)
 * body: 2bfab1ee-2bfab22b
 */

void FUN_2bfab1ee(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bfab22c();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfab23a();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfab252();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfab22c @ 2bfab22c ==== 
 * signature: undefined __stdcall FUN_2bfab22c(void)
 * body: 2bfab22c-2bfab239
 */

void FUN_2bfab22c(void)

{
  FUN_2bfaaea9();
  return;
}



/* ==== FUN_2bfab23a @ 2bfab23a ==== 
 * signature: undefined __stdcall FUN_2bfab23a(void)
 * body: 2bfab23a-2bfab247
 */

void FUN_2bfab23a(void)

{
  FUN_2bfaae6e();
  return;
}



/* ==== FUN_2bfab248 @ 2bfab248 ==== 
 * signature: undefined __cdecl FUN_2bfab248(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfab248-2bfab251
 */

void __cdecl
FUN_2bfab248(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfab252 @ 2bfab252 ==== 
 * signature: undefined __stdcall FUN_2bfab252(void)
 * body: 2bfab252-2bfab259
 */

void FUN_2bfab252(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfab25a @ 2bfab25a ==== 
 * signature: undefined4 __stdcall FUN_2bfab25a(void)
 * body: 2bfab25a-2bfab296
 */

undefined4 FUN_2bfab25a(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfab2a1();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfab297 @ 2bfab297 ==== 
 * signature: undefined __cdecl FUN_2bfab297(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfab297-2bfab2a0
 */

void __cdecl
FUN_2bfab297(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfab2a1 @ 2bfab2a1 ==== 
 * signature: undefined __stdcall FUN_2bfab2a1(void)
 * body: 2bfab2a1-2bfab2a8
 */

void FUN_2bfab2a1(void)

{
  FUN_2bfab1ee();
  return;
}



/* ==== FUN_2bfab2a9 @ 2bfab2a9 ==== 
 * signature: undefined __stdcall FUN_2bfab2a9(void)
 * body: 2bfab2a9-2bfab2c4
 */

void FUN_2bfab2a9(void)

{
  int iVar1;
  
  iVar1 = FUN_2bfab6cb(&DAT_2bfb1b30,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_2bfab1de();
    return;
  }
  return;
}



/* ==== FUN_2bfab2c5 @ 2bfab2c5 ==== 
 * signature: undefined __stdcall FUN_2bfab2c5(void)
 * body: 2bfab2c5-2bfab2da
 */

void FUN_2bfab2c5(void)

{
  FUN_2bfab2a9();
  FUN_2bfab770();
  return;
}



/* ==== AfxGetModuleThreadState @ 2bfab2db ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 2bfab2db-2bfab2f0
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_2bfab2a9();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)FUN_2bfab6cb((void *)(iVar1 + 0x1038),CreateObject);
  return pAVar2;
}



/* ==== FUN_2bfab2f1 @ 2bfab2f1 ==== 
 * signature: undefined __thiscall FUN_2bfab2f1(void * this, int param_1)
 * body: 2bfab2f1-2bfab303
 */

void __thiscall FUN_2bfab2f1(void *this,int param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + param_1) = *(undefined4 *)this;
  *(int *)this = param_1;
  return;
}



/* ==== CNoTrackObject::operator_new @ 2bfab304 ==== 
 * signature: void * __stdcall operator_new(uint param_1)
 * body: 2bfab304-2bfab321
 * note: Library Function - Single Match  public: static void * __stdcall CNoTrackObject::operator new(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void * __stdcall CNoTrackObject::operator new(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * CNoTrackObject::operator_new(uint param_1)

{
  HLOCAL pvVar1;
  
  pvVar1 = LocalAlloc(0x40,param_1);
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_2bfa6562();
  }
  return pvVar1;
}



/* ==== CNoTrackObject::operator_delete @ 2bfab322 ==== 
 * signature: void __stdcall operator_delete(void * param_1)
 * body: 2bfab322-2bfab333
 * note: Library Function - Single Match  public: static void __stdcall CNoTrackObject::operator delete(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CNoTrackObject::operator delete(void *)
   
   Library: Visual Studio 1998 Release */

void CNoTrackObject::operator_delete(void *param_1)

{
  if (param_1 != (void *)0x0) {
    LocalFree(param_1);
  }
  return;
}



/* ==== FUN_2bfab334 @ 2bfab334 ==== 
 * signature: DWORD * __thiscall FUN_2bfab334(void * this, int param_1)
 * body: 2bfab334-2bfab385
 */

DWORD * __thiscall FUN_2bfab334(void *this,int param_1)

{
  DWORD DVar1;
  
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x1c) = 4;
  *(undefined4 *)((int)this + 0xc) = 1;
  if (param_1 == 0) {
    *(undefined4 *)this = 0xffffffff;
  }
  else {
    DVar1 = TlsAlloc();
    *(DWORD *)this = DVar1;
    if (DVar1 == 0xffffffff) {
      FUN_2bfa6562();
    }
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return this;
}



/* ==== FUN_2bfab386 @ 2bfab386 ==== 
 * signature: int __fastcall FUN_2bfab386(int param_1)
 * body: 2bfab386-2bfab48a
 */

int __fastcall FUN_2bfab386(int param_1)

{
  byte *pbVar1;
  HGLOBAL pvVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  if ((iVar4 <= iVar5) || ((*(byte *)(*(int *)(param_1 + 0x14) + iVar5 * 8) & 1) != 0)) {
    iVar5 = 1;
    if (1 < iVar4) {
      pbVar1 = *(byte **)(param_1 + 0x14);
      do {
        pbVar1 = pbVar1 + 8;
        if ((*pbVar1 & 1) == 0) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
      if (iVar5 < iVar4) goto LAB_2bfab462;
    }
    iVar4 = iVar4 + 0x20;
    if (*(LPCVOID *)(param_1 + 0x14) == (LPCVOID)0x0) {
      pvVar2 = GlobalAlloc(0x2002,iVar4 * 8);
    }
    else {
      pvVar2 = GlobalHandle(*(LPCVOID *)(param_1 + 0x14));
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalReAlloc(pvVar2,iVar4 * 8,0x2002);
    }
    if (pvVar2 == (HGLOBAL)0x0) {
      hMem = GlobalHandle(*(LPCVOID *)(param_1 + 0x14));
      GlobalLock(hMem);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
      FUN_2bfa6562();
    }
    pvVar3 = GlobalLock(pvVar2);
    _memset((void *)((int)pvVar3 + *(int *)(param_1 + 8) * 8),0,(iVar4 - *(int *)(param_1 + 8)) * 8)
    ;
    *(int *)(param_1 + 8) = iVar4;
    *(LPVOID *)(param_1 + 0x14) = pvVar3;
  }
LAB_2bfab462:
  if (*(int *)(param_1 + 0x10) <= iVar5) {
    *(int *)(param_1 + 0x10) = iVar5 + 1;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x14) + iVar5 * 8);
  *pbVar1 = *pbVar1 | 1;
  *(int *)(param_1 + 0xc) = iVar5 + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return iVar5;
}



/* ==== FUN_2bfab48b @ 2bfab48b ==== 
 * signature: undefined __thiscall FUN_2bfab48b(void * this, int param_1)
 * body: 2bfab48b-2bfab4e4
 */

void __thiscall FUN_2bfab48b(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  for (iVar2 = *(int *)((int)this + 0x18); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (param_1 < *(int *)(iVar2 + 8)) {
      puVar3 = *(undefined4 **)(*(int *)(iVar2 + 0xc) + param_1 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(*(int *)(iVar2 + 0xc) + param_1 * 4) = 0;
    }
  }
  pbVar1 = (byte *)(*(int *)((int)this + 0x14) + param_1 * 8);
  *pbVar1 = *pbVar1 & 0xfe;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}



/* ==== FUN_2bfab4e5 @ 2bfab4e5 ==== 
 * signature: undefined4 __thiscall FUN_2bfab4e5(void * this, int param_1)
 * body: 2bfab4e5-2bfab52a
 */

undefined4 __thiscall FUN_2bfab4e5(void *this,int param_1)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  if (*(DWORD *)this == 0xffffffff) {
    pvVar1 = *(LPVOID *)((int)this + 4);
  }
  else {
    pvVar1 = TlsGetValue(*(DWORD *)this);
  }
  if ((pvVar1 == (LPVOID)0x0) || (*(int *)((int)pvVar1 + 8) <= param_1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + param_1 * 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return uVar2;
}



/* ==== FUN_2bfab52b @ 2bfab52b ==== 
 * signature: undefined __stdcall FUN_2bfab52b(void)
 * body: 2bfab52b-2bfab5a8;2bfab5b1-2bfab5e4;2bfab5f8-2bfab67b
 */

void FUN_2bfab52b(void)

{
  DWORD *pDVar1;
  undefined4 *lpTlsValue;
  HLOCAL pvVar2;
  DWORD *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  EnterCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
  if (*extraout_ECX == 0xffffffff) {
    lpTlsValue = (undefined4 *)extraout_ECX[1];
  }
  else {
    lpTlsValue = TlsGetValue(*extraout_ECX);
  }
  if ((lpTlsValue == (undefined4 *)0x0) || ((int)lpTlsValue[2] <= *(int *)(unaff_EBP + 8))) {
    if (*(int *)(unaff_EBP + 0xc) == 0) goto LAB_2bfab660;
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = CNoTrackObject::operator_new(0x10);
      *(undefined4 **)(unaff_EBP + -0x10) = lpTlsValue;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      if (lpTlsValue == (undefined4 *)0x0) {
        lpTlsValue = (undefined4 *)0x0;
      }
      else {
        *lpTlsValue = &PTR_FUN_2bfad54c;
        *(undefined1 *)(unaff_EBP + -4) = 1;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        *lpTlsValue = &PTR_FUN_2bfad574;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      lpTlsValue[2] = 0;
      lpTlsValue[3] = 0;
      FUN_2bfab2f1(extraout_ECX + 6,(int)lpTlsValue);
    }
    pDVar1 = extraout_ECX + 4;
    if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
      pvVar2 = LocalAlloc(0,*pDVar1 << 2);
    }
    else {
      pvVar2 = LocalReAlloc((HLOCAL)lpTlsValue[3],*pDVar1 << 2,2);
    }
    lpTlsValue[3] = pvVar2;
    if (lpTlsValue[3] == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
      FUN_2bfa6562();
    }
    _memset((void *)(lpTlsValue[2] * 4 + lpTlsValue[3]),0,(*pDVar1 - lpTlsValue[2]) * 4);
    lpTlsValue[2] = *pDVar1;
    if (*extraout_ECX == 0xffffffff) {
      extraout_ECX[1] = (DWORD)lpTlsValue;
    }
    else {
      TlsSetValue(*extraout_ECX,lpTlsValue);
    }
  }
  *(undefined4 *)(lpTlsValue[3] + *(int *)(unaff_EBP + 8) * 4) = *(undefined4 *)(unaff_EBP + 0xc);
LAB_2bfab660:
  LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfab5a9 @ 2bfab5a9 ==== 
 * signature: undefined __stdcall FUN_2bfab5a9(void)
 * body: 2bfab5a9-2bfab5b0
 */

void FUN_2bfab5a9(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfab5e5 @ 2bfab5e5 ==== 
 * signature: undefined __cdecl FUN_2bfab5e5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfab5e5-2bfab5ee
 */

void __cdecl
FUN_2bfab5e5(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfab5ef @ 2bfab5ef ==== 
 * signature: undefined __stdcall FUN_2bfab5ef(void)
 * body: 2bfab5ef-2bfab5f7
 */

void FUN_2bfab5ef(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfab67c @ 2bfab67c ==== 
 * signature: undefined4 __stdcall FUN_2bfab67c(void)
 * body: 2bfab67c-2bfab6b8
 */

undefined4 FUN_2bfab67c(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfab6c3();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfab6b9 @ 2bfab6b9 ==== 
 * signature: undefined __cdecl FUN_2bfab6b9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfab6b9-2bfab6c2
 */

void __cdecl
FUN_2bfab6b9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfab6c3 @ 2bfab6c3 ==== 
 * signature: undefined __stdcall FUN_2bfab6c3(void)
 * body: 2bfab6c3-2bfab6ca
 */

void FUN_2bfab6c3(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfab6cb @ 2bfab6cb ==== 
 * signature: int __thiscall FUN_2bfab6cb(void * this, undefined * param_1)
 * body: 2bfab6cb-2bfab749
 */

/* WARNING: Removing unreachable block (ram,0x2bfab6fd) */

int __thiscall FUN_2bfab6cb(void *this,undefined *param_1)

{
  DWORD dwErrCode;
  int iVar1;
  
  dwErrCode = GetLastError();
  if (*(int *)this == 0) {
    if (DAT_2bfb1b7c == (DWORD *)0x0) {
      DAT_2bfb1b7c = FUN_2bfab334(&DAT_2bfb1b80,1);
    }
    iVar1 = FUN_2bfab386((int)DAT_2bfb1b7c);
    *(int *)this = iVar1;
  }
  iVar1 = FUN_2bfab4e5(DAT_2bfb1b7c,*(int *)this);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_2bfab52b();
  }
  SetLastError(dwErrCode);
  return iVar1;
}



/* ==== FUN_2bfab74a @ 2bfab74a ==== 
 * signature: undefined __fastcall FUN_2bfab74a(int * param_1)
 * body: 2bfab74a-2bfab76f
 */

void __fastcall FUN_2bfab74a(int *param_1)

{
  if ((*param_1 != 0) && (DAT_2bfb1b7c != (void *)0x0)) {
    FUN_2bfab48b(DAT_2bfb1b7c,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_2bfab770 @ 2bfab770 ==== 
 * signature: undefined4 __stdcall FUN_2bfab770(void)
 * body: 2bfab770-2bfab850
 */

/* WARNING: Removing unreachable block (ram,0x2bfab7c5) */

undefined4 FUN_2bfab770(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  
  FUN_2bfa2840();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe4;
  DVar1 = GetLastError();
  bVar4 = DAT_2bfb1bb8 == (DWORD *)0x0;
  *(DWORD *)(unaff_EBP + -0x18) = DVar1;
  if (bVar4) {
    DVar1 = GetVersion();
    if (((DVar1 & 0x80000000) == 0) || (iVar2 = 1, 3 < (byte)DVar1)) {
      iVar2 = 0;
    }
    DAT_2bfb1bb8 = FUN_2bfab334(&DAT_2bfb1b40,iVar2);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_2bfb1bb8 + 8));
  if (*extraout_ECX == 0) {
    iVar2 = FUN_2bfab386((int)DAT_2bfb1bb8);
    *extraout_ECX = iVar2;
  }
  iVar2 = FUN_2bfab4e5(DAT_2bfb1bb8,*extraout_ECX);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    uVar3 = (**(code **)(unaff_EBP + 8))();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    FUN_2bfab52b();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_2bfb1bb8 + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  SetLastError(*(DWORD *)(unaff_EBP + -0x18));
  uVar3 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bfab851 @ 2bfab851 ==== 
 * signature: undefined4 __stdcall FUN_2bfab851(void)
 * body: 2bfab851-2bfab86e
 */

undefined4 FUN_2bfab851(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_2bfb1bb8 + 0x20));
  __CxxThrowException_8(0,0);
  return 0x2bfab82b;
}



/* ==== FUN_2bfab86f @ 2bfab86f ==== 
 * signature: undefined __cdecl FUN_2bfab86f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfab86f-2bfab878
 */

void __cdecl
FUN_2bfab86f(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfab879 @ 2bfab879 ==== 
 * signature: undefined __fastcall FUN_2bfab879(int * param_1)
 * body: 2bfab879-2bfab89e
 */

void __fastcall FUN_2bfab879(int *param_1)

{
  if ((*param_1 != 0) && (DAT_2bfb1bb8 != (void *)0x0)) {
    FUN_2bfab48b(DAT_2bfb1bb8,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== thunk_FUN_2bfab8a4 @ 2bfab89f ==== 
 * signature: undefined __stdcall thunk_FUN_2bfab8a4(void)
 * body: 2bfab89f-2bfab8a3
 * thunk to: FUN_2bfab8a4
 */

void thunk_FUN_2bfab8a4(void)

{
  FUN_2bfa6a2d(&DAT_2bfb1bbc,0x2bfb03b0);
  return;
}



/* ==== FUN_2bfab8a4 @ 2bfab8a4 ==== 
 * signature: undefined __stdcall FUN_2bfab8a4(void)
 * body: 2bfab8a4-2bfab8b3
 */

void FUN_2bfab8a4(void)

{
  FUN_2bfa6a2d(&DAT_2bfb1bbc,0x2bfb03b0);
  return;
}



/* ==== FUN_2bfab8b4 @ 2bfab8b4 ==== 
 * signature: undefined * * __stdcall FUN_2bfab8b4(void)
 * body: 2bfab8b4-2bfab8b9
 */

undefined ** FUN_2bfab8b4(void)

{
  return &PTR_s_CMapPtrToPtr_2bfb03b0;
}



/* ==== FUN_2bfab8ba @ 2bfab8ba ==== 
 * signature: int __stdcall FUN_2bfab8ba(void)
 * body: 2bfab8ba-2bfab930
 */

int FUN_2bfab8ba(void)

{
  DWORD DVar1;
  
  if (DAT_2bfb1d78 == 0) {
    DAT_2bfb1d78 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_2bfb1d98 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_2bfb1d98 = 0;
    }
    if (DAT_2bfb1d98 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bc0);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d60);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bd8);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
      DAT_2bfb1d58 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
      if (DAT_2bfb1d58 == (HANDLE)0x0) {
        return 0;
      }
    }
  }
  return DAT_2bfb1d78;
}



/* ==== FUN_2bfab931 @ 2bfab931 ==== 
 * signature: undefined __stdcall FUN_2bfab931(int param_1)
 * body: 2bfab931-2bfaba49
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfab931(int param_1)

{
  int *piVar1;
  DWORD DVar2;
  
  if (DAT_2bfb1d78 == 0) {
    FUN_2bfab8ba();
  }
  if (DAT_2bfb1d98 == 0) {
    if (param_1 == -1) {
      DVar2 = GetCurrentThreadId();
      if (DVar2 == DAT_2bfb1d9c) {
        _DAT_2bfb1d5c = _DAT_2bfb1d5c + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
        WaitForSingleObject(DAT_2bfb1d58,0xffffffff);
        _DAT_2bfb1d5c = _DAT_2bfb1d5c + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
        DAT_2bfb1d9c = GetCurrentThreadId();
      }
    }
    else {
      DVar2 = GetCurrentThreadId();
      if (DVar2 != DAT_2bfb1d9c) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bc0);
        DAT_2bfb1da0 = DAT_2bfb1da0 + 1;
        if (DAT_2bfb1da0 == 1) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
          WaitForSingleObject(DAT_2bfb1d58,0xffffffff);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bc0);
      }
      piVar1 = (int *)(&DAT_2bfb1da8 + param_1 * 4);
      if (*piVar1 == 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d60);
        if (*piVar1 == 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfb1bf0 + param_1 * 0x18));
          *piVar1 = *piVar1 + 1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d60);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfb1bf0 + param_1 * 0x18));
    }
  }
  return;
}



/* ==== FUN_2bfaba4a @ 2bfaba4a ==== 
 * signature: undefined __stdcall FUN_2bfaba4a(int param_1)
 * body: 2bfaba4a-2bfabad6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfaba4a(int param_1)

{
  DWORD DVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_2bfb1d98 == 0) {
    if (param_1 == -1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bd8);
      _DAT_2bfb1d5c = _DAT_2bfb1d5c + -1;
      if (_DAT_2bfb1d5c == 0) {
        DAT_2bfb1d9c = 0;
        SetEvent(DAT_2bfb1d58);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bfb1bd8;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfb1bf0 + param_1 * 0x18));
      DVar1 = GetCurrentThreadId();
      if (DVar1 == DAT_2bfb1d9c) {
        return;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bc0);
      DAT_2bfb1da0 = DAT_2bfb1da0 + -1;
      if (DAT_2bfb1da0 == 0) {
        SetEvent(DAT_2bfb1d58);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bfb1bc0;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



/* ==== CWnd::CreateObject @ 2bfabad7 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 2bfabad7-2bfabb20
 * note: Library Function - Single Match  public: static class CObject * __stdcall CWnd::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CWnd::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CWnd::CreateObject(void)

{
  CWnd *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  this = (CWnd *)FUN_2bfa6894(0x3c);
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CWnd *)0x0) {
    pCVar1 = (CObject *)CWnd(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bfabb21 @ 2bfabb21 ==== 
 * signature: undefined __cdecl FUN_2bfabb21(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfabb21-2bfabb2a
 */

void __cdecl
FUN_2bfabb21(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfabb2b @ 2bfabb2b ==== 
 * signature: undefined __stdcall FUN_2bfabb2b(void)
 * body: 2bfabb2b-2bfabb33
 */

void FUN_2bfabb2b(void)

{
  int unaff_EBP;
  
  FUN_2bfa1d3e(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bfabb39 @ 2bfabb34 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfabb39(void)
 * body: 2bfabb34-2bfabb38
 * thunk to: FUN_2bfabb39
 */

void thunk_FUN_2bfabb39(void)

{
  FUN_2bfa6a2d(&DAT_2bfb1e68,0x2bfb03f0);
  return;
}



/* ==== FUN_2bfabb39 @ 2bfabb39 ==== 
 * signature: undefined __stdcall FUN_2bfabb39(void)
 * body: 2bfabb39-2bfabb48
 */

void FUN_2bfabb39(void)

{
  FUN_2bfa6a2d(&DAT_2bfb1e68,0x2bfb03f0);
  return;
}



/* ==== FUN_2bfabb49 @ 2bfabb49 ==== 
 * signature: undefined * * __stdcall FUN_2bfabb49(void)
 * body: 2bfabb49-2bfabb4e
 */

undefined ** FUN_2bfabb49(void)

{
  return &PTR_DAT_2bfb03f0;
}



/* ==== FUN_2bfabb4f @ 2bfabb4f ==== 
 * signature: undefined __stdcall FUN_2bfabb4f(void)
 * body: 2bfabb4f-2bfabb58
 */

void FUN_2bfabb4f(void)

{
  FUN_2bfabb59();
  FUN_2bfabb63();
  return;
}



/* ==== FUN_2bfabb59 @ 2bfabb59 ==== 
 * signature: undefined __stdcall FUN_2bfabb59(void)
 * body: 2bfabb59-2bfabb62
 */

void FUN_2bfabb59(void)

{
  FUN_2bfabbd0(0x2bfb36f8);
  return;
}



/* ==== FUN_2bfabb63 @ 2bfabb63 ==== 
 * signature: undefined __stdcall FUN_2bfabb63(void)
 * body: 2bfabb63-2bfabb70
 */

void FUN_2bfabb63(void)

{
  FUN_2bfa28f0(FUN_2bfabb71);
  return;
}



/* ==== FUN_2bfabb71 @ 2bfabb71 ==== 
 * signature: undefined __stdcall FUN_2bfabb71(void)
 * body: 2bfabb71-2bfabb7a
 */

void FUN_2bfabb71(void)

{
  FUN_2bfac433(0x2bfb36f8);
  return;
}



/* ==== FUN_2bfabb7b @ 2bfabb7b ==== 
 * signature: undefined __stdcall FUN_2bfabb7b(void)
 * body: 2bfabb7b-2bfabbaa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfabb7b(void)

{
  if (DAT_2bfb3770 != 0) {
    _DAT_2bfb36f8 = GetSystemMetrics(2);
    _DAT_2bfb36f8 = _DAT_2bfb36f8 + 1;
    _DAT_2bfb36fc = GetSystemMetrics(3);
    _DAT_2bfb3780 = 1;
    _DAT_2bfb36fc = _DAT_2bfb36fc + 1;
  }
  return;
}



/* ==== FUN_2bfabbab @ 2bfabbab ==== 
 * signature: undefined __stdcall FUN_2bfabbab(void)
 * body: 2bfabbab-2bfabbcf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfabbab(void)

{
  _DAT_2bfb36f8 = GetSystemMetrics(2);
  _DAT_2bfb36fc = GetSystemMetrics(3);
  _DAT_2bfb3780 = 0;
  return;
}



/* ==== FUN_2bfabbd0 @ 2bfabbd0 ==== 
 * signature: int __fastcall FUN_2bfabbd0(int param_1)
 * body: 2bfabbd0-2bfabcc1
 */

int __fastcall FUN_2bfabbd0(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  HBRUSH pHVar3;
  HCURSOR pHVar4;
  int iVar5;
  
  DVar2 = GetVersion();
  *(DWORD *)(param_1 + 0x70) = (DVar2 & 0xff) * 0x100 + (DVar2 >> 8 & 0xff);
  *(int *)(param_1 + 0x74) = -((int)DVar2 >> 0x1f);
  uVar1 = (uint)(3 < (byte)DVar2);
  *(uint *)(param_1 + 0x78) = uVar1;
  *(uint *)(param_1 + 0x7c) = 1 - uVar1;
  *(uint *)(param_1 + 0x80) = uVar1;
  if ((-((int)DVar2 >> 0x1f) == 0) || (uVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x84) = 1;
  }
  *(uint *)(param_1 + 0x88) = 0;
  if (uVar1 != 0) {
    DVar2 = GetProcessVersion(0);
    *(uint *)(param_1 + 0x88) = (uint)(0x3ffff < DVar2);
  }
  FUN_2bfa951c(param_1);
  pHVar3 = CreateSolidBrush(0xc0c0c0);
  *(HBRUSH *)(param_1 + 0x20) = pHVar3;
  pHVar3 = CreateSolidBrush(0x808080);
  *(HBRUSH *)(param_1 + 0x24) = pHVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_2bfa945f(param_1);
  pHVar4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  *(HCURSOR *)(param_1 + 0x58) = pHVar4;
  pHVar4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  *(HCURSOR *)(param_1 + 0x5c) = pHVar4;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar5 = 2 - (uint)(*(int *)(param_1 + 0x78) == 0);
  *(int *)(param_1 + 0x10) = iVar5;
  *(int *)(param_1 + 0x14) = iVar5;
  return param_1;
}



/* ==== thunk_FUN_2bfabcc7 @ 2bfabcc2 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfabcc7(void)
 * body: 2bfabcc2-2bfabcc6
 * thunk to: FUN_2bfabcc7
 */

void thunk_FUN_2bfabcc7(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3784,0x2bfb04c0);
  return;
}



/* ==== FUN_2bfabcc7 @ 2bfabcc7 ==== 
 * signature: undefined __stdcall FUN_2bfabcc7(void)
 * body: 2bfabcc7-2bfabcd6
 */

void FUN_2bfabcc7(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3784,0x2bfb04c0);
  return;
}



/* ==== thunk_FUN_2bfabcdc @ 2bfabcd7 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfabcdc(void)
 * body: 2bfabcd7-2bfabcdb
 * thunk to: FUN_2bfabcdc
 */

void thunk_FUN_2bfabcdc(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3788,0x2bfb0500);
  return;
}



/* ==== FUN_2bfabcdc @ 2bfabcdc ==== 
 * signature: undefined __stdcall FUN_2bfabcdc(void)
 * body: 2bfabcdc-2bfabceb
 */

void FUN_2bfabcdc(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3788,0x2bfb0500);
  return;
}



/* ==== FUN_2bfabcec @ 2bfabcec ==== 
 * signature: undefined __stdcall FUN_2bfabcec(void)
 * body: 2bfabcec-2bfabdcb
 */

void FUN_2bfabcec(void)

{
  byte bVar1;
  ushort uVar2;
  LONG LVar3;
  undefined1 *puVar4;
  int iVar5;
  int nWidth;
  int nHeight;
  undefined1 local_8c [128];
  byte *local_c;
  int local_8;
  
  LVar3 = GetMenuCheckMarkDimensions();
  nWidth = (int)(short)LVar3;
  nHeight = (int)(short)((uint)LVar3 >> 0x10);
  if (0x20 < nWidth) {
    nWidth = 0x20;
  }
  iVar5 = nWidth + 0xf >> 4;
  local_8 = ((nWidth + -4) / 2 + iVar5 * 0x10) - nWidth;
  if (0xc < local_8) {
    local_8 = 0xc;
  }
  if (0x20 < nHeight) {
    nHeight = 0x20;
  }
  _memset(local_8c,0xff,0x80);
  bVar1 = (byte)local_8;
  local_c = &DAT_2bfada70;
  local_8 = 5;
  puVar4 = local_8c + (nHeight + -6 >> 1) * iVar5 * 2;
  do {
    uVar2 = ~((ushort)*local_c << (bVar1 & 0x1f));
    local_c = local_c + 1;
    *puVar4 = (char)(uVar2 >> 8);
    puVar4[1] = (char)uVar2;
    local_8 = local_8 + -1;
    puVar4 = puVar4 + iVar5 * 2;
  } while (local_8 != 0);
  DAT_2bfb3764 = CreateBitmap(nWidth,nHeight,1,1,local_8c);
  if (DAT_2bfb3764 == (HBITMAP)0x0) {
    DAT_2bfb3764 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7fe3);
  }
  return;
}



/* ==== thunk_FUN_2bfabdd1 @ 2bfabdcc ==== 
 * signature: undefined __stdcall thunk_FUN_2bfabdd1(void)
 * body: 2bfabdcc-2bfabdd0
 * thunk to: FUN_2bfabdd1
 */

void thunk_FUN_2bfabdd1(void)

{
  FUN_2bfa6a2d(&DAT_2bfb378c,0x2bfb0530);
  return;
}



/* ==== FUN_2bfabdd1 @ 2bfabdd1 ==== 
 * signature: undefined __stdcall FUN_2bfabdd1(void)
 * body: 2bfabdd1-2bfabde0
 */

void FUN_2bfabdd1(void)

{
  FUN_2bfa6a2d(&DAT_2bfb378c,0x2bfb0530);
  return;
}



/* ==== FUN_2bfabde1 @ 2bfabde1 ==== 
 * signature: undefined * * __stdcall FUN_2bfabde1(void)
 * body: 2bfabde1-2bfabde6
 */

undefined ** FUN_2bfabde1(void)

{
  return &PTR_s_CCmdTarget_2bfb0530;
}



/* ==== thunk_FUN_2bfabdec @ 2bfabde7 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfabdec(void)
 * body: 2bfabde7-2bfabdeb
 * thunk to: FUN_2bfabdec
 */

void thunk_FUN_2bfabdec(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3790,0x2bfb0550);
  return;
}



/* ==== FUN_2bfabdec @ 2bfabdec ==== 
 * signature: undefined __stdcall FUN_2bfabdec(void)
 * body: 2bfabdec-2bfabdfb
 */

void FUN_2bfabdec(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3790,0x2bfb0550);
  return;
}



/* ==== FID_conflict:_AFX_WIN_STATE @ 2bfabdfc ==== 
 * signature: undefined4 * __stdcall FID_conflict:_AFX_WIN_STATE(void)
 * body: 2bfabdfc-2bfabe39
 * note: Library Function - Multiple Matches With Different Base Names  public: __thiscall _AFX_OLE_STATE::_AFX_OLE_STATE(void)  public: __thiscall _AFX_WIN_STATE::_AFX_WIN_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall _AFX_OLE_STATE::_AFX_OLE_STATE(void)
    public: __thiscall _AFX_WIN_STATE::_AFX_WIN_STATE(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * FID_conflict__AFX_WIN_STATE(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad54c;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfadc84;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfabe3a @ 2bfabe3a ==== 
 * signature: undefined __cdecl FUN_2bfabe3a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfabe3a-2bfabe43
 */

void __cdecl
FUN_2bfabe3a(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfabe44 @ 2bfabe44 ==== 
 * signature: undefined __stdcall FUN_2bfabe44(void)
 * body: 2bfabe44-2bfabe4b
 */

void FUN_2bfabe44(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_WIN_STATE::`scalar_deleting_destructor' @ 2bfabe4c ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_WIN_STATE * this, uint param_1)
 * body: 2bfabe4c-2bfabe66
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_WIN_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_WIN_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall _AFX_WIN_STATE::_scalar_deleting_destructor_(_AFX_WIN_STATE *this,uint param_1)

{
  ~_AFX_WIN_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== thunk_FUN_2bfabe6c @ 2bfabe67 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfabe6c(void)
 * body: 2bfabe67-2bfabe6b
 * thunk to: FUN_2bfabe6c
 */

void thunk_FUN_2bfabe6c(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3794,0x2bfb0580);
  return;
}



/* ==== FUN_2bfabe6c @ 2bfabe6c ==== 
 * signature: undefined __stdcall FUN_2bfabe6c(void)
 * body: 2bfabe6c-2bfabe7b
 */

void FUN_2bfabe6c(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3794,0x2bfb0580);
  return;
}



/* ==== FUN_2bfabe7c @ 2bfabe7c ==== 
 * signature: undefined __stdcall FUN_2bfabe7c(void)
 * body: 2bfabe7c-2bfabe85
 */

void FUN_2bfabe7c(void)

{
  FUN_2bfabe86();
  FUN_2bfabe87();
  return;
}



/* ==== FUN_2bfabe86 @ 2bfabe86 ==== 
 * signature: undefined __stdcall FUN_2bfabe86(void)
 * body: 2bfabe86-2bfabe86
 */

void FUN_2bfabe86(void)

{
  return;
}



/* ==== FUN_2bfabe87 @ 2bfabe87 ==== 
 * signature: undefined __stdcall FUN_2bfabe87(void)
 * body: 2bfabe87-2bfabe94
 */

void FUN_2bfabe87(void)

{
  FUN_2bfa28f0(FUN_2bfabe95);
  return;
}



/* ==== FUN_2bfabe95 @ 2bfabe95 ==== 
 * signature: undefined __stdcall FUN_2bfabe95(void)
 * body: 2bfabe95-2bfabeb7
 */

void FUN_2bfabe95(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfabec2();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfabeb8 @ 2bfabeb8 ==== 
 * signature: undefined __cdecl FUN_2bfabeb8(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfabeb8-2bfabec1
 */

void __cdecl
FUN_2bfabeb8(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfabec2 @ 2bfabec2 ==== 
 * signature: undefined __stdcall FUN_2bfabec2(void)
 * body: 2bfabec2-2bfabecb
 */

void FUN_2bfabec2(void)

{
  FUN_2bfab879((int *)&DAT_2bfb3798);
  return;
}



/* ==== _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE @ 2bfabecc ==== 
 * signature: void __thiscall ~_AFX_CTL3D_STATE(_AFX_CTL3D_STATE * this)
 * body: 2bfabecc-2bfabf1d
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(_AFX_CTL3D_STATE *this)

{
  code *pcVar1;
  HMODULE hLibModule;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfad96c;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pcVar1 = *(code **)(*(int *)(unaff_EBP + -0x10) + 0x10);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
  hLibModule = *(HMODULE *)(*(int *)(unaff_EBP + -0x10) + 8);
  if (hLibModule != (HMODULE)0x0) {
    FreeLibrary(hLibModule);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfabf28();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfabf1e @ 2bfabf1e ==== 
 * signature: undefined __cdecl FUN_2bfabf1e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfabf1e-2bfabf27
 */

void __cdecl
FUN_2bfabf1e(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfabf28 @ 2bfabf28 ==== 
 * signature: undefined __stdcall FUN_2bfabf28(void)
 * body: 2bfabf28-2bfabf2f
 */

void FUN_2bfabf28(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfabf30 @ 2bfabf30 ==== 
 * signature: undefined __stdcall FUN_2bfabf30(void)
 * body: 2bfabf30-2bfabf39
 */

void FUN_2bfabf30(void)

{
  FUN_2bfabf3a();
  FUN_2bfabf3b();
  return;
}



/* ==== FUN_2bfabf3a @ 2bfabf3a ==== 
 * signature: undefined __stdcall FUN_2bfabf3a(void)
 * body: 2bfabf3a-2bfabf3a
 */

void FUN_2bfabf3a(void)

{
  return;
}



/* ==== FUN_2bfabf3b @ 2bfabf3b ==== 
 * signature: undefined __stdcall FUN_2bfabf3b(void)
 * body: 2bfabf3b-2bfabf48
 */

void FUN_2bfabf3b(void)

{
  FUN_2bfa28f0(FUN_2bfabf49);
  return;
}



/* ==== FUN_2bfabf49 @ 2bfabf49 ==== 
 * signature: undefined __stdcall FUN_2bfabf49(void)
 * body: 2bfabf49-2bfabf6b
 */

void FUN_2bfabf49(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfabf76();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfabf6c @ 2bfabf6c ==== 
 * signature: undefined __cdecl FUN_2bfabf6c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfabf6c-2bfabf75
 */

void __cdecl
FUN_2bfabf6c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfabf76 @ 2bfabf76 ==== 
 * signature: undefined __stdcall FUN_2bfabf76(void)
 * body: 2bfabf76-2bfabf7f
 */

void FUN_2bfabf76(void)

{
  FUN_2bfab74a((int *)&DAT_2bfb379c);
  return;
}



/* ==== FUN_2bfabf80 @ 2bfabf80 ==== 
 * signature: undefined __stdcall FUN_2bfabf80(void)
 * body: 2bfabf80-2bfabf89
 */

void FUN_2bfabf80(void)

{
  FUN_2bfabf8a();
  FUN_2bfabf8b();
  return;
}



/* ==== FUN_2bfabf8a @ 2bfabf8a ==== 
 * signature: undefined __stdcall FUN_2bfabf8a(void)
 * body: 2bfabf8a-2bfabf8a
 */

void FUN_2bfabf8a(void)

{
  return;
}



/* ==== FUN_2bfabf8b @ 2bfabf8b ==== 
 * signature: undefined __stdcall FUN_2bfabf8b(void)
 * body: 2bfabf8b-2bfabf98
 */

void FUN_2bfabf8b(void)

{
  FUN_2bfa28f0(FUN_2bfabf99);
  return;
}



/* ==== FUN_2bfabf99 @ 2bfabf99 ==== 
 * signature: undefined __stdcall FUN_2bfabf99(void)
 * body: 2bfabf99-2bfabfbb
 */

void FUN_2bfabf99(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfabfc6();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfabfbc @ 2bfabfbc ==== 
 * signature: undefined __cdecl FUN_2bfabfbc(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfabfbc-2bfabfc5
 */

void __cdecl
FUN_2bfabfbc(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfabfc6 @ 2bfabfc6 ==== 
 * signature: undefined __stdcall FUN_2bfabfc6(void)
 * body: 2bfabfc6-2bfabfcf
 */

void FUN_2bfabfc6(void)

{
  FUN_2bfab879((int *)&DAT_2bfb37a0);
  return;
}



/* ==== CreateObject @ 2bfabfd0 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfabfd0-2bfac00f;2bfac018-2bfac02f
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CGdiObject::CreateObject(void)  public: static class CObject * __stdcall CMenu::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CGdiObject::CreateObject(void)
    public: static class CObject * __stdcall CMenu::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  puVar1 = (undefined4 *)FUN_2bfa6894(8);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_2bfad4cc;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_2bfadc8c;
    puVar1[1] = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_2bfac010 @ 2bfac010 ==== 
 * signature: undefined __stdcall FUN_2bfac010(void)
 * body: 2bfac010-2bfac017
 */

void FUN_2bfac010(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfac030 @ 2bfac030 ==== 
 * signature: undefined __cdecl FUN_2bfac030(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfac030-2bfac039
 */

void __cdecl
FUN_2bfac030(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfac03a @ 2bfac03a ==== 
 * signature: undefined __stdcall FUN_2bfac03a(void)
 * body: 2bfac03a-2bfac042
 */

void FUN_2bfac03a(void)

{
  int unaff_EBP;
  
  FUN_2bfa1d3e(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bfac048 @ 2bfac043 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac048(void)
 * body: 2bfac043-2bfac047
 * thunk to: FUN_2bfac048
 */

void thunk_FUN_2bfac048(void)

{
  FUN_2bfa6a2d(&DAT_2bfb37a4,0x2bfb05c0);
  return;
}



/* ==== FUN_2bfac048 @ 2bfac048 ==== 
 * signature: undefined __stdcall FUN_2bfac048(void)
 * body: 2bfac048-2bfac057
 */

void FUN_2bfac048(void)

{
  FUN_2bfa6a2d(&DAT_2bfb37a4,0x2bfb05c0);
  return;
}



/* ==== FUN_2bfac058 @ 2bfac058 ==== 
 * signature: undefined * * __stdcall FUN_2bfac058(void)
 * body: 2bfac058-2bfac05d
 */

undefined ** FUN_2bfac058(void)

{
  return &PTR_s_CMenu_2bfb05c0;
}



/* ==== thunk_FUN_2bfac063 @ 2bfac05e ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac063(void)
 * body: 2bfac05e-2bfac062
 * thunk to: FUN_2bfac063
 */

void thunk_FUN_2bfac063(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3900,0x2bfb0678);
  return;
}



/* ==== FUN_2bfac063 @ 2bfac063 ==== 
 * signature: undefined __stdcall FUN_2bfac063(void)
 * body: 2bfac063-2bfac072
 */

void FUN_2bfac063(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3900,0x2bfb0678);
  return;
}



/* ==== FUN_2bfac073 @ 2bfac073 ==== 
 * signature: undefined * * __stdcall FUN_2bfac073(void)
 * body: 2bfac073-2bfac078
 */

undefined ** FUN_2bfac073(void)

{
  return &PTR_s_CResourceException_2bfb0678;
}



/* ==== FUN_2bfac079 @ 2bfac079 ==== 
 * signature: undefined __stdcall FUN_2bfac079(void)
 * body: 2bfac079-2bfac082
 */

void FUN_2bfac079(void)

{
  FUN_2bfac083();
  FUN_2bfac103();
  return;
}



/* ==== FUN_2bfac083 @ 2bfac083 ==== 
 * signature: undefined __stdcall FUN_2bfac083(void)
 * body: 2bfac083-2bfac0e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfac083(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  CException::CException((CException *)&DAT_2bfb37b8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfb37c4 = 0;
  _DAT_2bfb37c8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfb37b8 = &PTR_FUN_2bfadd44;
  _DAT_2bfb384c = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfac0e5 @ 2bfac0e5 ==== 
 * signature: undefined __stdcall FUN_2bfac0e5(void)
 * body: 2bfac0e5-2bfac0ee
 */

void FUN_2bfac0e5(void)

{
  FUN_2bfa1959();
  return;
}



/* ==== FUN_2bfac0ef @ 2bfac0ef ==== 
 * signature: undefined __cdecl FUN_2bfac0ef(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfac0ef-2bfac0f8
 */

void __cdecl
FUN_2bfac0ef(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfac0f9 @ 2bfac0f9 ==== 
 * signature: undefined __stdcall FUN_2bfac0f9(void)
 * body: 2bfac0f9-2bfac102
 */

void FUN_2bfac0f9(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== FUN_2bfac103 @ 2bfac103 ==== 
 * signature: undefined __stdcall FUN_2bfac103(void)
 * body: 2bfac103-2bfac110
 */

void FUN_2bfac103(void)

{
  FUN_2bfa28f0(FUN_2bfac111);
  return;
}



/* ==== FUN_2bfac111 @ 2bfac111 ==== 
 * signature: undefined __stdcall FUN_2bfac111(void)
 * body: 2bfac111-2bfac13d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfac111(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  _DAT_2bfb37b8 = &PTR_FUN_2bfadd44;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfac148();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfac13e @ 2bfac13e ==== 
 * signature: undefined __cdecl FUN_2bfac13e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfac13e-2bfac147
 */

void __cdecl
FUN_2bfac13e(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfac148 @ 2bfac148 ==== 
 * signature: undefined __stdcall FUN_2bfac148(void)
 * body: 2bfac148-2bfac151
 */

void FUN_2bfac148(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== thunk_FUN_2bfac157 @ 2bfac152 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac157(void)
 * body: 2bfac152-2bfac156
 * thunk to: FUN_2bfac157
 */

void thunk_FUN_2bfac157(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3904,0x2bfb0690);
  return;
}



/* ==== FUN_2bfac157 @ 2bfac157 ==== 
 * signature: undefined __stdcall FUN_2bfac157(void)
 * body: 2bfac157-2bfac166
 */

void FUN_2bfac157(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3904,0x2bfb0690);
  return;
}



/* ==== FUN_2bfac167 @ 2bfac167 ==== 
 * signature: undefined * * __stdcall FUN_2bfac167(void)
 * body: 2bfac167-2bfac16c
 */

undefined ** FUN_2bfac167(void)

{
  return &PTR_s_CUserException_2bfb0690;
}



/* ==== FUN_2bfac16d @ 2bfac16d ==== 
 * signature: undefined __stdcall FUN_2bfac16d(void)
 * body: 2bfac16d-2bfac176
 */

void FUN_2bfac16d(void)

{
  FUN_2bfac177();
  FUN_2bfac1f7();
  return;
}



/* ==== FUN_2bfac177 @ 2bfac177 ==== 
 * signature: undefined __stdcall FUN_2bfac177(void)
 * body: 2bfac177-2bfac1d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfac177(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  CException::CException((CException *)&DAT_2bfb3860,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfb386c = 0;
  _DAT_2bfb3870 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfb3860 = &PTR_FUN_2bfadd64;
  _DAT_2bfb38f4 = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfac1d9 @ 2bfac1d9 ==== 
 * signature: undefined __stdcall FUN_2bfac1d9(void)
 * body: 2bfac1d9-2bfac1e2
 */

void FUN_2bfac1d9(void)

{
  FUN_2bfa1959();
  return;
}



/* ==== FUN_2bfac1e3 @ 2bfac1e3 ==== 
 * signature: undefined __cdecl FUN_2bfac1e3(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfac1e3-2bfac1ec
 */

void __cdecl
FUN_2bfac1e3(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfac1ed @ 2bfac1ed ==== 
 * signature: undefined __stdcall FUN_2bfac1ed(void)
 * body: 2bfac1ed-2bfac1f6
 */

void FUN_2bfac1ed(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== FUN_2bfac1f7 @ 2bfac1f7 ==== 
 * signature: undefined __stdcall FUN_2bfac1f7(void)
 * body: 2bfac1f7-2bfac204
 */

void FUN_2bfac1f7(void)

{
  FUN_2bfa28f0(FUN_2bfac205);
  return;
}



/* ==== FUN_2bfac205 @ 2bfac205 ==== 
 * signature: undefined __stdcall FUN_2bfac205(void)
 * body: 2bfac205-2bfac231
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfac205(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  _DAT_2bfb3860 = &PTR_FUN_2bfadd64;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfac23c();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfac232 @ 2bfac232 ==== 
 * signature: undefined __cdecl FUN_2bfac232(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfac232-2bfac23b
 */

void __cdecl
FUN_2bfac232(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfac23c @ 2bfac23c ==== 
 * signature: undefined __stdcall FUN_2bfac23c(void)
 * body: 2bfac23c-2bfac245
 */

void FUN_2bfac23c(void)

{
  FUN_2bfa1a4a();
  return;
}



/* ==== CDC::CreateObject @ 2bfac246 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 2bfac246-2bfac28f
 * note: Library Function - Single Match  public: static class CObject * __stdcall CDC::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CDC::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CDC::CreateObject(void)

{
  CDC *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  this = (CDC *)FUN_2bfa6894(0x10);
  *(CDC **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CDC *)0x0) {
    pCVar1 = (CObject *)CDC(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bfac290 @ 2bfac290 ==== 
 * signature: undefined __cdecl FUN_2bfac290(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfac290-2bfac299
 */

void __cdecl
FUN_2bfac290(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfac29a @ 2bfac29a ==== 
 * signature: undefined __stdcall FUN_2bfac29a(void)
 * body: 2bfac29a-2bfac2a2
 */

void FUN_2bfac29a(void)

{
  int unaff_EBP;
  
  FUN_2bfa1d3e(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bfac2a8 @ 2bfac2a3 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac2a8(void)
 * body: 2bfac2a3-2bfac2a7
 * thunk to: FUN_2bfac2a8
 */

void thunk_FUN_2bfac2a8(void)

{
  FUN_2bfa6a2d(&DAT_2bfb37ac,0x2bfb06a8);
  return;
}



/* ==== FUN_2bfac2a8 @ 2bfac2a8 ==== 
 * signature: undefined __stdcall FUN_2bfac2a8(void)
 * body: 2bfac2a8-2bfac2b7
 */

void FUN_2bfac2a8(void)

{
  FUN_2bfa6a2d(&DAT_2bfb37ac,0x2bfb06a8);
  return;
}



/* ==== FUN_2bfac2b8 @ 2bfac2b8 ==== 
 * signature: undefined * * __stdcall FUN_2bfac2b8(void)
 * body: 2bfac2b8-2bfac2bd
 */

undefined ** FUN_2bfac2b8(void)

{
  return &PTR_DAT_2bfb06a8;
}



/* ==== thunk_FUN_2bfac2c3 @ 2bfac2be ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac2c3(void)
 * body: 2bfac2be-2bfac2c2
 * thunk to: FUN_2bfac2c3
 */

void thunk_FUN_2bfac2c3(void)

{
  FUN_2bfa6a2d(&DAT_2bfb385c,0x2bfb06c0);
  return;
}



/* ==== FUN_2bfac2c3 @ 2bfac2c3 ==== 
 * signature: undefined __stdcall FUN_2bfac2c3(void)
 * body: 2bfac2c3-2bfac2d2
 */

void FUN_2bfac2c3(void)

{
  FUN_2bfa6a2d(&DAT_2bfb385c,0x2bfb06c0);
  return;
}



/* ==== thunk_FUN_2bfac2d8 @ 2bfac2d3 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac2d8(void)
 * body: 2bfac2d3-2bfac2d7
 * thunk to: FUN_2bfac2d8
 */

void thunk_FUN_2bfac2d8(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3858,0x2bfb06d8);
  return;
}



/* ==== FUN_2bfac2d8 @ 2bfac2d8 ==== 
 * signature: undefined __stdcall FUN_2bfac2d8(void)
 * body: 2bfac2d8-2bfac2e7
 */

void FUN_2bfac2d8(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3858,0x2bfb06d8);
  return;
}



/* ==== thunk_FUN_2bfac2ed @ 2bfac2e8 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac2ed(void)
 * body: 2bfac2e8-2bfac2ec
 * thunk to: FUN_2bfac2ed
 */

void thunk_FUN_2bfac2ed(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3908,0x2bfb06f0);
  return;
}



/* ==== FUN_2bfac2ed @ 2bfac2ed ==== 
 * signature: undefined __stdcall FUN_2bfac2ed(void)
 * body: 2bfac2ed-2bfac2fc
 */

void FUN_2bfac2ed(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3908,0x2bfb06f0);
  return;
}



/* ==== CreateObject @ 2bfac2fd ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfac2fd-2bfac33c;2bfac345-2bfac35c
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CGdiObject::CreateObject(void)  public: static class CObject * __stdcall CMenu::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CGdiObject::CreateObject(void)
    public: static class CObject * __stdcall CMenu::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  puVar1 = (undefined4 *)FUN_2bfa6894(8);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_2bfad4cc;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_2bfadd2c;
    puVar1[1] = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_2bfac33d @ 2bfac33d ==== 
 * signature: undefined __stdcall FUN_2bfac33d(void)
 * body: 2bfac33d-2bfac344
 */

void FUN_2bfac33d(void)

{
  int unaff_EBP;
  
  FUN_2bfa194b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfac35d @ 2bfac35d ==== 
 * signature: undefined __cdecl FUN_2bfac35d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfac35d-2bfac366
 */

void __cdecl
FUN_2bfac35d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfac367 @ 2bfac367 ==== 
 * signature: undefined __stdcall FUN_2bfac367(void)
 * body: 2bfac367-2bfac36f
 */

void FUN_2bfac367(void)

{
  int unaff_EBP;
  
  FUN_2bfa1d3e(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bfac375 @ 2bfac370 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac375(void)
 * body: 2bfac370-2bfac374
 * thunk to: FUN_2bfac375
 */

void thunk_FUN_2bfac375(void)

{
  FUN_2bfa6a2d(&DAT_2bfb38fc,0x2bfb0708);
  return;
}



/* ==== FUN_2bfac375 @ 2bfac375 ==== 
 * signature: undefined __stdcall FUN_2bfac375(void)
 * body: 2bfac375-2bfac384
 */

void FUN_2bfac375(void)

{
  FUN_2bfa6a2d(&DAT_2bfb38fc,0x2bfb0708);
  return;
}



/* ==== FUN_2bfac385 @ 2bfac385 ==== 
 * signature: undefined * * __stdcall FUN_2bfac385(void)
 * body: 2bfac385-2bfac38a
 */

undefined ** FUN_2bfac385(void)

{
  return &PTR_s_CGdiObject_2bfb0708;
}



/* ==== thunk_FUN_2bfac390 @ 2bfac38b ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac390(void)
 * body: 2bfac38b-2bfac38f
 * thunk to: FUN_2bfac390
 */

void thunk_FUN_2bfac390(void)

{
  FUN_2bfa6a2d(&DAT_2bfb37b0,0x2bfb0720);
  return;
}



/* ==== FUN_2bfac390 @ 2bfac390 ==== 
 * signature: undefined __stdcall FUN_2bfac390(void)
 * body: 2bfac390-2bfac39f
 */

void FUN_2bfac390(void)

{
  FUN_2bfa6a2d(&DAT_2bfb37b0,0x2bfb0720);
  return;
}



/* ==== thunk_FUN_2bfac3a5 @ 2bfac3a0 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac3a5(void)
 * body: 2bfac3a0-2bfac3a4
 * thunk to: FUN_2bfac3a5
 */

void thunk_FUN_2bfac3a5(void)

{
  FUN_2bfa6a2d(&DAT_2bfb38f8,0x2bfb0738);
  return;
}



/* ==== FUN_2bfac3a5 @ 2bfac3a5 ==== 
 * signature: undefined __stdcall FUN_2bfac3a5(void)
 * body: 2bfac3a5-2bfac3b4
 */

void FUN_2bfac3a5(void)

{
  FUN_2bfa6a2d(&DAT_2bfb38f8,0x2bfb0738);
  return;
}



/* ==== thunk_FUN_2bfac3ba @ 2bfac3b5 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac3ba(void)
 * body: 2bfac3b5-2bfac3b9
 * thunk to: FUN_2bfac3ba
 */

void thunk_FUN_2bfac3ba(void)

{
  FUN_2bfa6a2d(&DAT_2bfb37a8,0x2bfb0750);
  return;
}



/* ==== FUN_2bfac3ba @ 2bfac3ba ==== 
 * signature: undefined __stdcall FUN_2bfac3ba(void)
 * body: 2bfac3ba-2bfac3c9
 */

void FUN_2bfac3ba(void)

{
  FUN_2bfa6a2d(&DAT_2bfb37a8,0x2bfb0750);
  return;
}



/* ==== thunk_FUN_2bfac3cf @ 2bfac3ca ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac3cf(void)
 * body: 2bfac3ca-2bfac3ce
 * thunk to: FUN_2bfac3cf
 */

void thunk_FUN_2bfac3cf(void)

{
  FUN_2bfa6a2d(&DAT_2bfb390c,0x2bfb0768);
  return;
}



/* ==== FUN_2bfac3cf @ 2bfac3cf ==== 
 * signature: undefined __stdcall FUN_2bfac3cf(void)
 * body: 2bfac3cf-2bfac3de
 */

void FUN_2bfac3cf(void)

{
  FUN_2bfa6a2d(&DAT_2bfb390c,0x2bfb0768);
  return;
}



/* ==== thunk_FUN_2bfac3e4 @ 2bfac3df ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac3e4(void)
 * body: 2bfac3df-2bfac3e3
 * thunk to: FUN_2bfac3e4
 */

void thunk_FUN_2bfac3e4(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3854,0x2bfb0780);
  return;
}



/* ==== FUN_2bfac3e4 @ 2bfac3e4 ==== 
 * signature: undefined __stdcall FUN_2bfac3e4(void)
 * body: 2bfac3e4-2bfac3f3
 */

void FUN_2bfac3e4(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3854,0x2bfb0780);
  return;
}



/* ==== thunk_FUN_2bfac3f9 @ 2bfac3f4 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac3f9(void)
 * body: 2bfac3f4-2bfac3f8
 * thunk to: FUN_2bfac3f9
 */

void thunk_FUN_2bfac3f9(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3850,0x2bfb0798);
  return;
}



/* ==== FUN_2bfac3f9 @ 2bfac3f9 ==== 
 * signature: undefined __stdcall FUN_2bfac3f9(void)
 * body: 2bfac3f9-2bfac408
 */

void FUN_2bfac3f9(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3850,0x2bfb0798);
  return;
}



/* ==== thunk_FUN_2bfac40e @ 2bfac409 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac40e(void)
 * body: 2bfac409-2bfac40d
 * thunk to: FUN_2bfac40e
 */

void thunk_FUN_2bfac40e(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3910,0x2bfb0840);
  return;
}



/* ==== FUN_2bfac40e @ 2bfac40e ==== 
 * signature: undefined __stdcall FUN_2bfac40e(void)
 * body: 2bfac40e-2bfac41d
 */

void FUN_2bfac40e(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3910,0x2bfb0840);
  return;
}



/* ==== thunk_FUN_2bfac423 @ 2bfac41e ==== 
 * signature: undefined __stdcall thunk_FUN_2bfac423(void)
 * body: 2bfac41e-2bfac422
 * thunk to: FUN_2bfac423
 */

void thunk_FUN_2bfac423(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3914,0x2bfb0870);
  return;
}



/* ==== FUN_2bfac423 @ 2bfac423 ==== 
 * signature: undefined __stdcall FUN_2bfac423(void)
 * body: 2bfac423-2bfac432
 */

void FUN_2bfac423(void)

{
  FUN_2bfa6a2d(&DAT_2bfb3914,0x2bfb0870);
  return;
}



/* ==== FUN_2bfac433 @ 2bfac433 ==== 
 * signature: undefined __fastcall FUN_2bfac433(int param_1)
 * body: 2bfac433-2bfac491
 */

void __fastcall FUN_2bfac433(int param_1)

{
  AfxDeleteObject((void **)(param_1 + 0x20));
  AfxDeleteObject((void **)(param_1 + 0x24));
  AfxDeleteObject((void **)(param_1 + 0x2c));
  AfxDeleteObject((void **)(param_1 + 0x30));
  AfxDeleteObject((void **)(param_1 + 0x28));
  AfxDeleteObject((void **)(param_1 + 0x34));
  AfxDeleteObject((void **)(param_1 + 0x3c));
  AfxDeleteObject((void **)(param_1 + 0x38));
  AfxDeleteObject((void **)(param_1 + 0x40));
  AfxDeleteObject((void **)(param_1 + 0x6c));
  return;
}



/* ==== _AFX_WIN_STATE::~_AFX_WIN_STATE @ 2bfac492 ==== 
 * signature: void __thiscall ~_AFX_WIN_STATE(_AFX_WIN_STATE * this)
 * body: 2bfac492-2bfac4d0
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(_AFX_WIN_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfadc84;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  AfxDeleteObject((void **)(extraout_ECX + 1));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfac4db();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfac4d1 @ 2bfac4d1 ==== 
 * signature: undefined __cdecl FUN_2bfac4d1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfac4d1-2bfac4da
 */

void __cdecl
FUN_2bfac4d1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfac4db @ 2bfac4db ==== 
 * signature: undefined __stdcall FUN_2bfac4db(void)
 * body: 2bfac4db-2bfac4e2
 */

void FUN_2bfac4db(void)

{
  int unaff_EBP;
  
  FUN_2bfa1bb0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfac4e3 @ 2bfac4e3 ==== 
 * signature: undefined __stdcall FUN_2bfac4e3(int param_1)
 * body: 2bfac4e3-2bfac512
 */

void FUN_2bfac4e3(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_2bfab2a9();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = FUN_2bfa9579();
  if ((iVar3 == iVar2) && (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,1);
  }
  PostQuitMessage(param_1);
  return;
}


