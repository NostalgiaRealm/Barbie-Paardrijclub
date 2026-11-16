
/* ==== FUN_00456820 @ 00456820 ==== 
 * signature: undefined __thiscall FUN_00456820(void * this, undefined4 param_1)
 * body: 00456820-00456841
 */

void __thiscall FUN_00456820(void *this,undefined4 param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)((int)this + 0x2c);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_008098d4;
  }
  (**(code **)(**(int **)((int)this + 0x20) + 0x94))(puVar1,param_1);
  return;
}


