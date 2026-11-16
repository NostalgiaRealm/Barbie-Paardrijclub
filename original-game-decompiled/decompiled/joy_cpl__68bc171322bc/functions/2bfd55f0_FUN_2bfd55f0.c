
/* ==== FUN_2bfd55f0 @ 2bfd55f0 ==== 
 * signature: uint __cdecl FUN_2bfd55f0(LPSTR param_1, short * param_2)
 * body: 2bfd55f0-2bfd561a
 */

uint __cdecl FUN_2bfd55f0(LPSTR param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = LoadStringA(DAT_2bfe80a4,0x9c42,param_1,(int)*param_2);
  return -(uint)(iVar1 == 0) & 0x80004005;
}


