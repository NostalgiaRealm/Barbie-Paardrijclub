/* Supplemental reconstructed pseudocode for FUN_10001f40 at 10001f40.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[10001f40, 10002312]]
 */

/* WARNING: Type propagation algorithm not settling */

uint __cdecl
FUN_10001f40(char *param_1,LPCSTR param_2,uint param_3,undefined4 param_4,char *param_5)

{
  bool bVar1;
  char cVar2;
  char *lpString2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined3 extraout_var;
  HANDLE hFile;
  BOOL BVar6;
  UINT UVar7;
  uint local_3d0;
  int local_3cc [3];
  _SYSTEMTIME local_3c0;
  _FILETIME local_3b0;
  _FILETIME local_3a8;
  CHAR local_3a0 [12];
  CHAR local_394 [260];
  CHAR local_290 [260];
  CHAR local_18c [260];
  _OFSTRUCT local_88;
  
  local_3cc[1] = 0;
  local_3cc[2] = 0;
  local_3d0 = 0;
  local_3cc[0] = 0;
  lpString2 = FUN_10001090(param_1);
  pcVar3 = FUN_100010d0(lpString2);
  lstrcpyA(local_290,&DAT_1000a370);
  lstrcatA(local_290,param_1);
  uVar4 = FUN_10001820(local_290,param_4,param_5);
  if (uVar4 != 0) {
    return uVar4;
  }
  lstrcpyA(local_394,param_2);
  lstrcatA(local_394,lpString2);
  iVar5 = lstrcmpiA(pcVar3,&DAT_100082b8);
  if ((((iVar5 != 0) && (iVar5 = lstrcmpiA(pcVar3,&DAT_100082b4), iVar5 != 0)) &&
      (iVar5 = lstrcmpiA(pcVar3,&DAT_100082b0), iVar5 != 0)) &&
     (((iVar5 = lstrcmpiA(pcVar3,&DAT_100082ac), iVar5 != 0 &&
       (iVar5 = lstrcmpiA(pcVar3,&DAT_100082a8), iVar5 != 0)) &&
      (iVar5 = lstrcmpiA(pcVar3,&DAT_100082a4), iVar5 != 0)))) {
    bVar1 = false;
    iVar5 = lstrcmpiA(pcVar3,&DAT_100082a0);
    if (iVar5 != 0) goto LAB_10002044;
  }
  bVar1 = true;
LAB_10002044:
  if (bVar1) {
    iVar5 = lstrcmpiA(lpString2,s_VMCPD_X86_10008294);
    if ((iVar5 == 0) || (iVar5 = lstrcmpiA(lpString2,s_VMCPD_NEC_10008288), iVar5 == 0)) {
      pcVar3 = FUN_100010d0(local_394);
      lstrcpyA(pcVar3,&DAT_100082a0);
      iVar5 = DirectXSetupIsJapanNec();
      if (iVar5 == 0) {
        iVar5 = lstrcmpiA(lpString2,s_VMCPD_NEC_10008288);
        if (iVar5 == 0) {
          return 0;
        }
      }
      else {
        iVar5 = lstrcmpiA(lpString2,s_VMCPD_X86_10008294);
        if (iVar5 == 0) {
          return 0;
        }
      }
      local_3cc[1] = 4;
      local_3cc[2] = 4;
      iVar5 = FUN_100035b1();
      if (iVar5 == 0) {
        return 0;
      }
    }
    else {
      iVar5 = DirectXSetupGetFileVersion(local_290,local_3cc + 1,local_3cc + 2);
      if (iVar5 == 0) {
        return 0;
      }
      DirectXSetupGetFileVersion(local_394,&local_3d0,local_3cc);
    }
    iVar5 = lstrcmpiA(lpString2,s_msanalog_vxd_10008278);
    if (((iVar5 == 0) && (local_3d0 == 0x4000a)) && (local_3cc[0] == 0x58a)) {
      iVar5 = 2;
    }
    else {
      cVar2 = FUN_10001e40(&local_3d0,(uint *)(local_3cc + 1));
      iVar5 = CONCAT31(extraout_var,cVar2);
    }
    if (iVar5 == 0) {
      if ((param_3 & 0x40000000) == 0) {
        return 0;
      }
    }
    else if ((iVar5 == 1) && ((param_3 & 0x40000080) == 0)) {
      return 0;
    }
  }
  else {
    hFile = (HANDLE)OpenFile(local_394,&local_88,0);
    if (hFile != (HANDLE)0xffffffff) {
      BVar6 = GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_3b0);
      if (BVar6 == 0) {
        CloseHandle(hFile);
        return 0xfffffffc;
      }
      CloseHandle(hFile);
      FileTimeToLocalFileTime(&local_3b0,&local_3a8);
      FileTimeToSystemTime(&local_3a8,&local_3c0);
      wsprintfA(local_3a0,s__d__02d__02d_100081fc,local_3c0._0_4_ & 0xffff,
                (uint)local_3c0._0_4_ >> 0x10,(uint)local_3c0.wDay);
    }
  }
  UVar7 = GetTempFileNameA(param_2,&DAT_10008274,0,local_18c);
  if (UVar7 != 0) {
    FUN_10001e80(local_290,local_18c,0);
    SetFileAttributesA(local_18c,0x80);
    SetFileAttributesA(local_394,0x80);
    WritePrivateProfileStringA(s_rename_1000826c,local_394,local_18c,&DAT_100095c0);
    WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,&DAT_100095c0);
    DirectXSetupCallback(0,0,0,0,0);
    return (uint)bVar1;
  }
  return 0xfffffff8;
}

