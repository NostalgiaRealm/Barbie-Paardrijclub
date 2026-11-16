
/* ==== FUN_7000df30 @ 7000df30 ==== 
 * signature: uint __stdcall FUN_7000df30(uint param_1, tagJOYCAPSA * param_2, int param_3, uint param_4)
 * body: 7000df30-7000e0a2
 */

uint FUN_7000df30(uint param_1,tagJOYCAPSA *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  UINT UVar4;
  uint uVar5;
  int iVar6;
  LPCWSTR pWVar7;
  HKEY local_4;
  
  UVar4 = joyGetNumDevs();
  if ((UVar4 <= param_1) || (0xf < param_1)) {
    return 0x80070103;
  }
  if ((param_4 & 1) != 0) {
    iVar6 = param_1 * 0x10;
    uVar1 = *(undefined4 *)(DirectInputData_70001b00 + iVar6 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(DirectInputData_70001b00 + iVar6);
    uVar2 = *(undefined4 *)(DirectInputData_70001b00 + iVar6 + 8);
    uVar3 = *(undefined4 *)(DirectInputData_70001b00 + iVar6 + 0xc);
    *(undefined4 *)(param_3 + 8) = uVar1;
    *(undefined4 *)(param_3 + 0xc) = uVar2;
    *(undefined4 *)(param_3 + 0x10) = uVar3;
  }
  if ((param_4 & 0xe) == 0) {
    return 0;
  }
  uVar5 = FUN_7000dcc0(param_1,1,param_2,&local_4);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if ((param_4 & 2) != 0) {
    uVar5 = FUN_7000ded0(local_4,"Joystick%dConfiguration",param_1,3,(LPCWSTR)(param_3 + 0x14),0x70,
                         0);
    if ((int)uVar5 < 0) goto LAB_7000e081;
    *(LPCWSTR)(param_3 + 0x88) = L'\0';
    if (((*(uint *)(param_3 + 0x1c) & 4) != 0) &&
       (uVar5 = FUN_7000ded0(local_4,s_Joystick_dOEMName_70010168,param_1,1,
                             (LPCWSTR)(param_3 + 0x88),0x200,0), (int)uVar5 < 0)) goto LAB_7000e081;
  }
  if ((param_4 & 8) != 0) {
    *(LPCWSTR)(param_3 + 0x288) = L'\0';
    uVar5 = FUN_7000ded0(local_4,"Joystick%dOEMCallout",param_1,1,(LPCWSTR)(param_3 + 0x288),0x200,0
                        );
    if ((int)uVar5 < 0) goto LAB_7000e081;
  }
  if ((param_4 & 4) != 0) {
    pWVar7 = (LPCWSTR)(param_3 + 0x84);
    iVar6 = FUN_7000ded0(local_4,"Joystick%dFFConfiguration",param_1,3,pWVar7,4,0);
    if ((iVar6 < 0) || ((short)((uint)*(undefined4 *)pWVar7 >> 0x10) != 0)) {
      pWVar7[0] = L'✐';
      pWVar7[1] = L'\0';
    }
  }
  uVar5 = 0;
LAB_7000e081:
  RegCloseKey(local_4);
  return uVar5;
}


