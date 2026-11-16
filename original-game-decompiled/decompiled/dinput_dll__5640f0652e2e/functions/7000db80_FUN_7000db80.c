
/* ==== FUN_7000db80 @ 7000db80 ==== 
 * signature: uint __stdcall FUN_7000db80(HKEY param_1, LPCWSTR param_2, int param_3, uint param_4)
 * body: 7000db80-7000dcb6
 */

uint FUN_7000db80(HKEY param_1,LPCWSTR param_2,int param_3,uint param_4)

{
  LSTATUS LVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  HKEY local_38;
  CHAR local_34 [12];
  BYTE local_28 [40];
  
  if ((param_4 & 0xf) == 0) {
    return 0;
  }
  LVar1 = FUN_7000e9c0(param_1,param_2,2,&local_38,1);
  if (LVar1 != 0) {
    return 0x80004005;
  }
  if (((param_4 & 1) == 0) ||
     (uVar2 = FUN_7000d930(local_38,"OEMData",3,(LPCWSTR)(param_3 + 4),8), -1 < (int)uVar2)) {
    bVar6 = (param_4 & 2) == 0;
    if (!bVar6) {
      iVar3 = 0x10;
      pcVar4 = (char *)(param_3 + 0xc);
      pcVar5 = &DAT_700103e0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar3 = RegDeleteValueA(local_38,"ConfigCLSID");
        if (iVar3 == 2) {
          iVar3 = 0;
        }
      }
      else {
        FUN_70007c90(local_34,(undefined4 *)(param_3 + 0xc));
        iVar3 = RegSetValueExA(local_38,"ConfigCLSID",0,1,local_28,0x33);
      }
      if (iVar3 != 0) {
        uVar2 = 0x80004005;
        goto LAB_7000dc95;
      }
    }
    if ((((param_4 & 4) == 0) ||
        (uVar2 = FUN_7000d930(local_38,"OEMName",1,(LPCWSTR)(param_3 + 0x1c),0x200), -1 < (int)uVar2
        )) && (((param_4 & 8) == 0 ||
               (uVar2 = FUN_7000d930(local_38,"OEMCallout",1,(LPCWSTR)(param_3 + 0x21c),0x208),
               -1 < (int)uVar2)))) {
      uVar2 = 0;
    }
  }
LAB_7000dc95:
  RegCloseKey(local_38);
  return uVar2;
}


