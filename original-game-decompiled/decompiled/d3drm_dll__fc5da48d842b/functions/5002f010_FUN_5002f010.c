
/* ==== FUN_5002f010 @ 5002f010 ==== 
 * signature: int __stdcall FUN_5002f010(LPCSTR param_1, int param_2, int param_3)
 * body: 5002f010-5002f08d
 */

int FUN_5002f010(LPCSTR param_1,int param_2,int param_3)

{
  int iVar1;
  CHAR local_104 [260];
  
  if ((param_3 == 0) || (param_2 == 0)) {
    lstrcpyA(local_104,param_1);
  }
  else {
    iVar1 = FUN_5001edc0(param_2,param_1,local_104,0x104);
    if (iVar1 < 0) {
      return 0;
    }
  }
  iVar1 = FUN_5002e7b0(local_104,(HMODULE)0x0,(HRSRC)0x0,0,param_3,2);
  return iVar1;
}


