
/* ==== FUN_70057620 @ 70057620 ==== 
 * signature: int __cdecl FUN_70057620(short * param_1, short * param_2, PHKEY param_3, int param_4)
 * body: 70057620-70057713
 */

int __cdecl FUN_70057620(short *param_1,short *param_2,PHKEY param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LPCWSTR pWVar4;
  DWORD local_4;
  
  iVar1 = FUN_70057720(param_1);
  iVar2 = FUN_70057720(param_2);
  iVar3 = FUN_70057720(u_Software_Microsoft_DirectPlay_Se_70067410);
  pWVar4 = (LPCWSTR)FUN_70057b90((iVar1 + iVar2 + iVar3) * 2 + 6);
  if (pWVar4 == (LPCWSTR)0x0) {
    return 0xe;
  }
  FUN_70057740(pWVar4,u_Software_Microsoft_DirectPlay_Se_70067410);
  FUN_70057780(pWVar4,&DAT_700676ec);
  FUN_70057780(pWVar4,param_1);
  FUN_70057780(pWVar4,&DAT_700676ec);
  FUN_70057780(pWVar4,param_2);
  if (param_4 == -0x80000000) {
    iVar1 = FUN_70044a20((HKEY)0x80000001,pWVar4,0,0xf003f,param_3);
  }
  else {
    iVar1 = FUN_700452a0((HKEY)0x80000001,pWVar4,0,(LPCWSTR)0x0,0,0xf003f,(LPSECURITY_ATTRIBUTES)0x0
                         ,param_3,&local_4);
  }
  FUN_70057c00(pWVar4);
  return iVar1;
}


