
/* ==== FUN_2bf6e580 @ 2bf6e580 ==== 
 * signature: int __cdecl FUN_2bf6e580(LPSTR param_1, WCHAR param_2)
 * body: 2bf6e580-2bf6e5ad
 */

int __cdecl FUN_2bf6e580(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  
  __lock(0x15);
  iVar1 = __wctomb_lk(param_1,param_2);
  FUN_2bf6bfd0(0x15);
  return iVar1;
}


