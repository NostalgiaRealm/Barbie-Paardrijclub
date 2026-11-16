
/* ==== FUN_00456e60 @ 00456e60 ==== 
 * signature: undefined __thiscall FUN_00456e60(void * this, int * param_1)
 * body: 00456e60-00456e90
 */

void __thiscall FUN_00456e60(void *this,int *param_1)

{
  undefined1 *puVar1;
  
  if (*(short *)((int)this + 0x52) == 0) {
    *(undefined2 *)((int)this + 0x52) = 1;
    *(undefined2 *)((int)this + 0x54) = 0;
    puVar1 = *(undefined1 **)((int)this + 0x2c);
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = &DAT_008098d4;
    }
    (**(code **)(*param_1 + 0x8c))(puVar1);
  }
  return;
}


