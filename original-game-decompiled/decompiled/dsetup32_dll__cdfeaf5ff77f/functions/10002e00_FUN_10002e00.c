
/* ==== FUN_10002e00 @ 10002e00 ==== 
 * signature: undefined4 __cdecl FUN_10002e00(LPCSTR param_1)
 * body: 10002e00-10002f60
 */

undefined4 __cdecl FUN_10002e00(LPCSTR param_1)

{
  ushort uVar1;
  int iVar2;
  LCID LVar3;
  LCID LVar4;
  UINT UVar5;
  LPCSTR lpString2;
  CHAR local_460 [260];
  char local_35c [260];
  undefined1 local_258 [600];
  
  lstrcpyA(local_460,param_1);
  lstrcatA(local_460,&DAT_1000824c);
  lstrcatA(local_460,s_drivers_ddb_10008530);
  lpString2 = &DAT_10008160;
  iVar2 = DirectXSetupIsJapanNec();
  if (iVar2 == 0) {
    lpString2 = &DAT_1000852c;
  }
  GetPrivateProfileStringA
            (s_version_1000853c,s_platform_1000851c,&DAT_10008528,local_35c,0x104,local_460);
  if (local_35c[0] == '\0') {
    return 0;
  }
  iVar2 = lstrcmpiA(local_35c,lpString2);
  if (iVar2 != 0) {
    DirectXLoadString(0x138d,local_258,600);
    DirectXSetupCallback(6,0x10,local_258,0,0);
    return 0xffffffff;
  }
  LVar3 = GetUserDefaultLCID();
  LVar4 = GetSystemDefaultLCID();
  UVar5 = GetPrivateProfileIntA(s_version_1000853c,s_language_10008510,0,local_460);
  uVar1 = (ushort)UVar5 & 0x3ff;
  if ((((ushort)LVar3 & 0x3ff) != uVar1) && (uVar1 != ((ushort)LVar4 & 0x3ff))) {
    DirectXLoadString(0x138c,local_258,600);
    DirectXSetupCallback(5,0x10,local_258,0,0);
    return 0xffffffff;
  }
  return 1;
}


