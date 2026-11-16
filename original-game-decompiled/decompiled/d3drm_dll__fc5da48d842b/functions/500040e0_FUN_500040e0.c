
/* ==== FUN_500040e0 @ 500040e0 ==== 
 * signature: undefined4 * __cdecl FUN_500040e0(int param_1, undefined1 * param_2, undefined4 param_3, char * param_4)
 * body: 500040e0-50004108
 */

undefined4 * __cdecl FUN_500040e0(int param_1,undefined1 *param_2,undefined4 param_3,char *param_4)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) &&
     (puVar1 = FUN_50003fa0(param_1,param_2,param_3,param_4), puVar1 != (undefined4 *)0x0)) {
    return puVar1;
  }
  return (undefined4 *)0x0;
}


