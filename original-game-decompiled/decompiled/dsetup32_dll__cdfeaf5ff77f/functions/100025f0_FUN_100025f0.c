
/* ==== FUN_100025f0 @ 100025f0 ==== 
 * signature: uint __cdecl FUN_100025f0(uint param_1)
 * body: 100025f0-10002811
 */

uint __cdecl FUN_100025f0(uint param_1)

{
  LPCSTR pCVar1;
  char cVar2;
  CHAR CVar3;
  bool bVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  LPCSTR pCVar10;
  LPCSTR lpString1;
  undefined *puVar11;
  FILE *local_110;
  undefined4 local_108;
  undefined4 local_104;
  
  local_108 = 0;
  puVar11 = &DAT_100084ac;
  puVar6 = FUN_100012c0();
  wsprintfA(DAT_1000a264,s__s_s_s_100084a0,&DAT_100084a8,puVar6,puVar11);
  local_110 = FID_conflict___wfopen(&DAT_1000a160,&DAT_1000849c);
  if (local_110 == (FILE *)0x0) {
    lstrcpyA(DAT_1000a264,s_directx_inf_10008490);
    local_110 = FID_conflict___wfopen(&DAT_1000a160,&DAT_1000849c);
  }
  if (local_110 == (FILE *)0x0) {
    return 0xfffffff9;
  }
  pcVar7 = FUN_100049d0((char *)&local_104,0x104,local_110);
  pCVar10 = local_104;
  do {
    if (pcVar7 == (char *)0x0) {
      _fclose(local_110);
      return (uint)(0 < local_108);
    }
    DirectXSetupCallback(0,0,0,0,0);
    iVar8 = lstrlenA((LPCSTR)&local_104);
    cVar2 = *(char *)((int)&local_104 + iVar8);
    while (cVar2 != ']') {
      if (iVar8 == 0) goto LAB_100027d0;
      iVar5 = iVar8 + 3;
      iVar8 = iVar8 + -1;
      cVar2 = *(char *)((int)&local_108 + iVar5);
    }
    if (iVar8 != 0) {
      *(undefined1 *)((int)&local_104 + iVar8 + 1) = 0;
      lpString1 = (LPCSTR)&local_104;
      CVar3 = (char)local_104;
      while ((CVar3 != '\0' && (((CVar3 == ' ' || (CVar3 == '\t')) || (CVar3 == '\n'))))) {
        pCVar1 = lpString1 + 1;
        lpString1 = lpString1 + 1;
        CVar3 = *pCVar1;
      }
      bVar4 = false;
      iVar8 = lstrcmpA(lpString1,s__DirectX_Subsection__10008478);
      if ((((iVar8 == 0) ||
           (iVar8 = lstrcmpA(lpString1,s__DirectX_Direct3D_Subsection__10008458), iVar8 == 0)) ||
          ((iVar8 = lstrcmpA(lpString1,s__DirectX_DirectDraw_Subsection__10008438), iVar8 == 0 ||
           ((iVar8 = lstrcmpA(lpString1,s__DirectX_DirectSound_Subsection__10008414), iVar8 == 0 ||
            (iVar8 = lstrcmpA(lpString1,s__DirectX_DirectPlay_Subsection__100083f4), iVar8 == 0)))))
          ) || (iVar8 = lstrcmpA(lpString1,s__DirectX_DirectInput_Subsection__100083d0), iVar8 == 0)
         ) {
        pCVar10 = &DAT_100097d0;
LAB_100027a2:
        bVar4 = true;
      }
      else {
        iVar8 = lstrcmpA(lpString1,s__DirectX_Help_Subsection__100083b4);
        if (iVar8 == 0) {
          pCVar10 = &DAT_1000a268;
          goto LAB_100027a2;
        }
        iVar8 = lstrcmpA(lpString1,s__DirectX_DirectSound_VMM_Subsect_1000838c);
        if (iVar8 == 0) {
          iVar8 = FUN_100014d0();
          if (iVar8 != 0) {
            pCVar10 = &DAT_10009d40;
            goto LAB_100027a2;
          }
        }
        else {
          iVar8 = lstrcmpA(lpString1,s__DirectX_Setup_Subsection__10008370);
          if (iVar8 == 0) {
            pCVar10 = &DAT_100098d8;
            goto LAB_100027a2;
          }
        }
      }
      if (bVar4) {
        uVar9 = FUN_10002320(param_1,pCVar10,local_110);
        if ((int)uVar9 < 0) {
          return uVar9;
        }
        local_108 = local_108 + uVar9;
      }
    }
LAB_100027d0:
    pcVar7 = FUN_100049d0((char *)&local_104,0x104,local_110);
  } while( true );
}


