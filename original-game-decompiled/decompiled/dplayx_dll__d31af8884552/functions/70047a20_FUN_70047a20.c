
/* ==== FUN_70047a20 @ 70047a20 ==== 
 * signature: undefined4 __cdecl FUN_70047a20(LPSTR param_1, LPCWSTR param_2, uint * param_3)
 * body: 70047a20-70047a62
 */

undefined4 __cdecl FUN_70047a20(LPSTR param_1,LPCWSTR param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != (LPCWSTR)0x0) {
    uVar2 = FUN_70054d60((LPSTR)0x0,param_2,0);
  }
  uVar1 = *param_3;
  *param_3 = uVar2;
  if (uVar1 < uVar2) {
    return 0x8877001e;
  }
  if (param_2 != (LPCWSTR)0x0) {
    FUN_70054d60(param_1,param_2,uVar2);
  }
  return 0;
}


