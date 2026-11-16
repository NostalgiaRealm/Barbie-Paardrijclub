
/* ==== FUN_0040a170 @ 0040a170 ==== 
 * signature: undefined __fastcall FUN_0040a170(int param_1)
 * body: 0040a170-0040a18f
 */

void __fastcall FUN_0040a170(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 0xc4);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_008098d4;
  }
  (**(code **)(**(int **)(param_1 + 0x90) + 0x1c))(puVar1,0x10,1);
  return;
}


