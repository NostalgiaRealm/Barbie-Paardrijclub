
/* ==== FUN_7000da30 @ 7000da30 ==== 
 * signature: uint __stdcall FUN_7000da30(LPCWSTR param_1, int param_2, uint param_3)
 * body: 7000da30-7000db38
 */

uint FUN_7000da30(LPCWSTR param_1,int param_2,uint param_3)

{
  uint uVar1;
  LSTATUS LVar2;
  byte *pbVar3;
  HKEY local_2c;
  BYTE local_28 [40];
  
  uVar1 = FUN_7000d990(param_1,1,&local_2c);
  if (-1 < (int)uVar1) {
    if (((param_3 & 1) == 0) ||
       (uVar1 = FUN_7000d7e0(local_2c,"OEMData",3,(LPWSTR)(param_2 + 4),8), -1 < (int)uVar1)) {
      if (((param_3 & 2) != 0) &&
         ((LVar2 = FUN_7000e740(local_2c,"ConfigCLSID",local_28), LVar2 != 0 ||
          (pbVar3 = FUN_70007bc0(param_2 + 0xc,(LPCSTR)local_28), pbVar3 == (byte *)0x0)))) {
        *(undefined4 *)(param_2 + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        *(undefined4 *)(param_2 + 0x18) = 0;
      }
      if ((((param_3 & 4) == 0) ||
          (uVar1 = FUN_7000d7e0(local_2c,"OEMName",1,(LPWSTR)(param_2 + 0x1c),0x200),
          -1 < (int)uVar1)) &&
         (((param_3 & 8) == 0 ||
          (uVar1 = FUN_7000d7e0(local_2c,"OEMCallout",1,(LPWSTR)(param_2 + 0x21c),0x208),
          -1 < (int)uVar1)))) {
        uVar1 = 0;
      }
    }
    RegCloseKey(local_2c);
    return uVar1;
  }
  return 0x80070002;
}


