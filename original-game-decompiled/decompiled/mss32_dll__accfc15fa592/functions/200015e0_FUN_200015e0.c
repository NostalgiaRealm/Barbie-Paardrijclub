
/* ==== FUN_200015e0 @ 200015e0 ==== 
 * signature: undefined4 __stdcall FUN_200015e0(int param_1, undefined4 param_2)
 * body: 200015e0-20001605
 */

undefined4 FUN_200015e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == -1) {
    return 0;
  }
  puVar1 = (undefined4 *)(param_1 * 0x20 + 8 + DAT_2003403c);
  uVar2 = *puVar1;
  *puVar1 = param_2;
  return uVar2;
}


