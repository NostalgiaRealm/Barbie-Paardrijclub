
/* ==== FUN_70004dc0 @ 70004dc0 ==== 
 * signature: undefined __stdcall FUN_70004dc0(int param_1, HKEY param_2, DWORD param_3)
 * body: 70004dc0-70004eb0
 */

void FUN_70004dc0(int param_1,HKEY param_2,DWORD param_3)

{
  LSTATUS LVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  LPWSTR pWVar5;
  HKEY local_30;
  uint local_2c;
  CHAR local_28 [40];
  
  pWVar5 = (LPWSTR)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x84) * 0x22c);
  LVar1 = RegEnumKeyA(param_2,param_3,local_28,0x27);
  if (LVar1 == 0) {
    pbVar2 = FUN_70007bc0(pWVar5 + 10,local_28);
    if (pbVar2 != (byte *)0x0) {
      LVar1 = RegOpenKeyExA(param_2,local_28,0,1,&local_30);
      if (LVar1 == 0) {
        local_2c = 0x208;
        iVar3 = FUN_7000e780(local_30,(LPCSTR)0x0,pWVar5 + 0x12,&local_2c);
        if (iVar3 == 0) {
          uVar4 = FUN_7000d7e0(local_30,s_pAttributes_70010017 + 1,3,pWVar5,0x14);
          if ((-1 < (int)uVar4) && ((*(uint *)(pWVar5 + 8) & 0x70) != 0)) {
            *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | *(uint *)(pWVar5 + 2) & 0x7e00;
            *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
          }
        }
        RegCloseKey(local_30);
      }
    }
  }
  return;
}


