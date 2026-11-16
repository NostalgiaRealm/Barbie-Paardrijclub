
/* ==== FUN_50002820 @ 50002820 ==== 
 * signature: undefined __cdecl FUN_50002820(int param_1, undefined4 param_2, int param_3)
 * body: 50002820-50002856
 */

void __cdecl FUN_50002820(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  if (param_3 != 0) {
    puVar2 = *(undefined4 **)(param_3 + 8);
  }
  puVar1 = FUN_50003fa0(param_1,(undefined1 *)0x0,0,"");
  if (puVar1 != (undefined4 *)0x0) {
    (*(code *)*puVar2)(puVar1,puVar2[1]);
  }
  return;
}


