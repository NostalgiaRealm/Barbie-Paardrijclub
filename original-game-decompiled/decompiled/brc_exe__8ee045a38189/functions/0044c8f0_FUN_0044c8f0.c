
/* ==== FUN_0044c8f0 @ 0044c8f0 ==== 
 * signature: LSTATUS __thiscall FUN_0044c8f0(void * this, LPCSTR param_1, char * param_2, LPBYTE param_3, LPDWORD param_4)
 * body: 0044c8f0-0044cac1
 */

LSTATUS __thiscall
FUN_0044c8f0(void *this,LPCSTR param_1,char *param_2,LPBYTE param_3,LPDWORD param_4)

{
  LSTATUS LVar1;
  LPCSTR pCVar2;
  int iVar3;
  HKEY *ppHVar4;
  DWORD DVar5;
  REGSAM RVar6;
  HKEY local_10 [4];
  
  _strncpy((char *)param_3,param_2,*param_4 - 1);
  param_3[*param_4 - 1] = '\0';
  local_10[0] = (HKEY)0x0;
  local_10[1] = (HKEY)0x0;
  local_10[2] = (HKEY)0x0;
  local_10[3] = (HKEY)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_0080704c,0,0x20019,local_10);
  if (LVar1 == 0) {
    iVar3 = *(int *)this;
    ppHVar4 = local_10 + 1;
    RVar6 = 0x20019;
    DVar5 = 0;
    pCVar2 = (LPCSTR)(**(code **)(iVar3 + 0x30))();
    LVar1 = RegOpenKeyExA(local_10[0],pCVar2,DVar5,RVar6,ppHVar4);
    if (LVar1 == 0) {
      ppHVar4 = local_10 + 2;
      RVar6 = 0x20019;
      DVar5 = 0;
      pCVar2 = (LPCSTR)(**(code **)(iVar3 + 0x34))();
      LVar1 = RegOpenKeyExA(local_10[1],pCVar2,DVar5,RVar6,ppHVar4);
      if (LVar1 == 0) {
        ppHVar4 = local_10 + 3;
        RVar6 = 0x20019;
        DVar5 = 0;
        pCVar2 = (LPCSTR)(**(code **)(iVar3 + 0x38))();
        LVar1 = RegOpenKeyExA(local_10[2],pCVar2,DVar5,RVar6,ppHVar4);
        if (LVar1 == 0) {
          LVar1 = RegQueryValueExA(local_10[3],param_1,(LPDWORD)0x0,(LPDWORD)0x0,param_3,param_4);
          if (LVar1 != 0) {
            FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x552,&DAT_008098d4,
                         s_log_txt_00801900,(byte *)s_Unable_to_read___s__registry_key_00807000);
          }
        }
        else {
          FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x54c,&DAT_008098d4,
                       s_log_txt_00801900,(byte *)s_Unable_to_open_registry_key___ld_00807028);
        }
      }
      else {
        FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x547,&DAT_008098d4,
                     s_log_txt_00801900,(byte *)s_Unable_to_open_registry_key___ld_00807028);
      }
    }
    else {
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x542,&DAT_008098d4,
                   s_log_txt_00801900,(byte *)s_Unable_to_open_registry_key___ld_00807028);
    }
  }
  else {
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x53d,&DAT_008098d4,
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


