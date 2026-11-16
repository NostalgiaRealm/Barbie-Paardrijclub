
/* ==== FUN_1008_18de @ 1008:18de ==== 
 * signature: undefined __cdecl16far FUN_1008_18de(void)
 * body: 1008:18de-1008:1916
 */

bool __cdecl16far FUN_1008_18de(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = GETSYSTEMDIRECTORY(unaff_CS,0x104,param_2);
  if (iVar1 != 0) {
    LSTRCAT(0x1030,0x140,0x1018,param_2);
    LSTRCAT(0x1030,param_1,param_2);
  }
  return iVar1 != 0;
}


