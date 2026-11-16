
/* ==== FUN_0045bcf0 @ 0045bcf0 ==== 
 * signature: undefined __fastcall FUN_0045bcf0(undefined4 * param_1)
 * body: 0045bcf0-0045bd23
 */

void __fastcall FUN_0045bcf0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0045bcf0(puVar1);
    FUN_007dd9e0(puVar1);
  }
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0045bcf0(puVar1);
    FUN_007dd9e0(puVar1);
  }
  return;
}


