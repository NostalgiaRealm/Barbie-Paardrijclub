
/* ==== FUN_7000e1d0 @ 7000e1d0 ==== 
 * signature: uint __stdcall FUN_7000e1d0(uint param_1, LPCWSTR param_2, int param_3, uint param_4)
 * body: 7000e1d0-7000e3f0
 */

uint FUN_7000e1d0(uint param_1,LPCWSTR param_2,int param_3,uint param_4)

{
  UINT UVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  LPCWSTR pWVar5;
  WCHAR *pWVar6;
  DWORD DVar7;
  DWORD DVar8;
  HKEY local_78;
  HKEY local_74;
  WCHAR local_70 [56];
  
  UVar1 = joyGetNumDevs();
  if (UVar1 <= param_1) {
    return 0x80004005;
  }
  if ((param_4 & 0xe) == 0) {
    return 0;
  }
  uVar2 = FUN_7000dcc0(param_1,2,(tagJOYCAPSA *)0x0,&local_78);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if ((param_4 & 2) != 0) {
    iVar4 = *(int *)(param_2 + 0x34);
    if ((iVar4 != 0) && (iVar4 != 1)) {
      uVar2 = 1;
      for (pWVar5 = param_2 + 6; pWVar5 < param_2 + 0x34; pWVar5 = pWVar5 + 2) {
        if (*(int *)pWVar5 != 0) {
          uVar2 = 2;
          break;
        }
      }
      uVar3 = FUN_7000ddc0(iVar4,param_3,uVar2,&local_74);
      if (-1 < (int)uVar3) {
        if (uVar2 == 2) {
          FUN_7000ded0(local_74,"Joystick%dConfiguration",param_1,3,param_2,0x70,1);
        }
        else {
          iVar4 = FUN_7000ded0(local_74,"Joystick%dConfiguration",param_1,3,local_70,0x70,0);
          if (iVar4 == 0) {
            pWVar6 = local_70;
            pWVar5 = param_2;
            for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
              *(undefined4 *)pWVar5 = *(undefined4 *)pWVar6;
              pWVar6 = pWVar6 + 2;
              pWVar5 = pWVar5 + 2;
            }
          }
        }
        RegCloseKey(local_74);
      }
    }
    uVar2 = FUN_7000ded0(local_78,"Joystick%dConfiguration",param_1,3,param_2,0x70,1);
    if ((int)uVar2 < 0) goto LAB_7000e3cf;
    if ((*(uint *)(param_2 + 4) & 4) == 0) {
      DVar7 = 0;
      pWVar5 = (LPCWSTR)0x0;
    }
    else {
      DVar7 = 0x200;
      pWVar5 = (LPCWSTR)(param_3 + 0x88);
    }
    uVar2 = FUN_7000ded0(local_78,s_Joystick_dOEMName_70010168,param_1,1,pWVar5,DVar7,1);
    if ((int)uVar2 < 0) goto LAB_7000e3cf;
  }
  if (((param_4 & 8) != 0) &&
     (uVar2 = FUN_7000ded0(local_78,"Joystick%dOEMCallout",param_1,1,(LPCWSTR)(param_3 + 0x288),
                           0x200,1), (int)uVar2 < 0)) goto LAB_7000e3cf;
  if ((param_4 & 4) != 0) {
    pWVar5 = (LPCWSTR)(param_3 + 0x84);
    if ((short)((uint)*(int *)(param_3 + 0x84) >> 0x10) != 0) {
      uVar2 = 0x80070057;
      goto LAB_7000e3cf;
    }
    if (*(int *)(param_3 + 0x84) == 10000) {
      DVar8 = 0;
      pWVar5 = (LPCWSTR)0x0;
      DVar7 = 1;
    }
    else {
      DVar8 = 4;
      DVar7 = 3;
    }
    uVar2 = FUN_7000ded0(local_78,"Joystick%dFFConfiguration",param_1,DVar7,pWVar5,DVar8,1);
    if ((int)uVar2 < 0) goto LAB_7000e3cf;
  }
  uVar2 = 0;
LAB_7000e3cf:
  RegCloseKey(local_78);
  return uVar2;
}


