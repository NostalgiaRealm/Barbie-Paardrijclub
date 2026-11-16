
/* ==== FUN_20020d40 @ 20020d40 ==== 
 * signature: undefined1 __fastcall FUN_20020d40(int param_1, int param_2)
 * body: 20020d40-20020d55
 */

undefined1 __fastcall FUN_20020d40(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 0x628 + param_2 * 4);
  uVar1 = *puVar2;
  *(undefined1 **)(param_1 + 0x628 + param_2 * 4) = puVar2 + 1;
  return uVar1;
}


