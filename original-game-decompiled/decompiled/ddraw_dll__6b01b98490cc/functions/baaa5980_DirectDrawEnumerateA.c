
/* ==== DirectDrawEnumerateA @ baaa5980 ==== 
 * signature: undefined4 __stdcall DirectDrawEnumerateA(FARPROC param_1, undefined4 param_2)
 * body: baaa5980-baaa5c57
 */

undefined4 DirectDrawEnumerateA(FARPROC param_1,undefined4 param_2)

{
  bool bVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  LSTATUS LVar5;
  undefined3 extraout_var;
  HDC pHVar6;
  undefined3 extraout_var_00;
  int iVar7;
  int unaff_EBX;
  HKEY unaff_ESI;
  HKEY unaff_EDI;
  DWORD dwIndex;
  int iStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  int aiStack_3cc [4];
  undefined4 uStack_3bc;
  undefined1 auStack_3b8 [32];
  undefined1 auStack_398 [128];
  uint uStack_318;
  BYTE aBStack_314 [259];
  undefined1 uStack_211;
  BYTE aBStack_210 [16];
  CHAR local_200 [239];
  undefined1 uStack_111;
  byte abStack_110 [260];
  code *pcStack_c;
  
                    /* 0x5980  8  DirectDrawEnumerateA */
  BVar2 = IsBadCodePtr(param_1);
  if (BVar2 == 0) {
    LoadStringA(DAT_baad9034,0x67,local_200,0x100);
    iVar4 = (*param_1)(0,local_200,s_display_baad9230,param_2);
    if (iVar4 != 0) {
      LVar5 = RegOpenKeyA((HKEY)0x80000002,s_Hardware_DirectDrawDrivers_baad9364,
                          (PHKEY)&stack0xfffffc18);
      if (LVar5 == 0) {
        dwIndex = 0;
        iVar4 = RegEnumKeyA(unaff_EDI,0,(LPSTR)abStack_110,0x100);
        while (iVar4 == 0) {
          bVar1 = FUN_baaa5830(abStack_110,aiStack_3cc);
          if ((CONCAT31(extraout_var,bVar1) != 0) &&
             (LVar5 = RegOpenKeyA(unaff_EDI,(LPCSTR)abStack_110,(PHKEY)&stack0xfffffc1c), LVar5 == 0
             )) {
            LVar5 = RegQueryValueExA(unaff_ESI,s_Description_baad9380,(LPDWORD)0x0,
                                     (LPDWORD)&stack0xfffffc20,aBStack_210,(LPDWORD)&stack0xfffffc14
                                    );
            if ((LVar5 == 0) && (unaff_EBX == 1)) {
              uStack_111 = 0;
              LVar5 = RegQueryValueExA(unaff_ESI,s_DriverName_baad9358,(LPDWORD)0x0,
                                       (LPDWORD)&stack0xfffffc20,aBStack_314,
                                       (LPDWORD)&stack0xfffffc14);
              if (LVar5 == 0) {
                uStack_211 = 0;
                pHVar6 = FUN_baaa44a0((LPCSTR)aBStack_314);
                if (pHVar6 != (HDC)0x0) {
                  uStack_211 = 0;
                  iVar4 = (*pcStack_c)(aiStack_3cc,aBStack_210,aBStack_314,param_2);
                  if (iVar4 == 0) {
                    RegCloseKey(unaff_ESI);
                    RegCloseKey(unaff_EDI);
                    goto LAB_baaa5c49;
                  }
                  if (pHVar6 != (HDC)0x0) {
                    FUN_baaa4440(pHVar6);
                  }
                }
              }
            }
            RegCloseKey(unaff_ESI);
          }
          dwIndex = dwIndex + 1;
          iVar4 = RegEnumKeyA(unaff_EDI,dwIndex,(LPSTR)abStack_110,0x100);
        }
        RegCloseKey(unaff_EDI);
      }
      bVar1 = FUN_baaa49a0();
      if (CONCAT31(extraout_var_00,bVar1) != 0) {
        iVar4 = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
        RtlZeroMemory((uchar *)&uStack_3bc,0xa8);
        uStack_3bc = 0xa8;
        iVar7 = FUN_baaa1c60(0,0,&uStack_3bc,0);
        while (iVar7 != 0) {
          if ((uStack_318 & 8) == 0) {
            uStack_3d8 = 0x11d03106;
            uStack_3d4 = 0xaa0071b9;
            uStack_3d0 = 0x9f2f3400;
            iStack_3dc = iVar4 + 0x67685559;
            iVar7 = (*pcStack_c)(&iStack_3dc,auStack_398,auStack_3b8,param_2);
            if (iVar7 == 0) break;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
            RtlZeroMemory((uchar *)&uStack_3bc,0xa8);
            uStack_3bc = 0xa8;
          }
          iVar4 = iVar4 + 1;
          iVar7 = FUN_baaa1c60(0,iVar4,&uStack_3bc,0);
        }
      }
    }
LAB_baaa5c49:
    uVar3 = 0;
  }
  else {
    uVar3 = 0x80070057;
  }
  return uVar3;
}


