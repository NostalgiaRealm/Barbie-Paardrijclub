
/* ==== FUN_20020d39 @ 20020d39 ==== 
 * signature: undefined1 __fastcall FUN_20020d39(int param_1, int param_2)
 * body: 20020d39-20020d3f
 */

undefined1 __fastcall FUN_20020d39(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 0x628 + param_2 * 4);
  uVar1 = *puVar2;
  *(undefined1 **)(param_1 + 0x628 + param_2 * 4) = puVar2 + 1;
  return uVar1;
}


