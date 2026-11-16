
/* ==== FUN_52227df0 @ 52227df0 ==== 
 * signature: undefined4 __stdcall FUN_52227df0(undefined4 param_1, int param_2)
 * body: 52227df0-52227e2d
 */

undefined4 FUN_52227df0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
    *(undefined4 *)puVar1[1] = *puVar1;
  }
  *(undefined4 *)*puVar1 = puVar1[1];
  puVar1[1] = 0;
  *puVar1 = 0;
  (*RLDDIFree)(puVar1);
  *(undefined4 *)(param_2 + 8) = 0;
  return 1;
}


