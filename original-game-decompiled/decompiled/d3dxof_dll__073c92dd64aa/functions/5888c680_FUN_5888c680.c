
/* ==== FUN_5888c680 @ 5888c680 ==== 
 * signature: undefined4 * __cdecl FUN_5888c680(LPCSTR param_1, char * param_2, uint param_3)
 * body: 5888c680-5888c6b6
 */

undefined4 * __cdecl FUN_5888c680(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_58890810();
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = FUN_58890640(param_1,param_2,param_3,puVar1);
  FUN_5888df50((uint)puVar1);
  return puVar2;
}


