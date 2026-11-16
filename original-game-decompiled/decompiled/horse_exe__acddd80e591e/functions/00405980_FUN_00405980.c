
/* ==== FUN_00405980 @ 00405980 ==== 
 * signature: bool __cdecl FUN_00405980(LPCSTR param_1, char * param_2, uint param_3)
 * body: 00405980-004059c0
 */

bool __cdecl FUN_00405980(LPCSTR param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = false;
  pFVar1 = (FILE *)FUN_0040624f(param_1,&DAT_0040f2f4);
  if (pFVar1 != (FILE *)0x0) {
    uVar2 = FUN_0040630e(param_2,param_3,1,(int *)pFVar1);
    bVar3 = uVar2 != 0;
    FUN_00405fb2(pFVar1);
  }
  return bVar3;
}


