
/* ==== FUN_700073e0 @ 700073e0 ==== 
 * signature: int __stdcall FUN_700073e0(LPCSTR param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5)
 * body: 700073e0-70007504
 */

int FUN_700073e0(LPCSTR param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                undefined4 *param_5)

{
  byte *pbVar1;
  LSTATUS LVar2;
  int iVar3;
  HKEY local_180;
  LONG local_17c;
  BYTE local_178 [20];
  undefined1 local_164 [16];
  CHAR local_154 [80];
  CHAR local_104 [260];
  
  *param_4 = 0;
  *param_5 = 0;
  pbVar1 = FUN_70007bc0(local_164,param_1);
  if (pbVar1 != (byte *)0x0) {
    wsprintfA(local_154,s_CLSID__s_InProcServer32_70010208,param_1);
    LVar2 = RegOpenKeyExA((HKEY)0x80000000,local_154,0,1,&local_180);
    if (LVar2 == 0) {
      local_17c = 0x104;
      LVar2 = RegQueryValueA(local_180,(LPCSTR)0x0,local_104,&local_17c);
      if (((LVar2 == 0) &&
          (LVar2 = FUN_7000e740(local_180,s_ThreadingModel_700101f8,local_178), LVar2 == 0)) &&
         ((iVar3 = lstrcmpiA((LPCSTR)local_178,&DAT_700101f0), iVar3 != 0 ||
          (iVar3 = lstrcmpiA((LPCSTR)local_178,&DAT_700101e8), iVar3 != 0)))) {
        iVar3 = FUN_70007330(local_164,local_104,param_2,param_3,param_4,param_5);
      }
      else {
        iVar3 = -0x7ffbfeac;
      }
      RegCloseKey(local_180);
      return iVar3;
    }
  }
  return -0x7ffbfeac;
}


