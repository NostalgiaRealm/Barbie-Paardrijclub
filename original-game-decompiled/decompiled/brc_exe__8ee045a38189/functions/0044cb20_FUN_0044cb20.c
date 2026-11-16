
/* ==== FUN_0044cb20 @ 0044cb20 ==== 
 * signature: LSTATUS __thiscall FUN_0044cb20(void * this, LPCSTR param_1, DWORD param_2, BYTE * param_3, DWORD param_4)
 * body: 0044cb20-0044ccf4
 */

LSTATUS __thiscall FUN_0044cb20(void *this,LPCSTR param_1,DWORD param_2,BYTE *param_3,DWORD param_4)

{
  LSTATUS LVar1;
  LPCSTR pCVar2;
  int iVar3;
  HKEY *ppHVar4;
  DWORD DVar5;
  LPSTR pCVar6;
  DWORD DVar7;
  REGSAM RVar8;
  LPSECURITY_ATTRIBUTES p_Var9;
  DWORD *pDVar10;
  DWORD local_14;
  HKEY local_10 [4];
  
  local_10[0] = (HKEY)0x0;
  local_10[1] = (HKEY)0x0;
  local_10[2] = (HKEY)0x0;
  local_10[3] = (HKEY)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_0080704c,0,0x20019,local_10);
  if (LVar1 == 0) {
    iVar3 = *(int *)this;
    pDVar10 = &local_14;
    ppHVar4 = local_10 + 1;
    p_Var9 = (LPSECURITY_ATTRIBUTES)0x0;
    RVar8 = 0xf003f;
    DVar7 = 0;
    pCVar6 = (LPSTR)0x0;
    DVar5 = 0;
    pCVar2 = (LPCSTR)(**(code **)(iVar3 + 0x30))();
    LVar1 = RegCreateKeyExA(local_10[0],pCVar2,DVar5,pCVar6,DVar7,RVar8,p_Var9,ppHVar4,pDVar10);
    if (LVar1 == 0) {
      pDVar10 = &local_14;
      ppHVar4 = local_10 + 2;
      p_Var9 = (LPSECURITY_ATTRIBUTES)0x0;
      RVar8 = 0xf003f;
      DVar7 = 0;
      pCVar6 = (LPSTR)0x0;
      DVar5 = 0;
      pCVar2 = (LPCSTR)(**(code **)(iVar3 + 0x34))();
      LVar1 = RegCreateKeyExA(local_10[1],pCVar2,DVar5,pCVar6,DVar7,RVar8,p_Var9,ppHVar4,pDVar10);
      if (LVar1 == 0) {
        pDVar10 = &local_14;
        ppHVar4 = local_10 + 3;
        p_Var9 = (LPSECURITY_ATTRIBUTES)0x0;
        RVar8 = 0xf003f;
        DVar7 = 0;
        pCVar6 = (LPSTR)0x0;
        DVar5 = 0;
        pCVar2 = (LPCSTR)(**(code **)(iVar3 + 0x38))();
        LVar1 = RegCreateKeyExA(local_10[2],pCVar2,DVar5,pCVar6,DVar7,RVar8,p_Var9,ppHVar4,pDVar10);
        if (LVar1 == 0) {
          LVar1 = RegSetValueExA(local_10[3],param_1,0,param_2,param_3,param_4);
          if (LVar1 != 0) {
            FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x5a9,&DAT_008098d4,
                         s_log_txt_00801900,(byte *)s_Unable_to_set___s__registry_key__00807058);
          }
        }
        else {
          FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x5a3,&DAT_008098d4,
                       s_log_txt_00801900,(byte *)s_Unable_to_open_registry_key___ld_00807028);
        }
      }
      else {
        FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x595,&DAT_008098d4,
                     s_log_txt_00801900,(byte *)s_Unable_to_open_registry_key___ld_00807028);
      }
    }
    else {
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x587,&DAT_008098d4,
                   s_log_txt_00801900,(byte *)s_Unable_to_open_registry_key___ld_00807028);
    }
  }
  else {
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x57a,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Unable_to_open_registry_key___ld_00807028);
  }
  ppHVar4 = local_10;
  iVar3 = 4;
  do {
    if (*ppHVar4 != (HKEY)0x0) {
      RegCloseKey(*ppHVar4);
    }
    ppHVar4 = ppHVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return LVar1;
}


